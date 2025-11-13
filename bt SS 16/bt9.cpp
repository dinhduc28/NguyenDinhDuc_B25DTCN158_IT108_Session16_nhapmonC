#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main() {
    char str[100];
    
    printf("Nhap chuoi ki tu: ");
    fgets(str, sizeof(str), stdin);
    
    
    str[strcspn(str, "\n")] = '\0';
    
    printf("Chuoi vua nhap la: %s\n", str);
    char a;
    printf("Nhap ky tu can xoa: ");
    scanf("%c", &a);

    int i, j = 0;
    for (i = 0; str[i] != '\0'; i++) {
        if (str[i] != a) {
            str[j++] = str[i];
        }
    }
    str[j] = '\0';

    printf("Chuoi sau khi xoa: %s\n", str);
}

