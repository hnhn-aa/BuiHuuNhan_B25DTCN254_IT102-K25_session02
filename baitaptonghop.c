#include <stdio.h>
#include <math.h>
int main() {
    
    int a = 5;
    int b = 3;
    int c = 2;

	float S = (pow(a,2)+sqrt(pow(b,2)+4*a*c))-(pow(b,3)/pow(c,2))+sqrt(abs(a-b));

    // In ket qua ra man hinh
    printf("Gia tri cua a: %d\n", a);
    printf("Gia tri cua b: %d\n", b);
    printf("Gia tri cua c: %d\n", c);
    printf("Ket qua bieu thuc la: %.2f\n", S);

    return 0;
}
