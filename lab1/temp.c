#include <stdio.h>

int main() {
	float t;
	char c;
	printf("Input temperature: \n");
	if ((c == 'C') || (c == 'c')) {
	printf("Input temperature: %.1fc\nOutput temperature: %.1ff\n", t, t*1.8 + 32);
	}
	else if ((c == 'F') || (c == 'f')) {
		printf("Input temperature: %.1ff\nOutput temperature: %.1fc\n", t, (t-32)/1.8);
	}
		else {
			printf("Input temperature: %.1f%c\nOutput error\n", t, c);
		}
	}
	return 0;
}
