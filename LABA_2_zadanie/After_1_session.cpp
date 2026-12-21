#include "After_1_session.h"

// Stud_after1::Stud_after1() : grades_1_session{0} {}
Stud_after1::Stud_after1(const std::string &name, int course, int group, int record_book, const int (&arr)[4])
    : Student(name, course, group, record_book)
{
    for (int i = 0; i < 4; ++i)
    {
        this->grades_1_session[i] = arr[i];
    }
}
Stud_after1::Stud_after1(const Stud_after1 &other) : Student(other)
{
    for (int i = 0; i < 4; ++i)
    {
        this->grades_1_session[i] = other.grades_1_session[i];
    }
}

Stud_after1 &Stud_after1::operator=(const Stud_after1 &other)
{
    if (this != &other)
    {
        Student::operator=(other);
        for (int i = 0; i < 4; ++i)
        {
            this->grades_1_session[i] = other.grades_1_session[i];
        }
    }
    return *this;
}

Stud_after1::Stud_after1(Stud_after1 &&other) noexcept : Student(std::move(other))
{
    for (int i = 0; i < 4; ++i)
    {

        this->grades_1_session[i] = std::move(other.grades_1_session[i]);
    }
}

Stud_after1 &Stud_after1::operator=(Stud_after1 &&other) noexcept
{
    if (this != &other)
    {
        Student::operator=(std::move(other));
        for (int i = 0; i < 4; ++i)
        {
            this->grades_1_session[i] = std::move(other.grades_1_session[i]);
            other.grades_1_session[i] = 0;
        }
    }
    return *this;
}

void Stud_after1::set_grades(const int &new_grades)
{
    for (int i = 0; i < 4; ++i)
    {
        this->grades_1_session[i] = new_grades;
    }
}

void Stud_after1::get_grades(std::ostream &out) const
{
    for (int i = 0; i < 4; ++i)
    {
        out << grades_1_session[i] << '\t';
    }
}

float Stud_after1::average_score() const
{
    float average = 0;
    for (int i = 0; i < 4; ++i)
    {
        average += grades_1_session[i];
    }
    return average / 4;
}

void Stud_after1::print(std::ostream &out) const
{
    Student::print(out);
    out << " Grades after 1 session: " << '\n';
    for (int i = 0; i < 4; ++i)
    {
        out << grades_1_session[i] << '\t';
    }
    std::cout << '\n';
}
