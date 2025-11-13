#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char str[100];
    int i, choice, len;

    printf("Nhap vao mot chuoi bat ky: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';
    
    len = strlen(str);

    printf("\n===== MENU =====\n");
    printf("1. Chuyen thanh chu hoa\n");
    printf("2. Chuyen thanh chu thuong\n");
    printf("Nhap lua chon: ");
    scanf("%d", &choice);

    printf("\nKet qua: ");
    switch(choice){
    	case 1:
    		for (i = 0; i < len; i++) {
            	putchar(toupper(str[i]));
        	}
        	break;
        	
        case 2:
        	for (i = 0; i < len; i++) {
            	putchar(tolower(str[i]));
        	}
        	break;
		
		default:
			printf("Lua chon khong hop le!");
	}
	
    return 0;
}

