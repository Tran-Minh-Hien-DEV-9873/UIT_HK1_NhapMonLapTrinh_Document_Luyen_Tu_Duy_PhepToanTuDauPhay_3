#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	int a = 3, b = 4, c, m;

	m = (a++, b = ++a + b, c = b*2);
	
	// a = 4 
	// b = 5 + 4 = 9 // a = 5
	// c = 18
	// m = 18
	
	printf("%d \n", a);
	printf("%d \n", b);
	printf("%d \n", c);
	printf("%d \n", m);
		
	return 0;
}
