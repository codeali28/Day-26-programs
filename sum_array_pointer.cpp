// Write a program to find sum of array elements using pointers

#include<iostream>
using namespace std;

int main()
{
    int arr[5] = {5,10,15,20,25};
    int *ptr;
    int sum = 0;

    ptr = arr;

    for(int i=0;i<5;i++)
    {
        sum = sum + *(ptr+i);
    }

    cout<<"Sum of array elements: "<<sum;

    return 0;
}