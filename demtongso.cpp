#include <stdio.h>
 
 int main(){
 	int Tong = 0;
 	long long n;
 	scanf("%lld", &n);
 	while ( n > 0){
 		Tong = Tong + n % 10;
 		n = n / 10;
	 } 
	 printf("Tong: %d", Tong);
 }
