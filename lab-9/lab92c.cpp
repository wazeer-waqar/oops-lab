#include "lab92a.h"
#include "lab92b.h"
#include "lab92c.h"
#include<iostream>
using namespace std;
C::C(const char*a , const char* b,const char* c): A(a), B(b){
    assign( c, cptr);
}

void C::print(){
    A::print();
    B::print();
    cout<<cptr<<endl;
}