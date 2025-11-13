#include <stdio.h>
#include<math.h>
#include<string.h>
int main (){
	char str[100];
	printf("nhap chuoi ki tu:");
	fgets(str,100,stdin);
	str[strcspn(str,"\n")]='\0';
	printf("chuoi vua nhap la:%s\n",str);
	printf("cac ki tu trong chuoi la:");
	for(int i =0;i<strlen(str);i++){
		printf("%c ",str[i]);
	}

}

