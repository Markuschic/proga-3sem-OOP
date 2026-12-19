#include "Point_3D.h"

Point_3D::Point_3D(double x, double y, double z) : Point_2D(x, y), z(z) {}
Point_3D::Point_3D(const Point_3D &other) : Point_2D(other), z(other.z) {}
Point_3D &Point_3D::operator=(const Point_3D &rhs)
{
    if (this != &rhs)
    {
        Point_2D::operator=(rhs);
        this->z = rhs.z;
    }
    return *this;
}
Point_3D::Point_3D(Point_3D &&rhs) : Point_2D(rhs), z(rhs.z)
{
    rhs.z = 0.0;
}

Point_3D &Point_3D::operator=(Point_3D &&rhs) noexcept
{
    if (this != &rhs)
    {
        Point_2D::operator=(rhs);
        this->z = rhs.z;
        rhs.z = 0;
    }
    return *this;
}

Point_3D &Point_3D::operator+=(const Point_3D &rhs)
{
    Point_2D::operator+=(rhs);
    this->z += rhs.z;
    return *this;
}

Point_3D Point_3D::operator+(const Point_3D &rhs) const
{
    Point_3D temp(*this);
    temp += rhs;
    return temp;
}

void Point_3D::print(std::ostream &out) const
{
    out << "( " << x << ", " << y << ", " << z << " )";
}

std::ostream &operator<<(std::ostream &out, Point_3D &rhs)
{
    rhs.print(out);
    return out;
}
