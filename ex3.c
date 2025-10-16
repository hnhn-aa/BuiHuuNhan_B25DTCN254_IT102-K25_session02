#include <stdio.h>
int main(){
	int number1;
	int number2;
	
	number1 = 27;
	number2 = 2007;
	
	int tong = number1 + number2;
	int hieu = number1 - number2;
	int thuong = number1 / number2;
	int tich = number1 * number2;
	
	printf("Gia tri so nguyen thu nhat: %d",number1);
	printf("\nGia tri so nguyen thu hai: %d",number2);
	printf("\nTong hai gia tri: %d",tong);
	printf("\nHieu hai gia tri: %d",hieu);
	printf("\nThuong hai gia tri: %d",thuong);
	printf("\nTich hai gia tri: %d",tich);
}
