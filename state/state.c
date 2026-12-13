#include <errno.h>
#include <fcntl.h>
#include <stdio.h>
#include <string.h>
#include <sys/stat.h>
#include <time.h>
#include <unistd.h>

static const char *type_name(mode_t m) {
    if (S_ISREG(m))
        return "regular file";
    if (S_ISDIR(m))
        return "directory";
    if (S_ISCHR(m))
        return "char device";
    if (S_ISBLK(m))
        return "block device";
    if (S_ISFIFO(m))
        return "FIFO/pipe";
    if (S_ISLNK(m))
        return "symbolic link";
    if (S_ISSOCK(m))
        return "socket";
    return "unknown";
}

static void print_mode(mode_t m) {
    char t = S_ISREG(m)    ? '-'
             : S_ISDIR(m)  ? 'd'
             : S_ISLNK(m)  ? 'l'
             : S_ISCHR(m)  ? 'c'
             : S_ISBLK(m)  ? 'b'
             : S_ISFIFO(m) ? 'p'
             : S_ISSOCK(m) ? 's'
                           : '?';

    printf("type          : %s (%c)\n", type_name(m), t);
    printf("permissions   : %c%c%c %c%c%c %c%c%c  (%#o)\n",
           (m & S_IRUSR) ? 'r' : '-', (m & S_IWUSR) ? 'w' : '-',
           (m & S_IXUSR) ? 'x' : '-', (m & S_IRGRP) ? 'r' : '-',
           (m & S_IWGRP) ? 'w' : '-', (m & S_IXGRP) ? 'x' : '-',
           (m & S_IROTH) ? 'r' : '-', (m & S_IWOTH) ? 'w' : '-',
           (m & S_IXOTH) ? 'x' : '-', (unsigned int)(m & 07777));
}

static void print_time(const char *label, time_t t) {
    char buf[64] = "n/a";
    struct tm tm;
    if (localtime_r(&t, &tm)) /* Windows 用 localtime_s(&tm, &t) */
        strftime(buf, sizeof buf, "%Y-%m-%d %H:%M:%S", &tm);
    printf("%-14s: %lld  (%s)\n", label, (long long)t, buf);
}

int main(void) {
    const char *path = "./state.c"; /* 换成你的真实文件 */

    int fd = open(path, O_RDONLY);
    if (fd < 0) {
        fprintf(stderr, "open(%s): %s\n", path, strerror(errno));
        return 1;
    }

    struct stat fd_st = {0};
    if (fstat(fd, &fd_st) < 0) {
        fprintf(stderr, "fstat(%d): %s\n", fd, strerror(errno));
        close(fd);
        return 1;
    }

    printf("== stat of \"%s\" ==\n", path);
    printf("st_dev        : %llu  (0x%llx)\n", (unsigned long long)fd_st.st_dev,
           (unsigned long long)fd_st.st_dev);
    printf("st_ino        : %llu\n", (unsigned long long)fd_st.st_ino);
    printf("st_mode       : %#o\n", (unsigned int)fd_st.st_mode);
    print_mode(fd_st.st_mode);
    printf("st_nlink      : %llu\n", (unsigned long long)fd_st.st_nlink);
    printf("st_uid        : %u\n", (unsigned int)fd_st.st_uid);
    printf("st_gid        : %u\n", (unsigned int)fd_st.st_gid);
    printf("st_rdev       : %llu  (0x%llx)\n",
           (unsigned long long)fd_st.st_rdev,
           (unsigned long long)fd_st.st_rdev);
    printf("st_size       : %lld bytes\n", (long long)fd_st.st_size);
    printf("st_blksize    : %lld\n", (long long)fd_st.st_blksize);
    printf("st_blocks     : %lld  (x512B = %lld bytes)\n",
           (long long)fd_st.st_blocks, (long long)fd_st.st_blocks * 512);
    print_time("st_atime", fd_st.st_atime); /* 访问时间 */
    print_time("st_mtime", fd_st.st_mtime); /* 内容修改时间 */
    print_time("st_ctime", fd_st.st_ctime); /* inode 变更时间 */
#ifdef __linux__
    printf("st_atim.tv_nsec: %ld\n", fd_st.st_atim.tv_nsec);
    printf("st_mtim.tv_nsec: %ld\n", fd_st.st_mtim.tv_nsec);
    printf("st_ctim.tv_nsec: %ld\n", fd_st.st_ctim.tv_nsec);
#endif
    close(fd);
    return 0;
}
