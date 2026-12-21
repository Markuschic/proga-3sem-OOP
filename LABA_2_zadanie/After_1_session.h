#ifndef AFTER_1_SESSION
#define AFTER_1_SESSION
#include "Student2.h"

class Stud_after1 : public Student
{
protected:
    int grades_1_session[4];

public:
    Stud_after1() = delete;
    Stud_after1(const std::string &, int, int, int, const int (&)[4]);
    Stud_after1(const Stud_after1 &);
    Stud_after1 &operator=(const Stud_after1 &);
    ~Stud_after1() = default;
    Stud_after1(Stud_after1 &&) noexcept;
    Stud_after1 &operator=(Stud_after1 &&) noexcept;
    void set_grades(const int &);
    void get_grades(std::ostream &) const;
    virtual float average_score() const;
    void print(std::ostream &) const override;
};
#endif