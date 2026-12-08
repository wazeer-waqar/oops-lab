#include "lab92b.h"
#include "lab92a.h"
#include<iostream>
using namespace std;
B :: B(const char* n){
    assign( n,cptr);
}
void B:: print(){
    cout<<cptr<<endl;
}