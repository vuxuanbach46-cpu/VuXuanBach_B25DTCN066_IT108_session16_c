#include <stdio.h>
#include <string.h>

int main (){
	char str[] = "Vu Xuan Bach 1 2 4 3 #&^*%^";
	int chuCai = 0 ;
	int so = 0 ;
	int kyTu = 0 ;
	printf ("Chuoi ban dau la : %s",str);
	
	for (int i = 0 ; i < strlen(str) ; i++){
		if ((str[i] >= 'a' && str[i] <= 'z')||(str[i] >= 'A' && str[i] <= 'Z')){
			chuCai++ ;
		}else if (str[i]>='0'&&str[i]<='9'){
			so++;
		}else if (str[i]!=' '){
			kyTu++;
		}
	}
	printf ("\nso ky tu la chu cai la %d",chuCai);
	printf ("\nso ky tu la so la : %d ",so);
	printf ("\nso ky tu la ky tu dac biet la : %d",kyTu);
	return 0 ;
}
