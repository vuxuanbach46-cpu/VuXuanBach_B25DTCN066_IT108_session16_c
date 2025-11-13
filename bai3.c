#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main (){
	char str[] = "Vu Xuan Bach";
	printf ("\nChuoi ban dau : %s",str);
	printf ("\nChuoi dao nguoc : ");
	for (int i = strlen(str)-1;i>=0;i--){
		printf ("%c",str[i]);
	}
	return 0 ;
}
