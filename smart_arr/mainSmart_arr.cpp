#include "smart_arr.h"
#include <utility>

int main()
{
    // My_array a(10);
    // My_array a_rvref1 = std::move(a); // отработает конструктор перемещения и уничтожится
    // My_array b(a_rvref1);             // проверить
    // std::cout << " В случае a_rvref как полноценный объект ";
    // std::cout << a << '\n';
    // std::cout << b << '\n';
    My_array n(10, 20, 5);
    My_array &&a_rvref2 = std::move(n); // создается только ссылка и a копируется в a_rvref2
    My_array c(std::move(a_rvref2));
    //  В случае rvalue ссылки &&a_rvref2
    std::cout << c << '\n';
    std::cout << a_rvref2 << '\n';
    // А если так
    My_array &&a_rvref3 = std::move(n);
    My_array d(a_rvref3);
    std::cout << d << '\n';
    std::cout << a_rvref3 << '\n'; // здесь сработал конструктор копирования

    // My_array arr(11, 5);
    // // My_array arr2(5, 4);
    // // arr = arr2; // присваиванием копированием
    // // std::cout << arr << '\n';
    // // std::cout << " Далее присваивание перемещением" << '\n';
    // // arr = std::move(arr2);
    // std::cout << arr << '\n';
    // // std::cout << arr2 << ' ';
    // // arr.push_front(67);
    // // std::cout << arr << '\t';
    // // std::cout << '\n';
    // arr.push_back(52);
    // std::cout << arr << '\t';
    // доделать

    return 0;
}