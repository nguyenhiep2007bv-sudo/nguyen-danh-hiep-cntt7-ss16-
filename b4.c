#include<stdio.h>
#include<string.h>
int main(){
	char str[100];
	char kitu;
	int count=0;
	
	printf("Hay nhap chuoi : ");
	fgets(str,sizeof(str),stdin);
	
	printf("\nchuoi vua nhap la : %s",str);
	
	printf("\nHay nhap ki tu can tim : ");
	scanf(" %c",&kitu);
	
	for(int i=0;i<strlen(str);i++){
		if(str[i]==kitu){
			count++;
		}
	}
	printf("\nKi tu %c dang o vi tri thu %d ",kitu,count);
} 


