#include <stdio.h>

int main(void) {
	    int i = 10;
	    int* p = &i;
 * p = 20;
		    printf("%d %d\n", i, *p);
		    i = 30;
		    printf("%d %d\n", i, *p);
		    return 0;
}