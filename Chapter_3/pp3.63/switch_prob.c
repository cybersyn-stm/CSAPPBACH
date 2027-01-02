long switch_prob(long x, long n)
{
	long result = x;
	switch (n) {
	/* C */
	case 62:
	/* A */
	case 60: {
		result = 12 + 8 * x;
		break;
	}
	/* D */
	case 63: {
		result = x >> 3;
		break;
	}
	/* E */
	case 64: {
		x = (x << 4) - x;
	}
	/* F */
	case 65: {
		x = x * x;
	}
	default:
		result = x + 0x4b;
		break;
	}
	return result;
}

int main(void)
{
	long ret;
	ret = switch_prob(2, 60);
	return ret;
}
