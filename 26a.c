/*
============================================================================
Name : 26a.c
Author : Rahul Dubey
Description : Write a program to execute an executable program.
                a. use some executable program

Date: 6th Sept, 2025.
============================================================================
*/

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>

int main()
{
    pid_t pid = fork();
    if (pid == -1)
    {
        perror("Fork failed");
        exit(1);
    }
    else if (!pid)
    {
        printf("Child process executing hello program without arguements\n");
        execlp("./hello", "hello", NULL);

        perror("excecution failed\n");
        exit(1);
    }
    else
    {
        wait(NULL);
        printf("Child process completed\n");
    }
    return 0;
}

/*
rahul@Excalibur:~/Desktop/handson/list1$ cc 26.c
rahul@Excalibur:~/Desktop/handson/list1$ ./a.out
Child process executing hello program without arguements
Hello, world!
Child process completed
rahul@Excalibur:~/Desktop/handson/list1$
*/