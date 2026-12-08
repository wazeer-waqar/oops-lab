#ifndef LAB92A_H
#define LAB92A_H

inline int len(const char* a) {
    int count = 0;
    if (!a) return 0;
    while (a[count] != '\0') {
        count++;
    }
    return count;
}

inline void assign(const char* src, char*& destination) {
    int size1 = len(src);
    destination = new char[size1 + 1];
    for (int i = 0; i < size1; i++) {
        destination[i] = src[i];
    }
    destination[size1] = '\0';
}


class A {
   char *cptr;
   protected:
     void print ();
public:
    A (const char*);
    ~A(){
        delete[] cptr;
    }
};
#endif