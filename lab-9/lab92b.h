#ifndef LAB92B_H
#define LAB92B_H

class B {
   char* cptr;
   protected:
     void print ();
public:
    B(const char*);
     ~B(){
        delete[] cptr;
    }
};
#endif