#include "Point.hpp"

int main()
{
    Point a(0, 0);
    Point b(10, 0);
    Point c(0, 10);

    Point p1(3, 3);   // inside
    Point p2(10, 0);  // vertex → false
    Point p3(5, 0);   // edge → false
    Point p4(20, 20); // outside

    std::cout << "p1 inside: " << bsp(a, b, c, p1) << std::endl;
    std::cout << "p2 inside: " << bsp(a, b, c, p2) << std::endl;
    std::cout << "p3 inside: " << bsp(a, b, c, p3) << std::endl;
    std::cout << "p4 inside: " << bsp(a, b, c, p4) << std::endl;

    return 0;
}
