#include "Person.h"
#include <cstring>

Person::Person() : fullName(new char[5]{"None"}) {};
Person::Person(const char *newname) : fullName(new char[strlen(newname) + 1])
{
    strncpy(this->fullName, newname, strlen(newname) + 1);
}
Person::Person(const Person &other) : fullName(new char[strlen(other.fullName) + 1])
{
    strncpy(this->fullName, other.fullName, strlen(other.fullName) + 1);
}

Person &Person::operator=(const Person &other)
{
    if (this != &other)
    {
        char *newname = new char[strlen(other.fullName) + 1];
        strncpy(newname, other.fullName, strlen(other.fullName) + 1);
        delete[] this->fullName;
        this->fullName = newname;
    }
    return *this;
}
Person::~Person()
{
    delete[] this->fullName;
    this->fullName = nullptr;
}

Person::Person(Person &&other) noexcept : fullName(other.fullName)
{
    other.fullName = nullptr;
}

Person &Person::operator=(Person &&other) noexcept
{
    if (this != &other)
    {
        delete[] this->fullName;
        this->fullName = other.fullName;
        other.fullName = nullptr;
    }
    return *this;
}

const char *Person::get_fullName() const
{
    return this->fullName;
}

void Person::set_fullName(const char *fullName)
{
    if (this->fullName != fullName && fullName != nullptr)
    {
        delete[] this->fullName;
        this->fullName = new char[strlen(fullName) + 1];
        strncpy(this->fullName, fullName, strlen(fullName) + 1);
    }
}

void Person::print(std::ostream &out) const
{
    out << fullName << ", ";
}

void Person::input(std::istream &in)
{
    char *tempName = new char[100];
    std::cout << " Enter the name " << '\n';
    in.getline(tempName, 100);
    set_fullName(tempName);
    delete[] tempName;
}

std::ostream &operator<<(std::ostream &out, const Person &other)
{
    other.print(out);
    return out;
}

std::istream &operator>>(std::istream &in, Person &other)
{
    other.input(in);
    return in;
}

// Person& operator=(const Person& other) {
//     if (this != &other) {
//         Person temp(other);
//         std::swap(fullName, temp.fullName);
//     }
//     return *this;
// }
// можно писать оператор присваивания копированием таким образом чтобы не париться с адресами