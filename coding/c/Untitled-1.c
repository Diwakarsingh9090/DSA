// C program to demonstrate an infinite while loop
#include <stdio.h>

int main()
{
	// Initialization
	int gfg1 = 1;
	int gfg2 = 1;

	// 'gfg1' is the Check/Test statement, which means that
	// the while loop will iterate till the conditions
	// satiate
	while (gfg1 < 10) {

		// 'gfg2' is the body statements
		gfg2 = gfg2 + 1;
		printf("GeeksforGeeks to Infinity");
	}
	// Return statement to tell that everything executed
	// safely
	return 0;
}
