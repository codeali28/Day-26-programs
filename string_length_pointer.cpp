// Write a program to find length of string using pointers

#include<iostream>
using namespace std;

int main()
{
    char str[] = "Programming";
    char *ptr;
    int length = 0;

    ptr = str;

    while(*ptr != '\0')
    {
        length++;
        ptr++;
    }

    cout<<"Length of string is: "<<length;

    return 0;
}