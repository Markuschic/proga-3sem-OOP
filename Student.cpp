#include "Student.h"

Student::Student() : course(0), group(0) {};
Student::Student(const char *newname, int32_t newcourse, int32_t newgroup) : Person(newname), course(newcourse), group(newgroup) {}
Student::Student(const Student &other) : Person(other), course(other.course), group(other.group) {}
Student &Student::operator=(const Student &other)
{
    if (this != &other)
    {
        Person::operator=(other);
        this->course = other.course;
        this->group = other.group;
    }
    return *this;
}

Student::Student(Student &&other) noexcept : Person(std::move(other)), course(other.course), group(other.group)
{
    other.course = 0;
    other.group = 0;
}

Student &Student::operator=(Student &&other) noexcept
{
    if (this != &other)
    {
        Person::operator=(std::move(other)); // перемещаем fullName
        this->course = other.course;
        other.course = 0;
        this->group = other.group;
        other.group = 0;
    }
    return *this;
}

int32_t Student::get_course() const
{
    return this->course;
}

int32_t Student::get_group() const
{
    return this->group;
}

void Student::set_course(int32_t newcourse)
{
    this->course = newcourse;
}

void Student::set_group(int32_t newgroup)
{
    this->group = newgroup;
}

void Student::input(std::istream &in)
{
    Person::input(in);
    std::cout << " Enter the course " << '\n';
    in >> course;
    in.ignore(); // игнорируем \n
    std::cout << " Enter the group " << '\n';
    in >> group;
    in.ignore();
}

void Student::print(std::ostream &out) const
{
    Person::print(out);
    out << course << ", " << group << ' ';
}
