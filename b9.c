#include<stdio.h>
#include<string.h>
#include <ctype.h>

int main (){
	char str[100];
	
	printf("Nhap chuoi ki tu : ");
	fgets(str,sizeof(str),stdin);
	str[strcspn(str, "\n")] = 0;
	
	int i=0;
	while(str[i] != '\0'){
		if(i==0 || ( str[i-1] == ' ' && str[i] != ' ')){
			str[i]=toupper(str[i]);
		}
		i++;
	}
	char n;
	printf("\nHay nhap ki tu muon xoa : ");
	scanf("%c",&n);

	int j;
	for (i = 0,j = 0; str[i] != '\0'; i++) {
       if (str[i] != n) {
           str[j++] = str[i];
       }
    }
    str[j] = '\0'; 
	
	printf("\nMang sau khi in ra la : %s",str);
}


