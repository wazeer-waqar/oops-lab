
#include "Mystring.h"

// Default Constructor
Mystring::Mystring()
{
    size = 0;
    str = new char[1];
    str[0] = '\0';
}

// Parameterized Constructor
Mystring::Mystring(const char* s)
{
    size = 0;

    while (s[size] != '\0')
    {
        size++;
    }

    str = new char[size + 1];

    copy(str, s);
}

// Copy Constructor (Deep Copy)
Mystring::Mystring(const Mystring& obj)
{
    size = length(obj);

    str = new char[size + 1];

    copy(str, obj.str);
}

// Length Function
int Mystring::length(const Mystring& obj) const
{
    int count = 0;

    while (obj.str[count] != '\0')
    {
        count++;
    }

    return count;
}

// Copy Function
void Mystring::copy(char* dest, const char* source)
{
    int i = 0;

    while (source[i] != '\0')
    {
        dest[i] = source[i];
        i++;
    }

    dest[i] = '\0';
}

// Get Size
int Mystring::getsize() const
{
    return size;
}

// Get String
int Mystring::getstr() const
{
    return 0;
}

// Assignment Operator
Mystring& Mystring::operator=(const Mystring& obj)
{
    if (this != &obj)
    {
        char* temp = new char[obj.size + 1];

        copy(temp, obj.str);

        delete[] str;

        str = temp;
        size = obj.size;
    }

    return *this;
}

// Plus Operator
Mystring Mystring::operator+(const Mystring& obj) const
{
    char* temp = new char[size + obj.size + 1];

    int i = 0;

    while (str[i] != '\0')
    {
        temp[i] = str[i];
        i++;
    }

    int j = 0;

    while (obj.str[j] != '\0')
    {
        temp[i] = obj.str[j];
        i++;
        j++;
    }

    temp[i] = '\0';

    Mystring result(temp);

    delete[] temp;

    return result;
}

// Subscript Operator
char* Mystring::operator[](int index)
{
    if (index < 0 || index >= size)
    {
        throw out_of_range("Invalid index");
    }

    return &str[index];
}

// Equality Operator
bool Mystring::operator==(const Mystring obj) const
{
    if (size != obj.size)
        return false;

    for (int i = 0; i < size; i++)
    {
        if (str[i] != obj.str[i])
            return false;
    }

    return true;
}

// Less Than Operator
bool Mystring::operator<(const Mystring obj) const
{
    int i = 0;

    while (str[i] != '\0' && obj.str[i] != '\0')
    {
        if (str[i] < obj.str[i])
            return true;

        if (str[i] > obj.str[i])
            return false;

        i++;
    }

    return str[i] < obj.str[i];
}

// Greater Than Operator
bool Mystring::operator>(const Mystring obj) const
{
    return obj < *this;
}

// Destructor
Mystring::~Mystring()
{
    delete[] str;
}

// Output Operator
ostream& operator<<(ostream& out, const Mystring& obj)
{
    out << obj.getstr();

    return out;
}

// Input Operator
istream& operator>>(istream& in, const Mystring& obj)
{
    string input;

    if (in >> input)
    {
        Mystring temp(input.c_str());
        const_cast<Mystring&>(obj) = temp;
    }

    return in;
}
