#include <stdio.h>
#include <string.h>

int charcount[256] = {0};

int is_anagram(char a[], char b[]){

    for(int i = 0; a[i] != '\0'; i++){
        charcount[(unsigned char)a[i]]++;
    }
    for(int i = 0; b[i] != '\0'; i++){
        --charcount[(unsigned char)b[i]];
        if (charcount[(unsigned char)b[i]] < 0) {
            printf("Не анаграммы\n");
            return 1;

        }
    }
    printf("Анаграммы\n");
    return 0;
}

void show_incon(int charcount[256]){
    char c[20];
    printf("Лишние: \n");
    for (int i = 0; i < 256; i++){
        if (charcount[i] > 0){
            printf("%c", i);
        }
    }
    printf("\n");
    printf("Не хватает: \n");
    for (int i = 0; i < 256; i++){
        if (charcount[i] < 0){
            printf("%c", i);
        }
    }
    printf("\n");
}


int main(){
    char a[20];
    char b[20];
    printf("Введите строку а: ");
    scanf("%s", a);
    printf("Введите строку b: ");
    scanf("%s", b);
    if (strlen(a) != strlen(b)){
        printf("Строки разной длинны, не анаграмма\n");
        return 0;
    }
    if(is_anagram(a, b) != 0){
        show_incon(charcount);
    }

}