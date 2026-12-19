#include "Person.h"
#include "Student.h"
#include "Professor.h"

int main()
{
    // Person pers1("John");
    // pers1.print(std::cout);
    // Student pers2("Jack", 2, 251);
    // Person *ptr = &pers2;
    // ptr->print(std::cout);
    // std::cout << '\n';
    // std::cout << pers2.get_group() << '\n';
    // pers2.set_course(3);
    // std::cout << pers2.get_course() << '\n';
    // Professor prof("Maks");
    // // prof.print(std::cout);
    // Person p1("Bob");
    // Person p2 = std::move(p1);
    // p2.print(std::cout);

    // Person chel("Alex DRY");
    // Professor pers("13");
    // Person *ptr = &chel;
    // ptr->print(std::cout);
    // pers.print(std::cout);
    // Professor chel("Alex DRY", "13");
    // Professor ded("Boks", "5");
    // chel = ded;
    // chel.print(std::cout);
    int32_t size = 100;
    Person *arr[size];
    int32_t count = 0;
    char operation = '0';
    while (operation != '5')
    {
        std::cout << '\n';
        std::cout << "1.Enter the student " << '\n'
                  << "2.Enter the professor " << '\n'
                  << "3.Print the list of students" << '\n'
                  << "4.Print the list of professors" << '\n'
                  << "5.End" << '\n';
        std::cout << " Enter the number to continue: " << '\n';
        std::cin >> operation;
        std::cin.ignore();
        switch (operation)
        {
        case '1':
            if (count < size)
            {
                Student *stud = new Student();
                std::cin >> *stud;
                arr[count++] = stud;
            }
            else
            {
                std::cout << " Array is full " << '\n';
            }
            break;
        case '2':
            if (count < size)
            {
                Professor *prof = new Professor();
                std::cin >> *prof;
                arr[count++] = prof;
            }
            else
            {
                std::cout << " Array is full " << '\n';
            }
            break;
        case '3':
            std::cout << " The list of students: " << '\n';
            for (size_t i = 0; i < count; ++i)
            {
                if (dynamic_cast<Student *>(arr[i]) != nullptr)
                {
                    arr[i]->print(std::cout);
                    std::cout << '\n';
                }
            }
            std::cout << " Press any button to continue " << '\n';
            std::cin.get();
            std::cout << '\n';
            break;
        case '4':
            std::cout << " The list of professors: " << '\n';
            for (size_t i = 0; i < count; ++i)
            {
                if (dynamic_cast<Professor *>(arr[i]) != nullptr)
                {
                    arr[i]->print(std::cout);
                    std::cout << '\n';
                }
            }
            std::cout << " Press any button to continue " << '\n';
            std::cin.get();
            std::cout << '\n';
            break;
        case '5':
            break;
        default:
            std::cout << '\n';
            std::cout << " Number is wrong " << '\n';
            break;
        }
    }
    for (size_t i = 0; i < count; ++i)
    {
        delete arr[i];
    }
    return 0;
}