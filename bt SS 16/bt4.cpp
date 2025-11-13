#include <stdio.h>
#include<math.h>
#include<string.h>
int main (){
	char str[100];
	printf("nhap chuoi ki tu:");
	fgets(str,100,stdin);
	str[strcspn(str,"\n")]='\0';
	printf("chuoi vua nhap la:%s\n",str);
	char a;
	printf("nhap ki tu bat ki:");
	scanf("%c",&a);
	int count=0;
	for(int i=0;i<strlen(str);i++){
		if(str[i]==a){
			count++;
		}
	}
	if(count>0){
		printf("ky tu '%c' xuat hien %d lan trong chuoi\n",a,count);
		
	}else{
		printf("chuoi khong co ky tu '%c'\n",a);
	}
	

}
	
