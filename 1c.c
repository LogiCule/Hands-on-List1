/*
============================================================================
Name : 1c.c
Author : Rahul Dubey
Description : Create the following types of a files using (i) shell command (ii) system call
		c. FIFO (named pipe) (mkfifo system call)

Date: 4th Sept, 2025.
============================================================================
*/
#include <stdio.h>
#include <sys/types.h>
#include <sys/stat.h>

int main(int argc, char *args[])
{
	if (argc != 2)
	{
		perror("Usage: <pipe_name>\n");
		return 1;
	}
	char *pipe_name = args[1];
	mode_t permissions = 0744;
	int creation_res = mkfifo(pipe_name, permissions);

	if (!creation_res)
		printf("FIFO Pipe created with name : %s\n", pipe_name);
	else
		perror("Unable to create\n");
	return 0;
}

/*
Output
rahul@Excalibur:~/Desktop/handson/list1$ cc 1c.c
rahul@Excalibur:~/Desktop/handson/list1$ ./a.out custom_pipe
FIFO Pipe created with name : custom_pipe
rahul@Excalibur:~/Desktop/handson/list1$ ll -h *_pipe
prwxr--r-- 1 rahul rahul 0 Sep  5 19:40 custom_pipe|
*/
