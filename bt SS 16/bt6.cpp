#include <stdio.h>
#include<math.h>
#include <ctype.h>
#include<string.h>
int main (){
	char str[100];
	printf("nhap chuoi ki tu:");
	fgets(str,100,stdin);
	str[strcspn(str,"\n")]='\0';
	printf("chuoi vua nhap la:%s\n",str);
	int i ,count=0;
	for(i=0;str[i]!='\0';i++){
		if(isalpha(str[i])){
			count++;
		}
	}
	printf("so ky tu la chu cai trong chuoi la:%d\n",count);

}

