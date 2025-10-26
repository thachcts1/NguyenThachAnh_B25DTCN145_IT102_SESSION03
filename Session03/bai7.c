#include <stdio.h>

int main() {
    int n, a, b, c, d, S;

    printf("Nhap 4 chu so: ");
    scanf("%d", &n);

    a = n / 1000;           
    b = (n / 100) % 10;     
    c = (n / 10) % 10;      
    d = n % 10;             

    S = a + b + c + d;

    printf("Sum = %d", S);

    return 0;
}

