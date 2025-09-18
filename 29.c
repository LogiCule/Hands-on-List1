/*
============================================================================
Name : 29.c
Author : Rahul Dubey
Description : Write a program to get scheduling policy and modify the scheduling policy (SCHED_FIFO,
SCHED_RR).

Date: 6th Sept, 2025.
============================================================================
*/
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sched.h>
#include <sys/types.h>

void print_policy(int policy)
{
    switch (policy)
    {
    case SCHED_FIFO:
        printf("SCHED_FIFO\n");
        break;
    case SCHED_RR:
        printf("SCHED_RR\n");
        break;
    case SCHED_OTHER:
        printf("SCHED_OTHER\n");
        break;
    default:
        printf("Unknown Policy\n");
    }
}
int main()
{
    pid_t pid = getpid();

    if (pid == -1)
    {
        perror("Error in getting process id\n");
        exit(1);
    }
    int current_policy = sched_getscheduler(pid);
    if (current_policy == -1)
    {
        perror("Error in getting current scheduling policy\n");
        exit(1);
    }
    printf("Current Scheduling Policy: ");
    print_policy(current_policy);
    int new_policy;
    int choice;
    printf("Select new scheduling policy:\n1. SCHED_FIFO\n2. SCHED_RR\n3. SCHED_OTHER\n");
    scanf("%d", &choice);
    if (choice < 0 || choice > 3)
    {
        printf("Invalid choice\n");
        exit(1);
    }
    switch (choice)
    {
    case 1:
        new_policy = SCHED_FIFO;
        break;
    case 2:
        new_policy = SCHED_RR;
        break;
    case 3:
        new_policy = SCHED_OTHER;
        break;
    }
    struct sched_param param;
    param.sched_priority = 10;
    int sched_status = sched_setscheduler(pid, new_policy, &param);
    if (sched_status == -1)
    {
        perror("Error in setting new scheduling policy\n");
        exit(1);
    }
    int updated_policy = sched_getscheduler(pid);
    if (updated_policy == -1)
    {
        perror("Error in getting updated scheduling policy\n");
        exit(1);
    }
    printf("Updated Scheduling Policy: ");
    print_policy(updated_policy);
    return 0;
}
/*
Output
rahul@Excalibur:~/Desktop/handson/list1$ cc 29.c
rahul@Excalibur:~/Desktop/handson/list1$ ./a.out
Current Scheduling Policy: SCHED_OTHER
Select new scheduling policy:
1. SCHED_FIFO
2. SCHED_RR
3. SCHED_OTHER
2
Error in setting new scheduling policy
: Operation not permitted
rahul@Excalibur:~/Desktop/handson/list1$ sudo ./a.out
[sudo] password for rahul:
Current Scheduling Policy: SCHED_OTHER
Select new scheduling policy:
1. SCHED_FIFO
2. SCHED_RR
3. SCHED_OTHER
2
Updated Scheduling Policy: SCHED_RR
rahul@Excalibur:~/Desktop/handson/list1$
*/