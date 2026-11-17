#include "p1.h"

#include<iostream>
using namespace std;

Darray:: Darray(){
     arr = new int[1];
    size=0;
    capacity=1;
}
// Darray :: Darray(int* num){
//     int size1=num.size();
//     arr=new int[size1];
//     for(int i{};i<size1;i++){
//         arr[i]=nums[i];
//     }
//     size=size1;
//     capacity=size1;

// }
void Darray::push_back(int num){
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

Darray& Darray::operator=(const Darray& other) {

        if (this != &other) {

            delete[] arr;

            size = other.size;
            capacity = other.capacity;

            arr = new int[capacity];

            for (int i = 0; i < size; i++) {
                arr[i] = other.arr[i];
            }
        }

        return *this;
    }

    ostream& operator<<(ostream& out, const Darray& d) {

    for (int i = 0; i < d.size; i++) {
        out << d.arr[i] << " ";
    }

    return out;
}

Darray::~Darray() {
    delete[] arr;
}
