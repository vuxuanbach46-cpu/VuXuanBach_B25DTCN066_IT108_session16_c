#include <stdio.h>
#include <string.h>


int main (){
	char str[] = "vu xuan bach";
	printf ("\nChuoi vua nhap la : %s",str);
	printf ("\nTung ki tu trong mang : ");
	for (int i = 0 ; i < strlen(str) ; i++){
		printf ("%c ",str[i]);
	}
	return 0 ;
}
