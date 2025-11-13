#include <stdio.h>
#include <string.h>

int main (){
	char c[100];
	printf ("Nhap chuoi : ");
	fgets(c,sizeof(c),stdin);
	c[strcspn(c,"\n")] = '\0';
	printf ("Mang vua nhap la : %s",c);
	printf ("Do dai chuoi la : %d",(int)strlen(c));
	return 0 ;
}
