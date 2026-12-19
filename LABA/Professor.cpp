#include "Professor.h"

Professor::Professor() : cafedra(new char[5]{"None"}) {};
Professor::Professor(const char *newcafedra) : cafedra(nullptr)
{
    set_cafedra(newcafedra);
}

Professor::Professor(const Professor &other) : Person(other), cafedra(nullptr)
{
    set_cafedra(other.cafedra);
}

Professor::~Professor()
{
    delete[] this->cafedra;
    this->cafedra = nullptr;
}

Professor::Professor(const char *fullName, const char *cafedra) : Person(fullName), cafedra(nullptr)
{
    set_cafedra(cafedra);
}

Professor &Professor::operator=(const Professor &other)
{
    if (this != &other)
    {
        Person::operator=(other);
        set_cafedra(other.cafedra);
    }
    return *this;
}

Professor::Professor(Professor &&other) noexcept
{
    Person(std::move(other));
    this->cafedra = other.cafedra;
    other.cafedra = nullptr;
}

Professor &Professor::operator=(Professor &&other) noexcept
{
    if (this != &other)
    {
        Person::operator=(std::move(other));
        delete[] this->cafedra;
        this->cafedra = other.cafedra;
        other.cafedra = nullptr;
    }
    return *this;
}

void Professor::set_cafedra(const char *newcafedra)
{
    if (this->cafedra != newcafedra && newcafedra != nullptr)
    {
        delete[] this->cafedra;
        this->cafedra = new char[strlen(newcafedra) + 1];
        strncpy(this->cafedra, newcafedra, strlen(newcafedra) + 1);
    }
}

const char *Professor::get_cafedra() const
{
    return this->cafedra;
}

void Professor::input(std::istream &in)
{
    Person::input(in);
    char *newcafedra = new char[100];
    std::cout << " Enter the cafedra " << '\n';
    in.getline(newcafedra, 100);
    set_cafedra(newcafedra);
    delete[] newcafedra;
}

void Professor::print(std::ostream &out) const
{
    Person::print(out);
    out << cafedra << ' ';
}
