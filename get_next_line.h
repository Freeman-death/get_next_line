#ifndef BUFFER_SIZE
#define BUFFER_SIZE 62
#endif

#ifndef GET_NEXT_LINE
#define GET_NEXT_LINE
#include <unistd.h>
#include <stdlib.h>

char *get_next_line(int fd);
int	ft_strchr(char *str, char c);
char *ft_strjoin(char *str1, char *str2);
size_t	ft_strlcat(char *dst, char *src, size_t size);

#endif