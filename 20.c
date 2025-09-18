/*
============================================================================
Name : 20.c
Author : Rahul Dubey
Description : Find out the priority of your running program. Modify the priority with nice command.

Date: 5th Sept, 2025.
============================================================================
*/

int main()
{
    while (1)
        ;
    return 0;
}

/*
Output
rahul@Excalibur:~/Desktop/handson/list1$ cc 20.c
rahul@Excalibur:~/Desktop/handson/list1$ ./a.out &
[1] 10936
rahul@Excalibur:~/Desktop/handson/list1$ ps -l
F S   UID     PID    PPID  C PRI  NI ADDR SZ WCHAN  TTY          TIME CMD
0 S  1000    6344    6327  0  80   0 -  5058 do_wai pts/1    00:00:00 bash
0 R  1000   10936    6344 99  80   0 -   638 -      pts/1    00:01:16 a.out
4 R  1000   11099    6344  0  80   0 -  5664 -      pts/1    00:00:00 ps
rahul@Excalibur:~/Desktop/handson/list1$ kill 10936
[1]+  Terminated              ./a.out
rahul@Excalibur:~/Desktop/handson/list1$ nice -n 15 ./a.out &
[1] 11184
rahul@Excalibur:~/Desktop/handson/list1$ ps -l
F S   UID     PID    PPID  C PRI  NI ADDR SZ WCHAN  TTY          TIME CMD
0 S  1000    6344    6327  0  80   0 -  5187 do_wai pts/1    00:00:00 bash
0 R  1000   11184    6344 99  95  15 -   638 -      pts/1    00:00:03 a.out
4 R  1000   11200    6344  0  80   0 -  5664 -      pts/1    00:00:00 ps
rahul@Excalibur:~/Desktop/handson/list1$ renice -n 17 -p 11184
11184 (process ID) old priority 15, new priority 17
rahul@Excalibur:~/Desktop/handson/list1$ ps -l
F S   UID     PID    PPID  C PRI  NI ADDR SZ WCHAN  TTY          TIME CMD
0 S  1000    6344    6327  0  80   0 -  5187 do_wai pts/1    00:00:00 bash
0 R  1000   11184    6344 99  97  17 -   638 -      pts/1    00:00:44 a.out
4 R  1000   11788    6344 99  80   0 -  5664 -      pts/1    00:00:00 ps
rahul@Excalibur:~/Desktop/handson/list1$
*/