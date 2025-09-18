/*
============================================================================
Name : 14.c
Author : Rahul Dubey
Description : Write a program to find the type of a file.
                a. Input should be taken from command line.
                b. program should be able to identify any type of a file.
Date: 4th Sept, 2025.
============================================================================
*/

#include <stdio.h>
#include <fcntl.h>
#include <sys/stat.h>
#include <unistd.h>
void printFileType(int file_type)
{
    switch (file_type)
    {
    case __S_IFREG:
        printf("Regular File\n");
        break;
    case __S_IFDIR:
        printf("Directory File\n");
        break;
    case __S_IFCHR:
        printf("Character Device File\n");
        break;
    case __S_IFBLK:
        printf("Block Device File\n");
        break;
    case __S_IFIFO:
        printf("FIFO or Pipe File\n");
        break;
    case __S_IFLNK:
        printf("Symbolic Link File\n");
        break;
    case __S_IFSOCK:
        printf("Socket File\n");
        break;
    default:
        printf("Unknown File Type\n");
        break;
    }
}
int main(int argc, char *args[])
{
    if (argc != 2)
    {
        perror("Usage: <filename>\n");
        return 1;
    }
    struct stat file_stat;
    char *file_name = args[1];
    int status = stat(file_name, &file_stat);
    if (status == -1)
    {
        perror("Error in fetching file information\n");
        return 1;
    }
    int file_type = file_stat.st_mode & __S_IFMT;
    printFileType(file_type);
    return 0;
}

/*
Output
rahul@Excalibur:~/Desktop/handson/list1$ cc 14.c
rahul@Excalibur:~/Desktop/handson/list1$ ./a.out 14.c
Regular File
rahul@Excalibur:~/Desktop/handson/list1$ ./a.out ./
Directory File
rahul@Excalibur:~/Desktop/handson/list1$ ./a.out ./a.out
Regular File
rahul@Excalibur:~/Desktop/handson/list1$
*/