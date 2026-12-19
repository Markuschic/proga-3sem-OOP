#include "smart_arr.h"
#include <cmath>

My_array::My_array() : size(10), capacity(10)
{
    ptr = new int32_t[size]{};
}

void My_array::clone(const My_array &rhs)
{
}

My_array::My_array(size_t size, size_t capacity, int32_t value) : size(size), capacity(size), ptr(nullptr)
{
    if (size < 0)
    {
        throw "Size must be > 0\n";
    }
    if (size != 0)
    {
        this->capacity = std::ceil(size * My_array::grow_coeff); // так делать можно тк static constexpr
        this->ptr = new int32_t[capacity];
        for (int32_t i = 0; i < size; ++i)
        {
            this->ptr[i] = value;
        }
        for (int32_t i = size; i < capacity; ++i)
        {
            this->ptr[i] = 0;
        }
    }
}

// My_array::My_array(int32_t size, int32_t capacity, int32_t elem) : size(size), capacity(size), ptr(nullptr)
// {
//     if (size != 0)
//     {
//         this->ptr = new int32_t[size]{elem};
//     }
// }

My_array::My_array(const My_array &init) : size(init.size), capacity(init.capacity)
{
    this->ptr = new int32_t[capacity];
    for (int32_t i = 0; i < capacity; ++i)
    {
        this->ptr[i] = init.ptr[i];
    }
}

My_array::My_array(My_array &&origin) noexcept : size(origin.size), capacity(origin.capacity), ptr(origin.ptr) // данный метод не будет выбрасывать исключений
{
    origin.size = 0;
    origin.capacity = 0;
    origin.ptr = nullptr;
    // init уничтожается, My_array создается
    // std::move() преобразует ссылку в rvalue ссылку
}

My_array &My_array::operator=(const My_array &rhs)
{
    if (this != &rhs)
    {
        int *new_ptr = new int[rhs.size];
        for (int i = 0; i < size; ++i)
        {
            new_ptr[i] = rhs.ptr[i];
        }
        delete[] this->ptr;
        this->size = rhs.size;
        this->capacity = rhs.capacity;
        this->ptr = new_ptr;
    }
    return *this;
}

My_array &My_array::operator=(My_array &&rhs) noexcept
{
    if (this != &rhs)
    {
        delete[] this->ptr;
        this->size = rhs.size;
        this->capacity = rhs.capacity;
        this->ptr = rhs.ptr;
        rhs.ptr = nullptr;
        rhs.size = 0;
        rhs.capacity = 0;
    }
    return *this;
}

My_array::~My_array()
{
    if (this->ptr != nullptr)
    {
        delete[] this->ptr;
    }
    this->ptr = nullptr;
}

std::ostream &operator<<(std::ostream &os, const My_array &obj)
{
    for (int32_t i = 0; i < obj.size; ++i)
    {
        os << obj.ptr[i] << ' ';
    }
    return os;
}

void My_array::push_front(const int32_t elem)
{
    if (this->size < this->capacity)
    {
        for (int32_t i = 0; i < size; ++i)
        {
            this->ptr[i + 1] = this->ptr[i];
        }
        this->ptr[0] = elem;
        ++this->size;
    }
    else
    {
        int32_t newcapacity = std::ceil(this->capacity * My_array::grow_coeff);
        int32_t *newptr = new int32_t[newcapacity];
        newptr[0] = elem;
        for (int32_t i = 0; i < this->size; ++i)
        {
            newptr[i + 1] = this->ptr[i];
        }
        for (int32_t i = this->size + 1; i < newcapacity; ++i)
        {
            newptr[i] = 0;
        }
        delete[] this->ptr;
        this->ptr = newptr;
        this->capacity = newcapacity;
        ++this->size;
    }
}

void My_array::push_back(const int32_t elem)
{
    if (this->size < this->capacity)
    {
        this->ptr[this->size] = elem;
        ++this->size;
    }
    else
    {
        int32_t newcapacity = std::ceil(this->capacity * My_array::grow_coeff);
        int32_t *newptr = new int32_t[newcapacity];
        for (int32_t i = 0; i < this->size; ++i)
        {
            newptr[i] = this->ptr[i];
        }
        newptr[this->size] = elem;
        for (int32_t i = this->size + 1; i < newcapacity; ++i)
        {
            newptr[i] = 0;
        }
        delete[] this->ptr;
        this->ptr = newptr;
        this->capacity = newcapacity;
        ++this->size;
    }
}

// написать shrink to fit, insert(индекс, конст ссылка на другой My_arr), reverse, сортировка
// написать I_Stack виртуальный и от нее наследуются Stack обычный и List связный список
