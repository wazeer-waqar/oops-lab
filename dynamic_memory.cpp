#include <iostream>
using namespace std;
class DynamicMemory
{
private:
    char *arr;
    int leng;
public:
    DynamicMemory(const char *p)
    {
        leng = length(p);
        arr = new char[leng + 1];
        for (int i = 0; i <= leng; i++)
        {
            arr[i] = p[i];
        }
    }
    int length(const char *arr)
    {
        int length1{};
        for (int i = 0; arr[i] != '\0'; i++)
        {
            length1++;
        }
        return length1;
    }
    void setlength(const char *q)
    {
        leng = length(q);
        delete[] arr;
        arr = new char[leng + 1];
        for (int i = 0; i <= leng; i++)
        {
            arr[i] = q[i];
        }
    }
    // char getlength(){
    //     return *arr;
    // }
    void display()
    {
        cout << "here is array  " << arr << endl;
    }
};
int main()
{
    DynamicMemory s1("Shakir");
    DynamicMemory s2(s1);
    s1.display();
    s2.display();
    s2.setlength("Shakira");
    s1.display();
    s2.display();
    // cout<<s2.getlength() ;
}