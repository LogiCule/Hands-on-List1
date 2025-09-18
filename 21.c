/*
============================================================================
Name : 21.c
Author : Rahul Dubey
Description : Write a program, call fork and print the parent and child process id.

Date: 5th Sept, 2025.
============================================================================
*/

#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>

int main()
{
    pid_t pid = fork();
    if (pid == -1)
    {
        perror("Fork failed");
        return 1;
    }
    else if (pid == 0)
        printf("Process ID = %d, Parent Process ID = %d\n", getpid(), getppid());
    else
        printf("Process ID = %d, Child Process ID = %d\n", getpid(), pid);

    return 0;
}

/*
Output
rahul@Excalibur:~/Desktop/handson/list1$ cc 21.c
rahul@Excalibur:~/Desktop/handson/list1$ ./a.out
Process ID = 12945, Child Process ID = 12946
Process ID = 12946, Parent Process ID = 12945
rahul@Excalibur:~/Desktop/handson/list1$
*/