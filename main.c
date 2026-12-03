#include "ft_printf.h"
#include <stdio.h>
#include <string.h>

int	main(void)
{
	ft_printf("Hola %X", -1);
	ft_printf("\n");
	printf("Hola %X", -1);
	// printf("%i",85.2);
	// int x = strlen((char *)(&(int){85}));
}
