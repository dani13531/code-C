#include <stdio.h>

int max = 2147483647;
unsigned uint = 0;
char min = -128;

int main() {
	int s = max + 1;
	unsigned s1 = uint - 1;
	char ch = min -1;
	printf("max + 1 = %d\nunsigned0 - 1 = %d\nchar min - 1 = %hhd\n", s, s1, ch);

	return 0;
}
