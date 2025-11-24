#include<stdio.h>
#include<string.h>

int main (){
	char str[100];
	printf("Hay nhap chuoi : ");
	fgets(str,sizeof(str),stdin);
	
	printf("\nChuoi vua nhap la : ");
	
	int length=strlen(str);
	for(int i=0;i<length;i++){
		printf("%c ",str[i]);
	}
}


