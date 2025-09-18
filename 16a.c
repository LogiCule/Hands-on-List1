/*
============================================================================
Name : 16a.c
Author : Rahul Dubey
Description : Write a program to perform mandatory locking.
                a. Implement write lock

Date: 4th Sept, 2025.
============================================================================
*/

#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>

int main(int argc, char *args[])
{
    if (argc != 2)
    {
        printf("Usage: ./a.out <file_name>\n");
        return 1;
    }
    struct flock lock;
    lock.l_type = F_WRLCK;
    lock.l_whence = SEEK_SET;
    lock.l_start = 0;
    lock.l_len = 0;
    char *file_name = args[1];

    int fd = open(file_name, O_RDWR);
    if (fd == -1)
    {
        perror("Error opening file\n");
        return 1;
    }
    printf("Waiting for Lock...\n");
    int lock_status = fcntl(fd, F_SETLKW, &lock);

    if (lock_status == -1)
    {
        perror("Error in acquiring lock\n");
        return 1;
    }
    printf("Lock acquired on %s\n", file_name);
    printf("Press Enter to release the lock...\n");
    getchar();
    lock.l_type = F_UNLCK;
    lock_status = fcntl(fd, F_SETLK, &lock);
    if (lock_status == -1)
    {
        perror("Error in releasing lock\n");
        return 1;
    }
    printf("Lock released on %s\n", file_name);
    close(fd);
    return 0;
}
/*
Output
rahul@Excalibur:~/Desktop/handson/list1$ cc 16a.c 
rahul@Excalibur:~/Desktop/handson/list1$ ./a.out 
Usage: ./a.out <file_name>
rahul@Excalibur:~/Desktop/handson/list1$ ./a.out 2.c 
Waiting for Lock...
Lock acquired on 2.c
Press Enter to release the lock...

Lock released on 2.c
rahul@Excalibur:~/Desktop/handson/list1$ 
*/
