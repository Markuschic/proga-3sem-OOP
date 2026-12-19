#ifndef STUDENT
#define STUDENT
#include "Person.h"

class Student : public Person
{
private:
    int32_t course;
    int32_t group;

public:
    Student();
    Student(const char *, int32_t = 0, int32_t = 1);
    Student(const Student &);
    ~Student() = default;
    Student &operator=(const Student &);
    Student(Student &&) noexcept;
    Student &operator=(Student &&) noexcept;
    int32_t get_course() const;
    int32_t get_group() const;
    void set_course(int32_t);
    void set_group(int32_t);
    void print(std::ostream &) const override;
    void input(std::istream &) override;
};
#endif