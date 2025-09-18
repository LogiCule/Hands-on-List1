/*
============================================================================
Name : 23.c
Author : Rahul Dubey
Description : Write a program to create a Zombie state of the running program.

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
        perror("Fork Failed\n");
        return 1;
    }
    if (pid == 0)
    {
        printf("Child Process ID: %d\n", getpid());
        exit(0);
    }
    else
    {
        sleep(30);
        printf("Parent Process ID: %d\n", getpid());
    }
    return 0;
}
/*
Output 
rahul@Excalibur:~/Desktop/handson/list1$ cc 23.c -o zombie
rahul@Excalibur:~/Desktop/handson/list1$ ./zombie &
[2] 15646
Child Process ID: 15648
rahul@Excalibur:~/Desktop/handson/list1$ ps -elf | grep zombie
0 S rahul      15646    6344  0  80   0 -   638 hrtime 23:25 pts/1    00:00:00 ./zombie
1 Z rahul      15648   15646  0  80   0 -     0 -      23:25 pts/1    00:00:00 [zombie] <defunct>
0 S rahul      15780    6344  0  80   0 -  4497 pipe_r 23:25 pts/1    00:00:00 grep --color=auto zombie
rahul@Excalibur:~/Desktop/handson/list1$ Parent Process ID: 15646

[2]+  Done                    ./zombie
rahul@Excalibur:~/Desktop/handson/list1$ ps -L | grep zombie
rahul@Excalibur:~/Desktop/handson/list1$ ps -l | grep zombie
rahul@Excalibur:~/Desktop/handson/list1$ ./zombie &
[2] 15967
Child Process ID: 15969
rahul@Excalibur:~/Desktop/handson/list1$ ps -l | grep zombie
0 S  1000   15967    6344  0  80   0 -   638 hrtime pts/1    00:00:00 zombie
1 Z  1000   15969   15967  0  80   0 -     0 -      pts/1    00:00:00 zombie
rahul@Excalibur:~/Desktop/handson/list1$ ps -l 
F S   UID     PID    PPID  C PRI  NI ADDR SZ WCHAN  TTY          TIME CMD
0 S  1000    6344    6327  0  80   0 -  5212 do_wai pts/1    00:00:00 bash
0 R  1000   11184    6344 99  97  17 -   638 -      pts/1    00:49:30 a.out
0 S  1000   15967    6344  0  80   0 -   638 hrtime pts/1    00:00:00 zombie
1 Z  1000   15969   15967  0  80   0 -     0 -      pts/1    00:00:00 zombie
4 R  1000   16025    6344  0  80   0 -  5664 -      pts/1    00:00:00 ps
rahul@Excalibur:~/Desktop/handson/list1$ Parent Process ID: 15967
*/