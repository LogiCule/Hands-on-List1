/*
============================================================================
Name : 19.c
Author : Rahul Dubey
Description : Write a program to find out time taken to execute getpid system call.
                Use time stamp counter.

Date: 4th Sept, 2025.
============================================================================
*/

#include <stdio.h>
#include <unistd.h>
#include <sys/time.h>
unsigned long long rdtsc()
{
    unsigned long long dst;
    __asm__ __volatile__("rdtsc" : "=A"(dst));
    return dst;
}

int main()
{
    long long int start, end;

    start = rdtsc();

    getpid();
    end = rdtsc();

    printf(" Difference is : %llu\n", end - start);

    return 0;
}

/*
rahul@Excalibur:~/Desktop/handson/list1$ cc 19.c
rahul@Excalibur:~/Desktop/handson/list1$ ./a.out
 Difference is : 17117
rahul@Excalibur:~/Desktop/handson/list1$
*/