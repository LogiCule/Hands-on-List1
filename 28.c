/*
============================================================================
Name : 28.c
Author : Rahul Dubey
Description : 28. Write a program to get maximum and minimum real time priority.

Date: 6th Sept, 2025.
============================================================================
*/

#include <stdio.h>
#include <sched.h>

void print_min_max(int policy)
{
    int min_priority = sched_get_priority_min(policy);
    int max_priority = sched_get_priority_max(policy);

    if (min_priority == -1 || max_priority == -1)
    {
        perror("sched_get_priority_min/max");
        return;
    }

    printf("Minimum Priority: %d\n", min_priority);
    printf("Maximum Priority: %d\n", max_priority);
}
int main()
{
    printf("Priorities for FIFO:\n");
    print_min_max(SCHED_FIFO);
    printf("Priorities for Round Robin:\n");
    print_min_max(SCHED_RR);
    return 0;
}

/*
Output
rahul@Excalibur:~/Desktop/handson/list1$ cc 28.c
rahul@Excalibur:~/Desktop/handson/list1$ ./a.out
Priorities for FIFO:
Minimum Priority: 1
Maximum Priority: 99
Priorities for Round Robin:
Minimum Priority: 1
Maximum Priority: 99
rahul@Excalibur:~/Desktop/handson/list1$
*/