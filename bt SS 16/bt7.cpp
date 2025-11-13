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
	int letters = 0, digits = 0, specialchars = 0;
	for(int i =0;str[i]!='\0';i++){
		if(isalpha(str[i])){
			letters++;
		}else if (isdigit(str[i])){
			digits++;
		}else if(!isspace(str[i])){
			specialchars++;
		}
	}
	printf("so ky tu chu cai:%d\n",letters);
	printf("so ky tu chu so:%d\n",digits);
	printf("so ky tu dac biet:%d\n",specialchars);

}

