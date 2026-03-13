// Write a program to access array elements using pointers

#include<iostream>
using namespace std;

int main()
{
    int arr[5] = {10,20,30,40,50};
    int *ptr;

    ptr = arr;

    cout<<"Array elements using pointer:"<<endl;

    for(int i=0;i<5;i++)
    {
        cout<<*(ptr+i)<<" ";
    }

    return 0;
}