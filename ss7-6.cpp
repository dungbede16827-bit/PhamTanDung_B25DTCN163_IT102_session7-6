#include <stdio.h>
int main () {
	int n,char_number,sum;
	printf ("nhap vao so nguyen : ");
	scanf ("%d",&n);
	
	while (n!=0) {
		char_number = n % 10;
		sum = sum*10+char_number;
		n /=10;
			printf ("%d",char_number);

	}
	
	return 0;
}
