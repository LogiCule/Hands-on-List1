/*
============================================================================
Name : 17a.c
Author : Rahul Dubey
Description : Write a program to simulate online ticket reservation. Implement write lock
Write a program to open a file, store a ticket number and exit.

Date: 4th Sept, 2025.
============================================================================
*/

#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>

struct ticket
{
    int ticket_number;
};

int main()
{
    int fd = open("ticket.dat", O_RDWR | O_CREAT, 0766);
    if (fd == -1)
    {
        perror("Error opening file");
        return 1;
    }
    struct ticket t;
    t.ticket_number = 1;

    int write_status = write(fd, &t, sizeof(t));
    if (write_status == -1)
    {
        perror("Error writing to file");
        close(fd);
        return 1;
    }
    printf("Ticket data base intialized.\n");
    close(fd);
    return 0;
}
/*
Output
rahul@Excalibur:~/Desktop/handson/list1$ cc 17a.c
rahul@Excalibur:~/Desktop/handson/list1$ ./a.out
Ticket data base intialized.
rahul@Excalibur:~/Desktop/handson/list1$
*/