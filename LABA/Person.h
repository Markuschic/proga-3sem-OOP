#ifndef PERSON
#define PERSON
#include <iostream>

class Person
{
protected:
    char *fullName;

public:
    Person();
    Person(const char *);
    Person(const Person &);
    virtual ~Person();
    Person(Person &&) noexcept;
    Person &operator=(Person &&) noexcept;
    Person &operator=(const Person &);
    const char *get_fullName() const;
    void set_fullName(const char *);
    virtual void print(std::ostream &) const;
    virtual void input(std::istream &);
    friend std::ostream &operator<<(std::ostream &, const Person &);
    friend std::istream &operator>>(std::istream &, Person &);
};
#endif