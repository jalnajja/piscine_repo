#include <stdio.h>
#include <unistd.h>

void ft_is_negative(int n) {
int x;
if (n<0) {
	x=78;
}else {
	x=80;
}
	write(1,&x, 1);
}
