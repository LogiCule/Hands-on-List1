/*
============================================================================
Name : 12.c
Author : Rahul Dubey
Description : Write a program to find out the opening mode of a file. Use fcntl.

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
        perror("Unable to open file\n");
        return 1;
    }
    int flags = fcntl(fd, F_GETFL);
    if (flags == -1)
    {
        perror("Unable to get file flags\n");
        return 1;
    }
    int access_mode = flags & O_ACCMODE;
    printf("File Access Mode : ");
    switch (access_mode)
    {
    case O_RDONLY:
        printf("Read Only\n");
        break;
    case O_WRONLY:
        printf("Write Only\n");
        break;
    case O_RDWR:
        printf("Read and Write\n");
        break;
    default:
        printf("Unknown Access Mode\n");
    }
    return 0;
}
/*
Output
rahul@Excalibur:~/Desktop/handson/list1$ cc 12
123.txt  12.c     
rahul@Excalibur:~/Desktop/handson/list1$ cc 12.c
rahul@Excalibur:~/Desktop/handson/list1$ ./a.out 
Invalid Arguements
: Success
rahul@Excalibur:~/Desktop/handson/list1$ ./a.out 123.txt 
File Access Mode : Read and Write
rahul@Excalibur:~/Desktop/handson/list1$ 
*/