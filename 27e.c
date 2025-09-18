/*
============================================================================
Name : 27e.c
Author : Rahul Dubey
Description : Write a program to execute ls -Rl by the following system calls
                d. execvp

Date: 6th Sept, 2025.
============================================================================
*/
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>
#include <sys/types.h>

int main()
{
    pid_t pid = fork();
    if (pid == -1)
    {
        perror("Fork failed");
        exit(1);
    }
    if (!pid)
    {
        char *args[] = {"ls", "-Rl", NULL};
        execvp("ls", args);
        perror("execvp failed\n");
        exit(1);
    }
    else
    {
        wait(NULL);
        printf("Child process completed\n");
        exit(0);
    }
}
/*
rahul@Excalibur:~/Desktop/handson/list1$ cc 27e.c
rahul@Excalibur:~/Desktop/handson/list1$ ./a.out
.:
total 292
-rw-rw-r-- 1 rahul rahul  1739 Sep  5 22:34 10.c
-rw-rw-r-- 1 rahul rahul  2054 Sep  5 22:41 11a.c
-rw-rw-r-- 1 rahul rahul  1916 Sep  5 22:46 11b.c
-rw-rw-r-- 1 rahul rahul  1933 Sep  5 22:47 11c.c
-rw-r--r-- 1 rahul rahul    51 Sep  5 22:41 123.txt
-rw-rw-r-- 1 rahul rahul  1510 Sep  6 10:31 12.c
-rw-rw-r-- 1 rahul rahul  1380 Sep  6 10:54 13.c
-rw-rw-r-- 1 rahul rahul  1877 Sep  6 11:09 14.c
-rw-rw-r-- 1 rahul rahul  5186 Sep  6 11:15 15.c
-rw-rw-r-- 1 rahul rahul  1682 Sep  6 19:37 16a.c
-rw-rw-r-- 1 rahul rahul  1546 Sep  6 19:39 16b.c
-rw-rw-r-- 1 rahul rahul  1102 Sep  6 20:01 17a.c
-rw-rw-r-- 1 rahul rahul  2185 Sep  6 21:47 17b.c
-rw-rw-r-- 1 rahul rahul  2857 Sep  6 22:05 18a.c
-rw-rw-r-- 1 rahul rahul  2851 Sep  6 22:11 18b.c
-rw-rw-r-- 1 rahul rahul  1274 Sep  6 21:50 18setup.c
-rw-rw-r-- 1 rahul rahul   862 Sep  6 22:34 19.c
-rw-rw-r-- 1 rahul rahul  1191 Sep  5 19:33 1a.c
-rw-rw-r-- 1 rahul rahul  1026 Sep  5 19:38 1b.c
-rw-rw-r-- 1 rahul rahul  1034 Sep  5 19:41 1c.c
-rw-rw-r-- 1 rahul rahul  1846 Sep  6 22:41 20.c
-rw-rw-r-- 1 rahul rahul   930 Sep  6 22:57 21.c
-rw-rw-r-- 1 rahul rahul  1584 Sep  6 23:13 22.c
-rw-r--r-- 1 rahul rahul    51 Sep  5 22:42 234.txt
-rw-rw-r-- 1 rahul rahul  2313 Sep  6 23:29 23.c
-rw-rw-r-- 1 rahul rahul  1063 Sep  6 23:42 24.c
-rw-rw-r-- 1 rahul rahul  1475 Sep  7 11:45 25.c
-rw-rw-r-- 1 rahul rahul  1077 Sep  7 12:20 26a.c
-rw-rw-r-- 1 rahul rahul  1286 Sep  7 12:22 26b.c
-rw-rw-r-- 1 rahul rahul   543 Sep  7 12:13 26hello.c
-rw-rw-r-- 1 rahul rahul  3584 Sep  7 12:34 27a.c
-rw-rw-r-- 1 rahul rahul  3594 Sep  7 12:37 27b.c
-rw-rw-r-- 1 rahul rahul  3700 Sep  7 12:53 27c.c
-rw-rw-r-- 1 rahul rahul  3717 Sep  7 12:58 27d.c
-rw-rw-r-- 1 rahul rahul   796 Sep  7 12:59 27e.c
-rw-rw-r-- 1 rahul rahul  1650 Sep  5 19:50 2.c
-rw-r--r-- 1 rahul rahul    51 Sep  5 22:47 345.txt
-rw-rw-r-- 1 rahul rahul   899 Sep  5 19:54 3.c
-rw-rw-r-- 1 rahul rahul  1185 Sep  5 20:00 4.c
-rw-rw-r-- 1 rahul rahul  1195 Sep  5 20:04 5.c
-rw-rw-r-- 1 rahul rahul   789 Sep  5 20:07 6.c
-rw-rw-r-- 1 rahul rahul  1436 Sep  5 22:08 7.c
-rw-rw-r-- 1 rahul rahul  1140 Sep  5 22:11 8.c
-rw-rw-r-- 1 rahul rahul  1744 Sep  5 22:32 9.c
-rw-r--r-- 1 rahul rahul    30 Sep  5 22:17 abc.txt
-rwxrwxr-x 1 rahul rahul 16168 Sep  7 12:59 a.out
-rw-r--r-- 1 rahul rahul    47 Sep  5 22:08 copy_content.txt
-rwxrwxr-x 1 rahul rahul 16008 Sep  7 12:12 hello
-rwxrwxr-x 1 rahul rahul 16216 Sep  6 23:42 orphan
-rw-r--r-- 1 rahul rahul    79 Sep  6 23:13 output.txt
-rwxrw-r-- 1 rahul rahul    24 Sep  6 22:10 records.dat
-rw-rw-r-- 1 rahul rahul    47 Sep  5 22:07 text.txt
-rwxrw-r-- 1 rahul rahul     4 Sep  6 20:11 ticket.dat
-rwxrw-r-- 1 rahul rahul     4 Sep  6 19:58 ticket.txt
-rwxrwxr-x 1 rahul rahul 16392 Sep  6 22:09 write_lock
-rwxrwxr-x 1 rahul rahul 16168 Sep  6 23:25 zombie
Child process completed
rahul@Excalibur:~/Desktop/handson/list1$
*/