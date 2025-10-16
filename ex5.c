#include <stdio.h>

int main() {
    int a = 5, b = 10;
    float c = 3.5;

    float tong_float = a + b + c;

    int tong_int = (int)(a + b + c);
    
    printf("Tong (kieu float) = %.2f\n", tong_float);
    printf("Tong phan nguyen (kieu int) = %d\n", tong_int);

    return 0;
}
