/*
============================================================================
Name : 3.c
Author : Rahul Dubey
Description : Write a program to create a file and print the file descriptor value. Use creat ( ) system call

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
		perror("Usage: <filename>\n");
		return 1;
	}
	const char *filename = args[1];
	mode_t permissions = 0644;

	int fd = creat(filename, permissions);
	if (fd == -1)
	{
		perror("Unable to create file");
		return 1;
	}
	printf("%s created with descriptor : %d\n", filename, fd);
	close(fd);
	return 0;
}
/*
Output
rahul@Excalibur:~/Desktop/handson/list1$ cc 3.c
rahul@Excalibur:~/Desktop/handson/list1$ ./a.out file.txt
file.txt created with descriptor : 3
*/