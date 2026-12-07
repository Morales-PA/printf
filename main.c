#include "ft_printf.h"
#include <stdio.h>
#include <string.h>
#include <limits.h>

int main() 
{
	int a = ft_printf("%p", "");
	printf("\n");
	printf("%d", a);
	printf("\n");
	int b = ft_printf("%p", "");
	printf("\n");
	printf("%d", b);
	//int i = ft_printf("%s", "");
	//printf("%d",i);
	// int *a= malloc(1);
    // int i=85;
	// ft_printf("%p", 255);
	// printf("\n");
	// printf("\n");
	// printf("%x", 255);
}
