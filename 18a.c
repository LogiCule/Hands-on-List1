/*
============================================================================
Name : 18a.c
Author : Rahul Dubey
Description : Write a program to perform Record locking.
                a. Implement write lock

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

int main(int argc, char *args[])
{
    if (argc != 2)
    {
        printf("Usage: ./a.out <record_id>\n");
        return 1;
    }
    int record_id = args[1][0] - '0';
    if (record_id < 1 || record_id > 3)
    {
        printf("Record id should be between 1 to 3\n");
        return 1;
    }
    int fd = open("records.dat", O_RDWR);
    if (fd == -1)
    {
        perror("Error opening file");
        return 1;
    }
    struct flock lock;
    lock.l_type = F_WRLCK;
    lock.l_whence = SEEK_SET;
    lock.l_start = (record_id - 1) * sizeof(struct record);
    lock.l_len = sizeof(struct record);
    int lock_status = fcntl(fd, F_SETLKW, &lock);
    if (lock_status == -1)
    {
        perror("Error locking record");
        close(fd);
        return 1;
    }
    printf("Record %d locked. Accessing record...\n", record_id);
    lseek(fd, (record_id - 1) * sizeof(struct record), SEEK_SET);
    struct record rec;
    int read_status = read(fd, &rec, sizeof(struct record));
    if (read_status == -1)
    {
        perror("Error reading record");
        lock.l_type = F_UNLCK;
        fcntl(fd, F_SETLK, &lock);
        close(fd);
        return 1;
    }
    printf("Record ID: %d, Value: %d\n", rec.id, rec.value);
    rec.value += 50;
    lseek(fd, (record_id - 1) * sizeof(struct record), SEEK_SET);
    int write_status = write(fd, &rec, sizeof(struct record));
    if (write_status == -1)
    {
        perror("Error writing record");
        lock.l_type = F_UNLCK;
        fcntl(fd, F_SETLK, &lock);
        close(fd);
        return 1;
    }
    printf("Record ID: %d updated to Value: %d\n", rec.id, rec.value);
    lock.l_type = F_UNLCK;
    printf("Press any key to unlock record %d...\n", record_id);
    getchar();
    int unlock_status = fcntl(fd, F_SETLK, &lock);
    if (unlock_status == -1)
    {
        perror("Error unlocking record");
        close(fd);
        return 1;
    }
    return 0;
}
/*
Output
rahul@Excalibur:~/Desktop/handson/list1$ cc 18a.c 
rahul@Excalibur:~/Desktop/handson/list1$ ./a.out 
Usage: ./a.out <record_id>
rahul@Excalibur:~/Desktop/handson/list1$ ./a.out 1
Record 1 locked. Accessing record...
Record ID: 1, Value: 100
Record ID: 1 updated to Value: 150
Press any key to unlock record 1...

rahul@Excalibur:~/Desktop/handson/list1$ ./a.out 2
Record 2 locked. Accessing record...
Record ID: 2, Value: 200
Record ID: 2 updated to Value: 250
Press any key to unlock record 2...

*/