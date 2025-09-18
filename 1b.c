/*
============================================================================
Name : 1b.c
Author : Rahul Dubey
Description : Create the following types of a files using (i) shell command (ii) system call
		b. hard link (link system call)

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

	char *target = args[1];
	char *link_name = args[2];
	int hd_link = link(target, link_name);

	if (hd_link != -1)
		printf("link created\n");
	else
		perror("link failed");
	return 0;
}

/*
Output
rahul@Excalibur:~/Desktop/handson/list1$ cc 1b.c
rahul@Excalibur:~/Desktop/handson/list1$ ./a.out 123.txt 123hardlink
link created
rahul@Excalibur:~/Desktop/handson/list1$ ll -h 123*
---------- 2 rahul rahul 0 Aug 17 18:59 123hardlink
lrwxrwxrwx 1 rahul rahul 7 Sep  5 19:20 123softlink -> 123.txt
---------- 2 rahul rahul 0 Aug 17 18:59 123.txt
*/
