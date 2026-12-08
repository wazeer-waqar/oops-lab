
#ifndef LAB9A_H
#define LAB9A_H

#include<iostream>
using namespace std;

class A {
   int Anum{};
   protected:
     void print() {
           cout << "Anum  =  "
               << Anum << endl;
     }
public:
A(int num);
};
#endif