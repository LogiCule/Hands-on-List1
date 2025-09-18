/*
============================================================================
Name : 17b.c
Author : Rahul Dubey
Description : Write a program to simulate online ticket reservation. Implement write lock
open the file, implement write lock, read the ticket number, increment the number and print
the new ticket number then close the file.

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
    int fd = open("ticket.dat", O_RDWR);
    if (fd == -1)
    {
        perror("Error opening file");
        return 1;
    }
    struct ticket t;

    struct flock lock;

    lock.l_type = F_WRLCK;
    lock.l_whence = SEEK_SET;
    lock.l_start = 0;
    lock.l_len = 0;
    printf("Booking ticket...\n");
    int lock_status = fcntl(fd, F_SETLKW, &lock);
    if (lock_status == -1)
    {
        perror("Error acquiring lock");
        close(fd);
        return 1;
    }
    int read_status = read(fd, &t, sizeof(t));

    if (read_status == -1)
    {
        perror("Error reading file");
        close(fd);
        return 1;
    }
    lseek(fd, 0, SEEK_SET);
    int curr_ticket = t.ticket_number++;

    int write_status = write(fd, &t, sizeof(t));
    if (write_status == -1)
    {
        perror("Error writing file");
        close(fd);
        return 1;
    }
    printf("Press Enter to confirm the ticket booking...\n");
    getchar();
    printf("Old Ticket Number: %d\n", curr_ticket);
    printf("New Ticket Number: %d\n", t.ticket_number);
    lock.l_type = F_UNLCK;
    fcntl(fd, F_SETLK, &lock);
    close(fd);
    return 0;
}
/*
Output
Terminal 1:
rahul@Excalibur:~/Desktop/handson/list1$ cc 17b.c 
rahul@Excalibur:~/Desktop/handson/list1$ ./a.out 
Booking ticket...
Press Enter to confirm the ticket booking...

Old Ticket Number: 1
New Ticket Number: 2
rahul@Excalibur:~/Desktop/handson/list1$ 

Terminal 2:
rahul@Excalibur:~/Desktop/handson/list1$ ./a.out 
Booking ticket...
Press Enter to confirm the ticket booking...

Old Ticket Number: 2
New Ticket Number: 3
rahul@Excalibur:~/Desktop/handson/list1$ 
*/