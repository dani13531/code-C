#include <stdio.h>

void check01(int a){
	int s;
	int flag = 1;
	while(a > 1){
		int bit1 = (a >> 0)&1;
		int bit2 = (a >> 1)&1;
		if (bit1 == bit2){
			flag = 0;
			}
		a = a >> 1;
	}
	if (flag == 0){
		printf("NO\n");
	}
	else if (flag == 1) {
		printf("YES\n");
	}
}

void printbin(int a){
	for(int i = 31; i >= 0; i--){
		printf("%d", (a >> i)&1);
	}
	printf("\n");
}

int inputa(){
	int a;
	printf("Введите a: ");
	scanf("%d", &a);
	return a;
}

int main(){
	int a = inputa();
	printbin(a);
	check01(a);
	return 0;
}
