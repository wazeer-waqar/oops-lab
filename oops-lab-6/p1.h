
#ifndef p1_H
#define p1_H

#include <iostream>
using namespace std;

class Darray{
private:
    int* arr{};
    int size{};
    int capacity{};
public:
Darray ();
// Darray (int* arr);
void push_back(int);
Darray& operator=(const Darray& other);
friend ostream& operator<<(ostream& out, const Darray& d);
~Darray();
};
#endif