#include <stdio.h>
#include <string.h>

int main (){
	char str[100];
	char kyTu;
	printf ("Nhap chuoi : ");
	fgets (str,sizeof(str),stdin);
	
	str[strcspn(str,"\n")] = '\0';
	
	printf ("Nhap ki tu muon xoa : ");
	scanf ("%c",&kyTu);
	
	for (int i = 0 ; i < strlen(str) ; i++){
		if (str[i]==kyTu){
			for (int j = i; str[j] != '\0'; j++) {
                str[j] = str[j + 1];
            }
			i--;
		}
	}
	printf ("\nchuoi hoa la : ");
	for (int i = 0 ; i < strlen(str) ; i++){
		printf ("%c",str[i]);
	}
	
	return 0 ;
}
