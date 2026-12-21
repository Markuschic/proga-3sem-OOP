#ifndef STUDENT2
#define STUDENT2
#include <iostream>
#include <string>
class Student
{
private:
    const int person_id;
    const int record_book;
    static int id_counter;

protected:
    std::string name;
    int course;
    int group;

public:
    Student() = delete;
    Student(const Student &);
    Student(const std::string &, int = 0, int = 0, int = 0);
    Student &operator=(const Student &);
    virtual ~Student() = default;
    Student(Student &&) noexcept;
    Student &operator=(Student &&) noexcept;
    void set_name(const std::string &);
    void set_course(const int &);
    void set_group(const int &);
    std::string get_name() const;
    int get_course() const;
    int get_group() const;
    virtual void print(std::ostream &) const;
    friend std::ostream &operator<<(std::ostream &, const Student &);
};
#endif