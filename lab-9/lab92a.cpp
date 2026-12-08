#include "lab92a.h"
#include<iostream>
using namespace std;


A::A(const char* a){
    assign( a,cptr);
}

void A::print (){
    cout<<cptr<<endl;
}