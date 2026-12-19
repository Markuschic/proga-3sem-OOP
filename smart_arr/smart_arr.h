#ifndef ARRAY_H
#define ARRAY_H
#include <cstdint>
#include <iostream>
#include <ostream>
class My_array
{
private:
    int32_t *ptr;
    size_t size;
    size_t capacity;
    int32_t elem;
    static constexpr float grow_coeff = 1.67; // static для того чтобы grow_coeff принадлежал всему классу целиком и для constexpr (без static не работало бы)
    void clone(const My_array &);

public:
    My_array();
    My_array(size_t, size_t = 1, int32_t = 0);
    // My_array(int32_t = 0, int32_t = 0, int32_t = 0);
    My_array(const My_array &);                // конструктор копирования
    My_array(My_array &&) noexcept;            // конструктор перемещения, noexcept для выполнения перемещения
    My_array &operator=(const My_array &);     // присваивание копированием
    My_array &operator=(My_array &&) noexcept; // присваивание перемещением
    void push_front(const int32_t);
    void push_back(const int32_t);
    friend std::ostream &operator<<(std::ostream &os, const My_array &obj);
    ~My_array();
};

#endif