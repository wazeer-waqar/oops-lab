#include <iostream>
#include <cstring>
using namespace std;

// Parent Class
class Person {
protected:
    char* firstName;
    char middleName;
    char* lastName;

public:
    Person(const char* f, char m, const char* l) {

        firstName = new char[strlen(f) + 1];
        strcpy(firstName, f);

        middleName = m;

        lastName = new char[strlen(l) + 1];
        strcpy(lastName, l);

        cout << "Person Constructor Called" << endl;
    }

    // Getters
    const char* getFirstName() const {
        return firstName;
    }

    char getMiddleName() const {
        return middleName;
    }

    const char* getLastName() const {
        return lastName;
    }

    ~Person() {
        delete[] firstName;
        delete[] lastName;
    }
};

// Derived Class
class Title : public Person {
private:
    string title;

public:
    Title(const char* f, char m, const char* l, string t)
        : Person(f, m, l) {

        title = t;
        cout << "Title Constructor Called" << endl;
    }

    string getTitle() const {
        return title;
    }
};

// Ostream Operator (No Friend)
ostream& operator<<(ostream& out, const Title& obj) {

    out << obj.getTitle() << " "
        << obj.getFirstName() << " "
        << obj.getMiddleName() << ". "
        << obj.getLastName();

    return out;
}

int main() {

    Title t1("Ali", 'A', "Khan", "Mr.");
    Title t2("Sara", 'B', "Ahmed", "Mrs.");

    cout << "\n" << t1 << endl;
    cout << t2 << endl;

    return 0;
}