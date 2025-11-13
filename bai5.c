#include <stdio.h>
#include <string.h>

int main (){
	char str[] = "vu xuan            bach";
	int count = 1 ;
	int flag = 0 ;
	printf ("\nChuoi la : %s",str);
	
	for (int i = 0 ; i < strlen(str) ;i++){
		
		if (str[i-1] == ' '&& str[i]!=' '){
			count++;
			flag = 1 ;
		}
	}
	(flag == 1) ? printf ("\nSo tu la : %d",count) : printf ("\nKhong ton tai ");
	return 0 ;
}
