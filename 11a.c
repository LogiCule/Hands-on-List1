/*
============================================================================
Name : 11a.c
Author : Rahul Dubey
Description : Write a program to open a file, duplicate the file descriptor and append the file with both the
descriptors and check whether the file is updated properly or not.
    a. use dup

Date: 4th Sept, 2025.
============================================================================
*/
#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>
#include <string.h>

int main(int argc, char *args[])
{
    if (argc != 2)
    {
        perror("Usage: <filename>\n");
        return 1;
    }
    char *file_name = args[1];
    int original_fd = open(file_name, O_RDWR | O_CREAT, 0644);
    if (original_fd == -1)
    {
        perror("Unable to open file\n");
        return 1;
    }
    int duplicate_fd = dup(original_fd);
    if (duplicate_fd == -1)
    {
        perror("Unable to duplicate file descriptor\n");
        return 1;
    }
    printf("Original FD : %d, Duplicate FD : %d\n", original_fd, duplicate_fd);
    char *text1 = "Written from original FD\n";
    char *text2 = "Written from duplicate FD\n";
    int len1 = strlen(text1);
    int len2 = strlen(text2);
    int written1 = write(original_fd, text1, len1);
    if (written1 != len1)
    {
        perror("Unable to write using original FD\n");
        return 1;
    }
    int written2 = write(duplicate_fd, text2, len2);
    if (written2 != len2)
    {
        perror("Unable to write using duplicate FD\n");
        return 1;
    }
    printf("File updated successfully\n");
    return 0;
}

/*
Output
rahul@Excalibur:~/Desktop/handson/list1$ cc 10.c
rahul@Excalibur:~/Desktop/handson/list1$ ./a.out abc.txt
File Descriptor: 3
return of seek : 20
rahul@Excalibur:~/Desktop/handson/list1$ cc 11a.c
rahul@Excalibur:~/Desktop/handson/list1$ ./a.out 123.txt
Original FD : 3, Duplicate FD : 4
File updated successfully
rahul@Excalibur:~/Desktop/handson/list1$ cat 123.txt
Written from original FD
Written from duplicate FD
rahul@Excalibur:~/Desktop/handson/list1$
*/