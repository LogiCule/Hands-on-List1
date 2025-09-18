/*
============================================================================
Name : 22.c
Author : Rahul Dubey
Description : Write a program, open a file, call fork, and then write to the file by both the child as well as the
parent processes. Check output of the file.

Date: 5th Sept, 2025.
============================================================================
*/
#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/wait.h>
#include <fcntl.h>
#include <string.h>

int main()
{
    int fd = open("output.txt", O_WRONLY| O_CREAT ,0644);
    if(fd==-1)
    {
        perror("Error reading file\n");
        return 1;
    }
    pid_t pid = fork();
    if (pid == -1)
    {
        perror("Error in fork\n");
        return 1;
    }
    if(pid==0){
        char *child_msg = "This is child process writing to file\n";
        int write_status = write(fd, child_msg, strlen(child_msg));
        if(write_status == -1){
            perror("Error writing to file by child\n");
            return 1;
        }
    }else{
        char *parent_msg = "This is a parent process writing to file\n";
        int write_status = write(fd, parent_msg, strlen(parent_msg));
        if(write_status == -1){
            perror("Error writing to file by parent\n");
            return 1;
        }
        wait(0);
    }
    return 0;
}

/*
rahul@Excalibur:~/Desktop/handson/list1$ ./a.out 
rahul@Excalibur:~/Desktop/handson/list1$ cat output.txt 
This is a parent process writing to file
This is child process writing to file
rahul@Excalibur:~/Desktop/handson/list1$ 
*/