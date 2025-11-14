#include<stdio.h>
#include<string.h> 
int main(){
	char a;
	int dem=0;
	char str[100];
	printf("nhap chuoi bat ki:");
	fgets(str,sizeof(str),stdin);
	str[strcspn(str,"\n")]='\0';
	printf("nhap ki tu bat ki:");
	scanf("%c",&a);
	for(int i=0;i<strlen(str);i++){
		if(str[i]==a){
			dem++;
		}
	}
	printf("\nki tu '%c' xuat hien %d lan",a,dem);
	
}

