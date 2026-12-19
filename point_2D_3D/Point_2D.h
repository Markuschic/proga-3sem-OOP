#ifndef POINT_2D
#define POINT_2D
#include <iostream>

class Point_2D
{
protected:
    double x;
    double y;

public:
    Point_2D(double = 0.0, double = 0.0);
    Point_2D(const Point_2D &);
    Point_2D(Point_2D &&) noexcept;
    ~Point_2D();
    Point_2D &operator=(const Point_2D &);
    Point_2D &operator=(Point_2D &&) noexcept;
    Point_2D operator+(const Point_2D &) const;
    Point_2D &operator+=(const Point_2D &);
    virtual void print(std::ostream &) const;
    friend std::ostream &operator<<(std::ostream &, const Point_2D &);
};

#endif