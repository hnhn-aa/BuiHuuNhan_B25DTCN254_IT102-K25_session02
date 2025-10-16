#include <stdio.h>
int main(){
	int number = 12345;
	int tensofthousands = (number/ 10000);
	int thousands = (number%10000)/1000;
	int hundreds = (number%1000)/100;
	int dozens = (number%100)/10;
	int units = number%10;
	int sum = tensofthousands + thousands + hundreds + dozens + units;
	
		printf("chuc nghin: %d",tensofthousands);
		printf("\nnghin: %d",thousands);
		printf("\ntram: %d",hundreds);
		printf("\nchuc: %d",dozens);
		printf("\ndon vi: %d",units);
		printf("\nTong cac chu so: %d",sum);
		
		return 0;
}

