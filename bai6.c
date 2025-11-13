#include <stdio.h>
#include <string.h>

int main (){
	char str [] = "Vu Xuan Bach 1234";
	printf ("CHUOI LA : %s",str);
	int count = 0 ;
	for (int i = 0 ; i < strlen(str) ; i++){
		if ((str[i] >= 'a' && str[i] <= 'z')||(str[i] >= 'A' && str[i] <= 'Z')){
			count++ ;
		}
	}
	printf ("so ky tu la chu cai la : %d",count);
	return 0 ;
}
