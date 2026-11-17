#include "pushback.h"
#include<iostream>
using namespace std;

DArray::DArray(){
    arr = new int[1];
    size=0;
    capacity=1;
}

void DArray::push_back(int num){
    if(size==capacity){
        capacity*=2;
        int* temp = new int[capacity];

         for (int i = 0; i < size; i++)
        {
            temp[i] = arr[i];
        }
        delete[] arr;
        arr = temp;
    }
    arr[size] = num;

    size++;
}

int DArray::size1() const
{
    return size;
}

int DArray::capacity1() const
{
    return capacity;
}


 int& DArray::operator[](int index) const
{
    return arr[index];
}


DArray::~DArray()
{
    delete[] arr;
}

ostream& operator<<(ostream& out, const DArray& d)
{
    for (int i = 0; i < d.size1(); i++)
    {
        out << d[i] << " ";
    }

    return out;
}