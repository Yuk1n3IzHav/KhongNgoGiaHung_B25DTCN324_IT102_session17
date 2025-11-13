#include <stdio.h>
#include <string.h>

int checkPassword(char password[]){
	int hasUpper = 0, hasLower = 0, hasDigit = 0, hasSpecial = 0;
	int len = strlen(password);

    if (len < 8) {
        return 0; 
    }

    for (int i = 0; i < len; i++) {
        if (password[i] >= 'A' && password[i] <= 'Z'){
        	hasUpper = 1;
		}
        else if (password[i] >= 'a' && password[i] <= 'z'){
        	hasLower = 1;
		}
        else if (password[i] >= '0' && password[i] <= '9'){
        	hasDigit = 1;
		}
        else{
        	hasSpecial = 1;
		} 
    }

    if (hasUpper && hasLower && hasDigit && hasSpecial)
        return 1; 
    else
        return 0; 
}

int main() {
    char password[100];
    
    printf("Nhap mat khau: ");
    fgets(password, sizeof(password), stdin);
    password[strcspn(password, "\n")] = '\0';
    
    if(checkPassword(password)){
    	printf("Hop le"); 
	} else{
		printf("Khong hop le"); 
	} 

    return 0;
}

