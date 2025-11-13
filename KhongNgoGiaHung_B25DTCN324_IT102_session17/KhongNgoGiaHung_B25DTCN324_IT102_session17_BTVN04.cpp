#include <stdio.h>
#include <string.h>

void xoaKyTu(char str[], char deleteChar){
	int i, j, len = strlen(str);
	for(i = 0; i < len; i++){
    	if(str[i] == deleteChar){
    		for (j = i; j < len; j++) {
                str[j] = str[j + 1];
            }
            i--;
            len--;
		}
	}
}

int main() {
    char str[100], deleteChar;

    printf("Nhap vao mot chuoi bat ky: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';
    
    printf("Nhap ky tu can xoa: ");
    scanf("%c", &deleteChar);
    
    xoaKyTu(str, deleteChar);
    
    printf("Chuoi sau khi xoa: %s", str);
    
    return 0;
}
