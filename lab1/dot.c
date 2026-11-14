#include <stdio.h>
#include <math.h>

int main() {
	float x;
	float y;
	printf("Input coordinate X: \n");
	scanf("%f", &x);
	printf("Input coordinate Y: \n");
        scanf("%f", &y);
	if ((x >= 0) && (y >= 0) && (sqrt(x*x+y*y) <= 1) && (sqrt(x*x+y*y) >= 0.5)) {
		printf("YES");
	}
	else {
		printf("NO\n");
	}
	return 0;
}
