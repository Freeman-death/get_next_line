#include "get_next_line.h"

char	*get_line(int fd)
{
	char *result = NULL;
	char *buffer = malloc(BUFFER_SIZE + 1);
	read(fd, buffer, BUFFER_SIZE);
	result = ft_strjoin(result, buffer);
	while (!ft_strchr(buffer, '\n'))
	{
		read(fd, buffer, BUFFER_SIZE);
		result = ft_strjoin(result, buffer);		
	}

	return (result);
}


char *parse_line(char *buff)
{
	char *result;
	int i;

	i = 0;
	while (buff[i] && buff[i] != '\n')
		i++;
	result = malloc(i);
	if (!result)
		return (NULL);
	i = 0;
	while (buff[i] && buff[i] != '\n')
	{
		result[i] = buff[i];
		i++;
	}
	result[i] = '\n';
	return (result);
}

char	*get_next_line(int fd)
{
	char *line;
		line = parse_line(get_line(fd));
	return (line);
}