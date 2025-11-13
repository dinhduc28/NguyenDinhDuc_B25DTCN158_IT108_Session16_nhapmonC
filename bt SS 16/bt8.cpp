#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main() {
    char str[100];
    
    printf("Nhap chuoi ki tu: ");
    fgets(str, sizeof(str), stdin);
    
    
    str[strcspn(str, "\n")] = '\0';
    
    printf("Chuoi vua nhap la: %s\n", str);

    int startOfWord = 1; 

    for (int i = 0; str[i] != '\0'; i++) {
        if (isalpha(str[i])) {
            if (startOfWord) {
                str[i] = toupper(str[i]);
                startOfWord = 0;
            }
        } else {
            startOfWord = 1;
        }
    }

    printf("Chuoi moi sau khi viet hoa chu cai dau moi tu:\n%s\n", str);

    return 0;
}

