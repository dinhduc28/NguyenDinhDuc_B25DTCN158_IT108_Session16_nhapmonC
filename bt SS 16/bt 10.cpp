#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main() {
    char str[100];
    
    printf("Nhap chuoi ki tu: ");
    fgets(str, sizeof(str), stdin);
    
    
    str[strcspn(str, "\n")] = '\0';
    
    printf("Chuoi vua nhap la: %s\n", str);
    char kyTu[100];     
    int dem[100];       
    int demSoKyTu = 0;
     for (int i = 0; str[i] != '\0'; i++) {
        char c = str[i];
        int timThay = 0;

        
        for (int j = 0; j < demSoKyTu; j++) {
            if (kyTu[j] == c) {
                dem[j]++;   
                timThay = 1;
                break;
            }
        }

        
        if (!timThay) {
            kyTu[demSoKyTu] = c;
            dem[demSoKyTu] = 1;
            demSoKyTu++;
        }
    }

    
    printf("\nSo lan xuat hien cua tung ky tu:\n");
    for (int i = 0; i < demSoKyTu; i++) {
        printf("%c: %d\n", kyTu[i], dem[i]);
    }
}
