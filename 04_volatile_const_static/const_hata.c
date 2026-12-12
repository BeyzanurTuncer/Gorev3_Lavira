#include <stdio.h>

int main(void)
{
    const int x = 5;   // x sabit, değeri 5
    x = 10;            // HATA: sabite yeni değer atamaya çalışıyoruz
    printf("%d\n", x);
    return 0;
}
