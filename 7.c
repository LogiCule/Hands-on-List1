/*
============================================================================
Name : 7.c
Author : Rahul Dubey
Description : Write a program to copy file1 into file2 ($cp file1 file2).

Date: 4th Sept, 2025.
============================================================================
*/

#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>

int main(int argc, char *args[])
{
	if (argc != 3)
	{
		write(2, "Usage: <source_file> <destination_file>\n", 40);
		return 1;
	}
	const char *src = args[1];
	const char *dst = args[2];

	int src_fd = open(src, O_RDONLY);
	int dst_fd = open(dst, O_WRONLY | O_CREAT, 0644);

	if (src_fd == -1 || dst_fd == -1)
	{
		printf("%d %d\n", src_fd, dst_fd);
		write(2, "Error Opening one of the files\n", 31);
		return 1;
	}
	char buffer[256];
	int bytes_read;
	while (1)
	{
		bytes_read = read(src_fd, buffer, sizeof(buffer));
		if (bytes_read == 0)
			break;
		if (bytes_read == -1)
		{
			perror("Error Reading \n");
			return 1;
		}
		int bytes_written = write(dst_fd, buffer, bytes_read);
		if (bytes_written != bytes_read)
		{
			perror("Error writing in \n");
			return 1;
		}
	}
	close(src_fd);
	close(dst_fd);
	write(1, "File copied successfully\n", 25);
	return 0;
}

/*
Output
rahul@Excalibur:~/Desktop/handson/list1$ cc 7.c
rahul@Excalibur:~/Desktop/handson/list1$ ./a.out text.txt copy_content.txt
File copied successfully
rahul@Excalibur:~/Desktop/handson/list1$ cat copy_content.txt
hello world
this is content
this is last line
*/