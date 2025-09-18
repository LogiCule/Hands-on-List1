/*
============================================================================
Name : 26hello.c
Author : Rahul Dubey
Description : Write a program to execute an executable program.
this the executable program that will run by 26a.c and 26b.c
Date: 6th Sept, 2025.
============================================================================
*/
#include <stdio.h>

int main(int argc, char *args[])
{
    if (argc == 1)
    {
        printf("Hello, world!\n");
    }
    else
    {
        printf("Hello, %s!\n", args[1]);
    }
    return 0;
}