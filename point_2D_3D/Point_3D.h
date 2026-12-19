#ifndef POINT_3D
#define POINT_3D
#include "Point_2D.h"
class Point_3D : public Point_2D
{
private:
    double z;

public:
    Point_3D(double = 0.0, double = 0.0, double = 0.0);
    ~Point_3D() = default;
    Point_3D(const Point_3D &);
    Point_3D &operator=(const Point_3D &);
    Point_3D(Point_3D &&);
    Point_3D &operator=(Point_3D &&) noexcept;
    Point_3D operator+(const Point_3D &) const;
    Point_3D &operator+=(const Point_3D &);
    void print(std::ostream &) const override;
    friend std::ostream &operator<<(std::ostream &, Point_3D &);
};
#endif