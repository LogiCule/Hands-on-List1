/*
============================================================================
Name : 9.c
Author : Rahul Dubey
Description : Write a program to print the following information about a given file.
a. inode
b. number of hard links
c. uid
d. gid
e. size
f. block size
g. number of blocks
h. time of last access
i. time of last modification
j. time of last change

Date: 4th Sept, 2025.
============================================================================
*/

#include <stdio.h>
#include <sys/stat.h>
#include <unistd.h>

int main(int argc, char *args[])
{
	if (argc != 2)
	{
		perror("Usage: <filename>\n");
		return 1;
	}
	struct stat file_stats;
	if (stat(args[1], &file_stats) == -1)
	{
		perror("File reading Error!\n");
		return 1;
	}
	printf("%s\n", args[1]);
	printf("Inode number: %ld\n", file_stats.st_ino);
	printf("Number of hard links: %ld\n", file_stats.st_nlink);
	printf("Owner UID: %d\n", file_stats.st_uid);
	printf("Group ID: %d\n", file_stats.st_gid);
	printf("Size: %ld bytes\n", file_stats.st_size);
	printf("Block size: %ld bytes\n", file_stats.st_blksize);
	printf("Number of blocks: %ld\n", file_stats.st_blocks);
	printf("Time of last access: %ld\n", file_stats.st_atime);
	printf("Time of last modification: %ld\n", file_stats.st_mtime);
	printf("Time of last change: %ld\n", file_stats.st_ctime);
	return 0;
}

/*
rahul@Excalibur:~/Desktop/handson/list1$ cc 9.c
rahul@Excalibur:~/Desktop/handson/list1$ ./a.out text.txt
text.txt
Inode number: 54661328
Number of hard links: 1
Owner UID: 1000
Group ID: 1000
Size: 47 bytes
Block size: 4096 bytes
Number of blocks: 8
Time of last access: 1757090293
Time of last modification: 1757090271
Time of last change: 1757090271
rahul@Excalibur:~/Desktop/handson/list1$
*/