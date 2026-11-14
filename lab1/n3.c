#include <stdio.h>

int main() {

	char ch = 63;
	unsigned char uch = 'r';
	short j = 'b', k = 98;

	printf("%c == %d\n", ch, ch); //%d - выводит число, %c - выводит символ по коду ASCII
	printf("%c == %d\n", uch, uch);
	printf("%d == %c\n", j, k); //j хранит символ b, k хранит число 98, код символа b = 98

	return 0;
}
