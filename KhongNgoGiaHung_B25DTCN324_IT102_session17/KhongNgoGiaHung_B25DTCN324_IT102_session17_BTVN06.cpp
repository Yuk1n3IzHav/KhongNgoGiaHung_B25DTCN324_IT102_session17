#include <stdio.h>
#include <string.h>

void getWordMax(char str[], int size){
    int count = 0, maxCount = 0, firstChar = 0, lastChar = 0;
    
    for(int i = 0; i < size; i++){
        if(str[i] == ' '){
            if(count > maxCount){
                maxCount = count;
                firstChar = i - count;
                lastChar = i - 1;
            }
            count = 0;
        } else {
            count++;
        }
    }

    if(count > maxCount){
        maxCount = count;
        firstChar = size - count;
        lastChar = size - 1;
    }

    printf("Tu dai nhat la: ");
    for(int i = firstChar; i <= lastChar; i++){
        printf("%c", str[i]);
    }
    printf("\nDai %d ky tu\n", maxCount);
}

int main() {
    char str[100];

    printf("Nhap vao mot chuoi: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';
    
    int size = strlen(str);
    getWordMax(str, size);

    return 0;
}

