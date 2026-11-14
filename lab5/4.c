#include <stdio.h>
#include <stdlib.h>
#include <time.h>
short s[20];

void array_ins(){
    srand(time(NULL));
    for(int i = 0; i < 10; i++){ 
        s[i] = rand() % (32767 - (-32768) + 1) + (-32768);
    }
}

void array_print(short s[10]){
    printf("Array = ");
    printf("[ ");
    for(int i = 0; i < 10; i++){
        printf("%d ", s[i]);
    }
    printf("]\n");
}

void oprint(short s[10]){
    for (int i = 0; i < 10; i += 2){
        printf("s[%d] = %d + j*(%d)\n", i/2, s[i], s[i+1]);
    }
}

void energy(short s[10]){
    int e = 0;
    for (int k = 0; k <= 4; k += 2){
        e = e + s[k]*s[k] + s[k+1]*s[k+1];
    }
    printf("Энергия сигнала = %d\n", e);
}

void largest_real(short s[10]){
    int max = 0;
    int in = 0;
    for (int i = 0; i < 10; i += 2){
        if (s[i] > max){
            max = s[i];
            in = i;
        }
    }
    printf("Максимальный элемент среди реальной части: %d, индекс %d\n", max, in);
}

int main(){
    array_ins();
    array_print(s);
    oprint(s);
    energy(s);
    largest_real(s);
    return 0;
}