/*
============================================================================
Name : 1a.c
Author : Rahul Dubey
Description : Create the following types of a files using (i) shell command (ii) system call
		a. soft link (symlink system call)

Date: 4th Sept, 2025.
============================================================================
*/

#include <stdio.h>
#include <unistd.h>

int main(int argc, char *args[])
{
	if (argc != 3)
	{
		perror("Usage: <target_file> <link_name>\n");
		return 1;
	}
	const char *target = args[1];
	const char *link_name = args[2];

	int link = symlink(target, link_name);
	if (link == -1)
		perror("syslink failed");
	else
		printf("Soft Link created\n");

	return 0;
}

/*
Output
rahul@Excalibur:~/Desktop/handson/list1$ cc 1a.c
rahul@Excalibur:~/Desktop/handson/list1$ ./a.out
Invalid Arguements.
: Success
rahul@Excalibur:~/Desktop/handson/list1$ ./a.out 123.txt 123softlink
Soft Link created
rahul@Excalibur:~/Desktop/handson/list1$ ll -h
total 80K
drwxrwxr-x 2 rahul rahul 4.0K Sep  5 19:20 ./
drwxrwxr-x 3 rahul rahul 4.0K Aug 14 15:07 ../
lrwxrwxrwx 1 rahul rahul    7 Sep  5 19:20 123softlink -> 123.txt
---------- 1 rahul rahul    0 Aug 17 18:59 123.txt

*/