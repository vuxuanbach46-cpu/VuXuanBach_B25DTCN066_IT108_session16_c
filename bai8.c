#include <stdio.h>
#include <string.h>

int main (){
	char str[] = "hello  world";
	printf ("chuoi ban dau la %s",str);
	if (str[0] >='a' && str[0] <= 'z'){
		str[0] -= 32 ;
	}
	for (int i = 1 ; i < strlen(str) ; i++){
		if (str[i-1] == ' ' && str[i]!=' '){
			str[i] -= 32 ;
		}
	}
	printf ("\nchuoi hoa la : ");
	for (int i = 0 ; i < strlen(str) ; i++){
		printf ("%c",str[i]);
	}
	return 0 ;
}
