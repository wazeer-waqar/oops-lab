#include<iostream>
using namespace std;

class friction{
    private:
    int num{};
    int den{};
    public:
    
    friction(){
        cout<<"default constructor called"<<endl;
    }

    friction(int numerator, int denominator){
        num = numerator;
        den = denominator;
        cout<<"2 variable constructor called"<<endl;
    }

    friction(int){
        cout<<"1 variable constructor called"<<endl;
    }
    // public:
    // void frictional_force(){
    //     cout<<"frictional force is the force that opposes the relative motion or tendency of such motion of two surfaces in contact."<<endl;
    
};


int main(){
    friction f1, f2(0), f3(90);
}