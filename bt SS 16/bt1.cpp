#include <stdio.h>
#include<math.h>
#include<string.h>
int main (){
	char str[100];
	printf("nhap chuoi ki tu:");
	fgets(str,100,stdin);
	
	str[strcspn(str,"\n")]='\0';
	
	
	printf("chuoi vua nhap la:%s\n",str);
	printf("do dai cua chuoi la:%zu\n",strlen(str));
	

}

