#include <stdio.h>
#include <string.h>


int main (){
	char c[100];
	char kyTu;
	int count = 0 ;
	int flag = 0 ;
	printf ("Nhap chuoi : ");
	fgets (c,sizeof(c),stdin);
	printf ("\nNhap ki tu muon tim so lan xuat hien : ");
	scanf ("%c",&kyTu);
	for (int i = 0 ; i < strlen(c);i++){
		if (kyTu == c[i]){
			count++;
			flag = 1 ;
		}
	}
	(flag) ? printf ("\nSo lan xuat hien cua ky tu la : %d",count):printf ("\nKhong ton tai ");
	
	return 0 ;
}
