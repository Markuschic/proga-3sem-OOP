#include "complex_number.h"

// Complex::Complex() : real_part(1), imagine_part(0) {};

Complex::Complex(float real, float imagine)
{
    this->real_part = real;
    this->imagine_part = imagine;
}

Complex::Complex(const Complex &comp)
{
    real_part = comp.real_part;
    imagine_part = comp.imagine_part;
}

void Complex::set_real(float real)
{
    this->real_part = real;
}

void Complex::set_imagine(float imagine)
{
    this->imagine_part = imagine;
}

float Complex::get_real() const
{
    return real_part;
}

float Complex::get_imagine() const
{
    return imagine_part;
}

std::ostream &operator<<(std::ostream &out, const Complex &comp)
{
    if (comp.get_real() == 0)
    {
        out << comp.get_imagine() << "*i" << '\n';
    }
    else if (comp.get_imagine() >= 0)
    {
        out << comp.get_real() << "+" << comp.get_imagine() << "*i" << '\n';
    }
    else
    {
        out << comp.get_real() << "-" << -comp.get_imagine() << "*i" << '\n';
    }
    return out;
}

Complex Complex::operator+(const Complex &comp) const
{
    Complex result;
    result.real_part = this->real_part + comp.real_part;
    result.imagine_part = this->imagine_part + comp.imagine_part;
    return result;
}

Complex Complex::operator-(const Complex &comp) const
{
    Complex result;
    result.real_part = this->real_part - comp.real_part;
    result.imagine_part = this->imagine_part - comp.imagine_part;
    return result;
}

Complex Complex::operator*(const Complex &comp) const
{
    Complex result;
    result.real_part = (this->real_part * comp.real_part) - (this->imagine_part * comp.imagine_part);
    result.imagine_part = (this->real_part * comp.imagine_part) + (this->imagine_part * comp.real_part);
    return result;
}

Complex Complex::conjugate() const
{
    Complex result;
    result.real_part = this->real_part;
    result.imagine_part = -this->imagine_part;
    return result;
}

Complex Complex::operator/(const Complex &comp) const
{
    Complex result;
    float denum = (comp.real_part * comp.real_part) + (comp.imagine_part * comp.imagine_part);
    result.real_part = ((this->real_part * comp.real_part) + (this->imagine_part * comp.imagine_part)) / denum;
    result.imagine_part = ((this->imagine_part * comp.real_part) - (this->real_part * comp.imagine_part)) / denum;
    return result;
}

float Complex::module() const
{
    float a = (this->real_part) * (this->real_part);
    float b = (this->imagine_part) * (this->imagine_part);
    float z = std::sqrt(a + b);
    return z;
}

Complex Complex::square() const
{
    float new_real = (this->real_part) * (this->real_part) - (this->imagine_part) * (this->imagine_part);
    float new_imagine = 2 * (this->real_part) * (this->imagine_part);
    return Complex(new_real, new_imagine);
}

Complex Complex::degreeMoivre(int degree) const
{
    if (degree == 0)
    {
        return Complex(1, 0);
    }
    double r = this->module();
    double argument = std::atan2(this->imagine_part, this->real_part); // считает arctg (b/a) т.е. вычисляет угол
    double new_r = std::pow(r, degree);
    double new_argument = argument * degree;
    double new_real = new_r * std::cos(new_argument);
    double new_imagine = new_r * std::sin(new_argument);
    return Complex(new_real, new_imagine);
}