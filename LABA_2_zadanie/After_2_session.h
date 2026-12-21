#ifndef AFRER_2_SESSION
#define AFRER_2_SESSION
#include "After_1_session.h"

class Stud_after2 : public Stud_after1
{
private:
    int grades_2_session[5];

public:
    Stud_after2() = delete;
    Stud_after2(const std::string &, int, int, int, const int (&)[4], const int (&)[5]);
    Stud_after2(const Stud_after2 &);
    Stud_after2 &operator=(const Stud_after2 &);
    ~Stud_after2() = default;
    Stud_after2(Stud_after2 &&) noexcept;
    Stud_after2 &operator=(Stud_after2 &&) noexcept;
    void set_grades(const int &);
    void get_grades(std::ostream &) const;
    float average_score() const override;
    void print(std::ostream &) const override;
};
#endif