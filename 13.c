/*
============================================================================
Name : 13.c
Author : Rahul Dubey
Description : Write a program to wait for a STDIN for 10 seconds using select. Write a proper print statement to
verify whether the data is available within 10 seconds or not (check in $man 2 select).

Date: 4th Sept, 2025.
============================================================================
*/

#include <stdio.h>
#include <stdlib.h>
#include <sys/select.h>
#include <sys/time.h>
#include <unistd.h>

int main()
{

    fd_set readfds;
    struct timeval timeout;
    int ret;
    char buffer[100];

    FD_ZERO(&readfds);
    FD_SET(0, &readfds);
    timeout.tv_sec = 10;
    timeout.tv_usec = 0;

    ret = select(1, &readfds, NULL, NULL, &timeout);
    if (ret == -1)
    {
        perror("Error in select");
        return 1;
    }
    else if (ret)
    {
        printf("Data is available now.\n");
        read(0, buffer, sizeof(buffer));
        printf("Data entered : %s\n", buffer);
    }
    else
    {
        printf("No data within 10 seconds.\n");
    }
    return 0;
}

/*
Output
rahul@Excalibur:~/Desktop/handson/list1$ cc 13.c
rahul@Excalibur:~/Desktop/handson/list1$ ./a.out
134
Data is available now.
Data entered : 134

rahul@Excalibur:~/Desktop/handson/list1$ ./a.out
No data within 10 seconds.
rahul@Excalibur:~/Desktop/handson/list1$
*/