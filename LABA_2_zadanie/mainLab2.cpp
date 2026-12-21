#include "Student2.h"
#include "After_1_session.h"
#include "After_2_session.h"

int main()
{
    Student st1("Mark", 1, 251, 11333);
    Student st2(std::move(st1));
    st1.print(std::cout);
    st2.print(std::cout);
    Student buf("Jacob", 3, 241, 24321);
    Student st3 = std::move((buf));
    st3.print(std::cout);
    buf.print(std::cout);

    Stud_after1 arr1("Mark", 2, 251, 13300, {7, 4, 5, 6});
    Stud_after2 arr2("Mark", 2, 251, 13300, {7, 4, 5, 6}, {6, 5, 8, 8, 7});
    std::cout << arr2.average_score() << ' ';
    arr1.print(std::cout);
    arr2.print(std::cout);

    return 0;
}