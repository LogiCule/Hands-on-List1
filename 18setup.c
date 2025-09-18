/*
============================================================================
Name : 18setup.c
Author : Rahul Dubey
Description : Write a program to perform Record locking.
    Create three records in a file. Whenever you access a particular record, first lock it then modify/access
    to avoid race condition.

Date: 4th Sept, 2025.
============================================================================
*/
#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>

struct record
{
    int id;
    int value;
};

int main()
{
    int fd = open("records.dat", O_RDWR | O_CREAT, 0766);
    if (fd == -1)
    {
        perror("Error opening file");
        return 1;
    }
    struct record records[3] = {{1, 100}, {2, 200}, {3, 300}};
    int write_status = write(fd, records, sizeof(records));
    if (write_status == -1)
    {
        perror("Error writing file");
        close(fd);
        return 1;
    }
    printf("Records initialized successfully.\n");
    close(fd);
    return 0;
}

/*
Output
rahul@Excalibur:~/Desktop/handson/list1$ cc 18setup.c
rahul@Excalibur:~/Desktop/handson/list1$ ./a.out
Records initialized successfully.
rahul@Excalibur:~/Desktop/handson/list1$ ./a.out
Records initialized successfully.
rahul@Excalibur:~/Desktop/handson/list1$
*/