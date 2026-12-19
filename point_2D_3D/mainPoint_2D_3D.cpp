#include "Point_2D.h"
#include "Point_3D.h"

int main()
{
    Point_3D obj1(3.1, 1.1, 15.1);
    Point_3D obj2(1.2, 4.3, 2.5);
    Point_3D res(obj1 + obj2);
    res.print(std::cout);
    Point_2D *arr[5];
    arr[0] = &obj1;
    arr[1] = &obj2;
    arr[2] = &res;
    arr[3] = new Point_2D{5.3, 0.9};
    arr[4] = new Point_2D{1.4, 6.6};
    for (size_t i = 0; i < 5; ++i)
    {
        arr[i]->print(std::cout); // полиморфизм
    }

    Point_2D sum2d;
    Point_3D sum3d;
    int32_t count2d = 0;
    int32_t count3d = 0;
    for (int32_t i = 0; i < 5; ++i)
    {
        Point_3D *temp = dynamic_cast<Point_3D *>(arr[i]);
        if (temp != nullptr)
        {
            sum3d += *temp;
            ++count3d;
        }
        else
        {
            sum2d += (*arr[i]);
            ++count2d;
        }
    }
    std::cout << '\n';
    std::cout << count2d << ' ' << count3d << " Summary: " << sum2d << ' ' << sum3d << '\n';
    delete arr[3];
    delete arr[4];
    return 0;
}