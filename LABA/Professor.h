#ifndef PROFESSOR
#define PROFESSOR
#include "Person.h"

class Professor : public Person
{
private:
    char *cafedra;

public:
    Professor();
    Professor(const Professor &);
    Professor(const char *);
    Professor(const char *, const char *);
    ~Professor();
    Professor &operator=(const Professor &);
    Professor(Professor &&) noexcept;
    Professor &operator=(Professor &&other) noexcept;
    void set_cafedra(const char *);
    const char *get_cafedra() const;
    void print(std::ostream &) const override;
    void input(std::istream &) override;
};
#endif