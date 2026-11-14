#include <stdio.h>

int n = 555;
int w = 59;
int l = 1004;
int d = 8;
double a = 0.1;
double b = 0.2;

int main() {
	double s = a + b;
	printf("|%d|\n|%10d|\n|%-10d|\n\nWords: %11d\nLetters:%10d\nDigits: %10d\n \na = %f; b = %f\na + b = %.17f\n", n, n, n, w, l, d, a, b, s);
	return 0;
}
