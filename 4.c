/*
============================================================================
Name : 4.c
Author : Rahul Dubey
Description : Write a program to open an existing file with read write mode. Try O_EXCL flag also.

Date: 4th Sept, 2025.
============================================================================
*/

#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>
void printFileStatus(const char *filename, int fd)
{
	if (fd == -1)
	{
		perror("error opening file\n");
		return;
	}
	printf("%s opened with fd : %d\n", filename, fd);
}
int main(int argc, char *args[])
{
	if (argc != 2)
	{
		perror("Usage: <filename>\n");
		return 1;
	}
	const char *filename = args[1];
	int fd1 = open(filename, O_CREAT | O_EXCL, 0644);
	int fd2 = open(filename, O_RDWR);
	printf("With O_RDWR flag:\n");
	printFileStatus(filename, fd2);
	printf("With O_CREAT|O_EXCL flag:\n");
	printFileStatus(filename, fd1);

	return 0;
}

/*
Output
rahul@Excalibur:~/Desktop/handson/list1$ cc 4.c
rahul@Excalibur:~/Desktop/handson/list1$ ./a.out random.txt
With O_RDWR flag:
random.txt opened with fd : 4
With O_CREAT|O_EXCL flag:
random.txt opened with fd : 3
rahul@Excalibur:~/Desktop/handson/list1$
*/
