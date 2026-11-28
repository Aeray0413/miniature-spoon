#include <stdio.h>
int main (void){
	char kelime[100];
	int uzunluk=0;
	 
	 printf("bir kelime girin: ");
	 scanf("%99s",kelime);
	 while(kelime[uzunluk] != '\0'){
	 	printf("%c\n",kelime[uzunluk]);
	 	uzunluk++;
	 	
	 }
	 printf("kelimenin uzunlugu: %d\n",uzunluk);
	 return 0;
	 
	 
} //void i niye kullandým bilmiyorum onu ögren 99 kullanmamýn sebei 0-100 arasýnda 99 sayý var o yüzden
//sizeof diye bi þey varmýþ onu da ögren    sizeof(sayilar[0]) sayý dizileriyle kullanýlýr 
