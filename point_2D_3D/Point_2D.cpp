#include "Point_2D.h"

Point_2D::Point_2D(double x, double y) : x(x), y(y) {}
Point_2D::Point_2D(const Point_2D &init) : x(init.x), y(init.y) {}
Point_2D::~Point_2D() = default;
Point_2D &Point_2D::operator=(const Point_2D &other)
{
    if (this != &other)
    {
        this->x = other.x;
        this->y = other.y;
    }
    return *this;
}
Point_2D::Point_2D(Point_2D &&other) noexcept : x(other.x), y(other.y)
{
    if (this != &other)
    {
        other.x = 0;
        other.y = 0;
    }
}

Point_2D &Point_2D::operator=(Point_2D &&other) noexcept
{
    if (this != &other)
    {
        this->x = other.x;
        other.x = 0;
        this->y = other.y;
        other.y = 0;
    }
    return *this;
}

Point_2D Point_2D::operator+(const Point_2D &other) const
{
    return Point_2D(this->x + other.x, this->y + other.y);
}

Point_2D &Point_2D::operator+=(const Point_2D &other)
{
    x += other.x;
    y += other.y;
    return *this;
}

void Point_2D::print(std::ostream &out) const
{
    out << "( " << x << ", " << y << " )";
}

std::ostream &operator<<(std::ostream &out, const Point_2D &other)
{
    other.print(out);
    return out;
}
