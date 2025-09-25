
#include <stdio.h>

int main()
{
    int sayi1, sayi2, toplam, cıkarma, bolum, carpım, yuzde;
    sayi1=3;
    sayi2=2;
    toplam= sayi1 + sayi2;
    printf("%d + %d = %d\n" , sayi1,sayi2,toplam);
    
    cıkarma= sayi1 - sayi2;
    printf("%d - %d = %d\n" , sayi1,sayi2,cıkarma);
    
    bolum= sayi1 / sayi2;
    printf("%d / %d = %d\n" , sayi1,sayi2,bolum);
  
    carpım= sayi1 * sayi2;
    printf("%d * %d = %d\n" , sayi1,sayi2,carpım);
    
    yuzde= sayi1 % sayi2;
    printf("%d %% %d = %d\n" , sayi1,sayi2,yuzde);
    return 0;
}
