/*
============================================================================
Name : 26b.c
Author : Rahul Dubey
Description : Write a program to execute an executable program.
                b. pass some input to an executable program. (for example execute an executable of $./a.out name)

Date: 6th Sept, 2025.
============================================================================
*/

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>

int main(int argc, char *args[])
{
    if (argc != 2)
    {
        printf("Usage: %s <name>\n", args[0]);
        exit(1);
    }
    pid_t pid = fork();
    if (pid == -1)
    {
        perror("Fork failed");
        exit(1);
    }
    else if (!pid)
    {
        printf("Child process executing hello program with arguements\n");
        execlp("./hello", "hello", args[1], NULL);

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
Output
rahul@Excalibur:~/Desktop/handson/list1$ cc 26b.c
rahul@Excalibur:~/Desktop/handson/list1$ ./a.out Lucifer
Child process executing hello program with arguements
Hello, Lucifer!
Child process completed
rahul@Excalibur:~/Desktop/handson/list1$    
*/