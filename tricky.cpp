#include <iostream>
using namespace std;
int main(){
    int a=4;
    int &b=a;
    int c=5;
    b=c;
    cout<<a<<" "<<b<<" "<<c;
}