#include "lab9-A.h"
#include "lab9-B.h"
#include "lab9-C.h"

C::C(int num, char ch, double dbl) : A{num}, B{ch}, CDouble{dbl} {}


void C:: print() {
       B::print();
       cout << "CDouble = " << CDouble << endl;
       A::print();
   }
