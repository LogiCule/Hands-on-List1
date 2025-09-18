/*
============================================================================
Name : 8.c
Author : Rahul Dubey
Description : Write a program to open a file in read only mode, read line by line and display each line as it is read.
Close the file when end of file is reached.

Date: 4th Sept, 2025.
============================================================================
*/

#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>

int main(int argc, char *args[])
{
	if (argc != 2)
	{
		write(2, "Usage: <filename>\n", 19);
		return 1;
	}
	int fd = open(args[1], O_RDONLY);
	if (fd == -1)
	{
		perror("Error opening file\n");
		return 1;
	}
	char ch;
	char buff[1];
	while (1)
	{
		int read_status = read(fd, &ch, 1);
		if (read_status == -1)
		{
			perror("Error Reading File\n");
			return 1;
		}
		if (read_status == 0)
			break;
		if (ch == '\n')
			read(0, buff, 1);
		else
			write(1, &ch, 1);
	}
	return 0;
}

/*
Output
rahul@Excalibur:~/Desktop/handson/list1$ cc 8.c
rahul@Excalibur:~/Desktop/handson/list1$ ./a.out copy_content.txt
hello world
this is content
this is last line

rahul@Excalibur:~/Desktop/handson/list1$
*/
