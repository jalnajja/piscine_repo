#include <stdio.h>
#include <unistd.h>

void ft_print_alphabet(void) {
int c;

for (c = 97; c <= 122; c++) {
	write(1, &c, 1);
	}
}



