
#ifndef LAB9C_H
#define LAB9C_H

#include<iostream>
using namespace std;

class C: public A, public B {
   double CDouble{};
   public:
     C(int num, char ch, double dbl);
     void print();
    
};
#endif