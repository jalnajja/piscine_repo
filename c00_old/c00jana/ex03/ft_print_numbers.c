#include <stdio.h>
#include <unistd.h>

void ft_print_numbers(void) {
int c;

for (c = 48; c <= 57; c++) {
	write(1, &c, 1);
	}
}


