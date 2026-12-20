#include "get_next_line.h"
#include <fcntl.h>
#include <stdio.h>

int	main()
{
	int fd = open("en.subject.md", O_RDONLY);
	char *line1 = get_next_line(fd);
	char *line2 = get_next_line(fd);
	printf("%s\n%s", line1, line2);
}