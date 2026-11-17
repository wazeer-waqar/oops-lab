
#ifndef DARRAY_H
#define DARRAY_H

#include <iostream>
using namespace std;

class DArray
{
private:
    int* arr{};
    int size{};
    int capacity{};
public:
    DArray();
    void push_back(int );
    int size1() const;
    int capacity1() const;
    // DArray& operator=(const DArray& other);
     int& operator[](int index) const;
    ~DArray();
};
ostream& operator<<(ostream& out, const DArray& d);

#endif

