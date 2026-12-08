#ifndef LAB92C_H
#define LAB92C_H
#include "lab92a.h"
#include "lab92b.h"

class C: public A, public B {
   char* cptr;
   public:
    C(const char* , const char*,const char*);
     void print (); 
   ~C(){
        delete[] cptr;
    }
};
#endif