void loop_bug(void) {
    long sum = 0;
    long i = 0;
    while (i < 10) {
        if (i & 1)
            continue; /*will skip sum+=i and i++, program awalys run*/
        sum += i;
        i++;
    }
}

void loop_fix(void) {
    long sum = 0;
    long i = 0;
    while (i < 10) {
        if (i & 1)
            goto updata;
        sum += i;
    updata:
        i++;
    }
}
