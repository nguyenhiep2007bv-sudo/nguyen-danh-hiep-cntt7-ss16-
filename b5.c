#include<stdio.h>
int main (){
	char str[100];
	
	printf("Hay nhap chuoi ki tu : ");
	fgets(str,sizeof(str),stdin);
	

	int count =0;
	for(int i=0;str[i]!='\0';i++){
		if(i==0 || ( str[i-1] == ' ' &&  str[i] != ' ')){
			count++;
		}
	}
	printf("so tu trong chuoi la %d",count);
} 


