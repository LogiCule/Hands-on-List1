/*
============================================================================
Name : 30.c
Author : Rahul Dubey
Description : Write a program to run a script at a specific time using a Daemon process.

Date: 6th Sept, 2025.
============================================================================
*/

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/types.h>
#include <time.h>
#include <sys/wait.h>
#include <sys/stat.h>

int main(int argc, char *args[])
{
    if (argc != 3)
    {
        printf("Usage: %s <hour> <minute>\n", args[0]);
        return 1;
    }
    int hr = atoi(args[1]);
    int min = atoi(args[2]);
    if (hr < 0 || hr > 23 || min < 0 || min > 59)
    {
        printf("Invalid time format. Hour should be between 0-23 and minute between 0-59.\n");
        return 1;
    }
    pid_t pid = fork();
    if (pid == -1)
    {
        perror("Fork failed");
        return 1;
    }
    if (!pid)
    {
        int session_status = setsid();
        if (session_status == -1)
        {
            perror("setsid failed");
            exit(1);
        }
        chdir("/");
        umask(0);
        close(0);
        close(1);
        close(2);

        while (1)
        {
            sleep(30);
            time_t curr_time = time(NULL);
            struct tm *t = localtime(&curr_time);
            if (t->tm_hour == hr && t->tm_min == min)
            {
                pid_t pid = fork();
                if (pid == -1)
                {
                    exit(1);
                }
                if (!pid)
                {
                    execlp("/bin/bash", "/bin/bash", "/home/rahul/Desktop/handson/list1/30.sh", NULL);
                    exit(1);
                }
                waitpid(pid, NULL, 0);
                sleep(60);
            }
            else
            {
                sleep(30);
            }
        }
    }
    else
    {
        exit(0);
    }
}
/*
Output
rahul@Excalibur:~/Desktop/handson/list1$ cc 30.c
rahul@Excalibur:~/Desktop/handson/list1$ ./a.out 16 45
rahul@Excalibur:~/Desktop/handson/list1$ cd /tmp
rahul@Excalibur:/tmp$ cat daemon_log.txt
This file was executed by a daemon process at (Sun Sep  7 16:45:17 IST 2025)
*/