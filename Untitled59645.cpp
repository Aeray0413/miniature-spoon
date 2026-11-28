#include <stdio.h>
int main (){

int x,y,z,a;
printf("1. sayi deðerini gir=");
scanf("%d",&x);
printf("2. sayi deðerini gir=");
scanf("%d",&y);
printf("3. sayi deðerini gir=");
scanf("%d",&z);
a=x+y+z;
x=x*x ;
y=y*y;
z=z*z;
printf("1. sayinin karesi=%d\n",x);
printf("2. sayinin karesi=%d\n",y);
printf("3. sayinin karesi=%d\n",z); 
printf("toplam%d",a);
return 0;
}



