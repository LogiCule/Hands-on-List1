/*
============================================================================
Name : 6.c
Author : Rahul Dubey
Description : Write a program to take input from STDIN and display on STDOUT. Use only read/write system calls

Date: 4th Sept, 2025.
============================================================================
*/

#include <unistd.h>
#include <fcntl.h>
int main()
{
	char input_buffer[80];

	int len = read(0, input_buffer, sizeof(input_buffer));
	if (len != -1)
	{
		write(1, "Printing Input\n", 15);
		write(1, input_buffer, len);
	}
	else
		write(1, "Read Error\n", 12);
	return 0;
}
/*
Output
rahul@Excalibur:~/Desktop/handson/list1$ cc 6.c
rahul@Excalibur:~/Desktop/handson/list1$ ./a.out
Hello world
Printing Input
Hello world
rahul@Excalibur:~/Desktop/handson/list1$
*/