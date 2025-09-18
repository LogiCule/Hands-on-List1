/*
============================================================================
Name : 25.c
Author : Rahul Dubey
Description : WWrite a program to create three child processes. The parent should wait for a particular child (use
waitpid system call).

Date: 6th Sept, 2025.
============================================================================
*/

#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include <sys/types.h>
#include <sys/wait.h>

int main(int argc, char *args[])
{
    if (argc != 2)
    {
        perror("Usage: ./a.out <child_number_to_wait>\n");
        return 1;
    }
    int child_to_wait = args[1][0] - '0';
    if (child_to_wait < 1 || child_to_wait > 3)
    {
        perror("Child number should be between 1 to 3\n");
        return 1;
    }
    pid_t pids[3];
    for (int i = 0; i < 3; i++)
    {
        pids[i] = fork();
        if (pids[i] == -1)
        {
            perror("Fork failed");
            return 1;
        }
        if (!pids[i])
        {
            sleep(2 * (i + 1));
            exit(0);
        }
    }
    pid_t waited_pid = waitpid(pids[child_to_wait - 1], NULL, 0);
    if (waited_pid == -1)
    {
        perror("waitpid failed");
        return 1;
    }
    printf("Parent waited for child %d with PID %d\n", child_to_wait, waited_pid);
    exit(0);
}
/*
Output
rahul@Excalibur:~/Desktop/handson/list1$ cc 25.c
rahul@Excalibur:~/Desktop/handson/list1$ ./a.out 2
Parent waited for child 2 with PID 6742
*/