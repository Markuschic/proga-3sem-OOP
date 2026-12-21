#include "After_2_session.h"

Stud_after2::Stud_after2(const std::string &newname, int newcourse, int newgroup, int newrecord_book, const int (&arr1)[4], const int (&arr2)[5])
    : Stud_after1(newname, newcourse, newgroup, newrecord_book, arr1)
{
    for (int i = 0; i < 5; ++i)
    {
        this->grades_2_session[i] = arr2[i];
    }
}

Stud_after2::Stud_after2(const Stud_after2 &other) : Stud_after1(other)
{
    for (int i = 0; i < 5; ++i)
    {
        this->grades_2_session[i] = other.grades_2_session[i];
    }
}

Stud_after2 &Stud_after2::operator=(const Stud_after2 &other)
{
    if (this != &other)
    {
        Stud_after1::operator=(other);
        for (int i = 0; i < 5; ++i)
        {
            this->grades_2_session[i] = other.grades_2_session[i];
        }
    }
    return *this;
}

Stud_after2::Stud_after2(Stud_after2 &&other) noexcept : Stud_after1(std::move(other))
{
    for (int i = 0; i < 5; ++i)
    {
        this->grades_2_session[i] = other.grades_2_session[i];
    }
}

Stud_after2 &Stud_after2::operator=(Stud_after2 &&other) noexcept
{
    if (this != &other)
    {
        Stud_after1(std::move(other));
        for (int i = 0; i < 5; ++i)
        {
            this->grades_2_session[i] = std::move(other.grades_2_session[i]);
            other.grades_2_session[i] = 0;
        }
    }
    return *this;
}

void Stud_after2::set_grades(const int &new_grades)
{
    for (int i = 0; i < 5; ++i)
    {
        this->grades_2_session[i] = new_grades;
    }
}

void Stud_after2::get_grades(std::ostream &out) const
{
    for (int i = 0; i < 5; ++i)
    {
        out << grades_2_session[i] << '\t';
    }
}

float Stud_after2::average_score() const
{
    float summary_1_session = 0.0;
    float summary_2_session = 0.0;
    for (int i = 0; i < 4; ++i)
    {
        summary_1_session += grades_1_session[i];
    }
    for (int i = 0; i < 5; ++i)
    {
        summary_2_session += grades_2_session[i];
    }

    return (float)((summary_1_session + summary_2_session) / 9.0);
}

void Stud_after2::print(std::ostream &out) const
{
    Stud_after1::print(out);
    out << " Grades after 2 session: " << '\n';
    for (int i = 0; i < 5; ++i)
    {
        out << grades_2_session[i] << '\t';
    }
    out << '\n';
}