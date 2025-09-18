/*
============================================================================
Name : 24.c
Author : Rahul Dubey
Description : Write a program to create an orphan process.

Date: 5th Sept, 2025.
============================================================================
*/

#include <stdio.h>
#include <sys/types.h>
#include <stdlib.h>
#include <unistd.h>
int main()
{
    pid_t pid = fork();

    if (pid == -1)
    {
        perror("Error in Fork\n");
        return 1;
    }
    if (pid == 0)
    {
        printf("Child Process ID: %d\n", getpid());
        printf("Before Orphan Parent Process ID: %d\n", getppid());
        sleep(30);
        printf("After Orphan Parent Process ID: %d\n", getppid());
    }
    else
    {
        sleep(5);
        exit(0);
    }
    return 0;
}

/*
Output
rahul@Excalibur:~/Desktop/handson/list1$ cc 24.c -o orphan
rahul@Excalibur:~/Desktop/handson/list1$ ./orphan &
[2] 17306
Child Process ID: 17308
Before Orphan Parent Process ID: 17306
rahul@Excalibur:~/Desktop/handson/list1$ After Orphan Parent Process ID: 2087
*/