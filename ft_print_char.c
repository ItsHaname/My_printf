#include"my_printf.h"

int		ft_print_str(char *str)
{
	if(str == NULL)
		return (write(1,"(null)",6));
	return(write(1,str,ft_strlen(str)));
}

int	ft_print_char(int c)
{
	unsigned char h = c;
	return(write(1,&h,1));
}
