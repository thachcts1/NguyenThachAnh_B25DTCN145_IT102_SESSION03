#include <stdio.h>

int main() {
    float bottom, heigh, s; 
    
    printf("Do dai canh day: ");
    scanf("%f", &bottom);
    
    printf("Chieu cao: ");
    scanf("%f", &heigh);
    
    s = heigh * bottom / 2; 
    printf("Dien tich hinh tam giac: %.2f\n", s); 
    
    return 0;
}


