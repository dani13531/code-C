#include <stdio.h>
int main() {
	int i;
	int n;
	int m;
	int s;
	char c = 'A';

	printf("Введите кол во строк: ");
	scanf("%d", &i);
        m = i;
	for(i; i > 0; i--){
		for(n = 0; n < m; n++ ){
			printf("%c", c);
		}
		c = c + 1;
		m = m - 1;
		printf("\n");
		for(s = 0; s < c - 'A'; s++){
			printf(" ");
		}
	}
	printf("\n");
	return 0;
}
