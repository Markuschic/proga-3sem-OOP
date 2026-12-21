#include "Student2.h"

int Student::id_counter = 0;
// Student::Student() : person_id(id_counter), record_book(0), name("None"), course(0), group(0) {}

Student::Student(const Student &other) : person_id(++id_counter), record_book(other.record_book)
{
    this->name = other.name;
    this->course = other.course;
    this->group = other.group;
}

Student::Student(const std::string &newname, int newcourse, int newgroup, int newrecord_book)
    : person_id(++id_counter), record_book(newrecord_book), name(newname), course(newcourse), group(newgroup)
{
    this->name = newname;
    this->course = newcourse;
    this->group = newgroup;
}

Student &Student::operator=(const Student &other)
{
    if (this != &other)
    {
        this->name = other.name;
        this->course = other.course;
        this->group = other.group;
    }
    return *this;
}

Student::Student(Student &&other) noexcept : person_id(++id_counter), record_book(other.record_book)
{
    if (this != &other)
    {
        this->name = std::move(other.name);
        other.name = "None";
        this->course = other.course;
        this->group = other.group;
    }
}

Student &Student::operator=(Student &&other) noexcept
{
    if (this != &other)
    {
        this->name = std::move(other.name);
        other.name = "None";
        this->course = other.course;
        other.course = 0;
        this->group = other.group;
        other.group = 0;
    }
    return *this;
}

void Student::set_name(const std::string &newname)
{
    this->name = newname;
}

void Student::set_course(const int &newcourse)
{
    this->course = newcourse;
}

void Student::set_group(const int &newgroup)
{
    this->group = newgroup;
}

std::string Student::get_name() const
{
    return this->name;
}

int Student::get_course() const
{
    return this->course;
}

int Student::get_group() const
{
    return this->group;
}

void Student::print(std::ostream &out) const
{
    out << " Student: " << '\n';
    out << name << ", " << group << ", " << course << ", " << record_book << ", " << person_id << '\n';
}
std::ostream &operator<<(std::ostream &out, const Student &other)
{
    other.print(out);
    return out;
}
