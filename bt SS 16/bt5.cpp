#include <stdio.h>
#include<math.h>
#include <string.h>
#include <ctype.h>
int main (){
	char str[100];
	printf("nhap chuoi ki tu:");
	fgets(str,100,stdin);
	str[strcspn(str,"\n")]='\0';
	printf("chuoi vua nhap la:%s\n",str);
	int i ,wordcount=0;
	int inword=0;
	for (i=0;str[i]!='\0';i++){
		if(!isspace(str[i])&&!inword){
			inword=1;
			wordcount++;
		}else if(isspace(str[i])){
			inword=0;
		}
	}
	printf("so tu trong chuoi la:%d\n",wordcount);

}

