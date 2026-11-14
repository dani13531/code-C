#include <time.h>
#include <stdio.h>
int a[1024];
int b[1024];
int res[1024];

int main(){
	for( int i=0; i<1024; i++) {
		a[i] = i;
		b[i] = i;
	}

	struct timespec start, end;

	if (clock_gettime(CLOCK_MONOTONIC, &start));
	for(int i=0; i<1024; i++) {
		res[i] = a[i] + b[i];
	}

	clock_gettime(CLOCK_MONOTONIC, &end);

	long seconds = end.tv_sec - start.tv_sec;
	long nanoseconds = end.tv_nsec - start.tv_nsec;
	if (nanoseconds < 0) {
		seconds--;
		nanoseconds += 1000000000L;
	}
	printf("done %ld s, %ld ns\n", seconds, nanoseconds);
	printf("%d\n", res[251]);
	return 0;
}
