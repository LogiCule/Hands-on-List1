/*
============================================================================
Name : 5.c
Author : Rahul Dubey
Description : Write a program to create five new files with infinite loop. Execute the program in the background
and check the file descriptor table at /proc/pid/fd.

Date: 4th Sept, 2025.
============================================================================
*/

#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>

int main()
{
	char file_name[80] = " .txt";
	while (1)
		for (int i = 0; i < 5; i++)
		{
			file_name[0] = (char)(97 + i);
			int fd = creat(file_name, 0644);
			sleep(1);
			if (fd == -1)
			{
				perror("File creation failed");
				return 1;
			}
		}
	return 0;
}

/*
Output
rahul@Excalibur:~/Desktop/handson/list1$ cc 5.c
rahul@Excalibur:~/Desktop/handson/list1$ ./a.out &
[2] 15747
rahul@Excalibur:~/Desktop/handson/list1$ cd /proc/15747/fd
rahul@Excalibur:/proc/15747/fd$ ls
0  1  10  103  11  12  13  2  3  4  40  41  5  6  7  8  9
rahul@Excalibur:/proc/15747/fd$ ls
0  1  10  103  11  12  13  14  15  16  2  3  4  40  41  5  6  7  8  9
rahul@Excalibur:/proc/15747/fd$ ls
0  1  10  103  11  12  13  14  15  16  17  2  3  4  40  41  5  6  7  8  9
*/