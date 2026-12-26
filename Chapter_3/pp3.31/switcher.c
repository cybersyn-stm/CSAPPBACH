void switcher(long a, long b, long c, long *dest) {
    long val;
    switch (a) {
    case 5:
        c = b ^ 15;
    case 0:
        val = 112 + c;
        break;
    case 2:
    case 7:
        val = c + b;
        val <<= 2;
        break;
    case 4:
        val = a;
        break;
    default:
        val = b;
    }
    *dest = val;
}

/*void switcher_c(long a, long b, long c, long *dest) {
    switch (a) {
    case 5:
        c = b ^ 15;
    case 0:
        a = 112 + c;
        break;
    case 2:
    case 7:
        a = c + b;
        a <<= 2;
        break;
    case 4:
        break;
    default:
        a = b;
    }
    *dest = a;
}*/
