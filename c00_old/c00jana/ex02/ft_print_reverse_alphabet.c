#include <stdio.h>
#include <unistd.h>

void ft_print_reverse_alphabet(void) {
int c;

for (c = 122; c >= 97; c--) {
	write(1, &c, 1);
	}
}


