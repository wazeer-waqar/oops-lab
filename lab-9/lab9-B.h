
#ifndef LAB9B_H
#define LAB9B_H

#include<iostream>
using namespace std;
 
class B {
   char BChar{};
   protected:
     void print() {
           cout << "BChar  = "
               << BChar << endl;
     }
public:
 B(char b);
};
#endif