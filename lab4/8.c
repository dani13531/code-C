#include <stdio.h>

int inputa(){
    int a;
    printf("Введите число: ");
    scanf("%d", &a);
    return a;
}

void first_null(int a){
    int p = 0;
    for(int i = 31; i >= 0; i--){
		printf("%d", (a >> i)&1);
	}
    printf("\n");
    while (a & 1){
        a = a >> 1;
        p = p + 1;
    }
    printf("Номер первого нуля справа: %d\n", p + 1);
}

int main() {
    int a = inputa();
    first_null(a);
    return 0;
}