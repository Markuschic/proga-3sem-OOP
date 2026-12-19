#ifndef complex_number_h // эти 3 строчки с #endif в конце можно полностью заменить на 1 #pragma once (но pragma once не явл стандартом)
#define complex_number_h
#include <iostream>

class Complex
{
private:
    float real_part;
    float imagine_part;

public:
    // Complex();
    Complex(float = 0, float = 1);
    Complex(const Complex &);
    ~Complex() = default;
    void set_real(float);
    void set_imagine(float);
    float get_real() const;
    float get_imagine() const;
    friend std::ostream &operator<<(std::ostream &, const Complex &comp);
    Complex operator+(const Complex &) const;
    Complex operator-(const Complex &) const;
    Complex operator*(const Complex &) const;
    Complex square() const;
    Complex degreeMoivre(int degree) const;
    Complex conjugate() const;
    Complex operator/(const Complex &) const;
    float module() const;
};
#endif