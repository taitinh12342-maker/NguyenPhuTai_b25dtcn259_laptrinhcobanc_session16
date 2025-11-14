#include<stdio.h>
#include<string.h>
int main(){
	char str[100];
	printf("nhap chuoi bat ki:");
	fgets(str,sizeof(str),stdin);
	str[strcspn(str,"\n")]='\0';
	printf("cac ki tu trong chuoi la:");
	for(int i=0;i<strlen(str);i++){
		printf("%c ",str[i]);
	}
	
}

