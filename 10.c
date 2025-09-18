/*
============================================================================
Name : 10.c
Author : Rahul Dubey
Description : Write a program to open a file with read write mode, write 10 bytes, move the file pointer by 10
bytes (use lseek) and write again 10 bytes.
a. check the return value of lseek
b. open the file with od and check the empty spaces in between the data.

Date: 4th Sept, 2025.
============================================================================
*/

#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>

int main(int argc, char *args[])
{

	if (argc != 2)
	{
		perror("Usage: <filename>\n");
		return 1;
	}
	char *file_name = args[1];
	int fd = open(file_name, O_RDWR | O_CREAT, 0644);
	if (fd == -1)
	{
		perror("Unable to read file\n");
		return 1;
	}

	printf("File Descriptor: %d\n", fd);
	int written = write(fd, "HelloWorld", 10);
	if (written != 10)
	{
		perror("Error writing in file\n");
		return 1;
	}
	int retVal = lseek(fd, 10, SEEK_CUR);
	write(fd, "WorldHello", 10);
	printf("return of seek : %d\n", retVal);
	return 0;
}
/*

Output
rahul@Excalibur:~/Desktop/handson/list1$ cc 10.c
rahul@Excalibur:~/Desktop/handson/list1$ ./a.out
3
return of seek : 20
rahul@Excalibur:~/Desktop/handson/list1$ od abc.txt
0000000 062510 066154 053557 071157 062154 000000 000000 000000
0000020 000000 000000 067527 066162 044144 066145 067554
0000036
rahul@Excalibur:~/Desktop/handson/list1$ od -h abc.txt
0000000 6548 6c6c 576f 726f 646c 0000 0000 0000
0000020 0000 0000 6f57 6c72 4864 6c65 6f6c
0000036
rahul@Excalibur:~/Desktop/handson/list1$ od -c abc.txt
0000000   H   e   l   l   o   W   o   r   l   d  \0  \0  \0  \0  \0  \0
0000020  \0  \0  \0  \0   W   o   r   l   d   H   e   l   l   o
0000036
*/
