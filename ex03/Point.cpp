#include "Point.hpp"

//Constructors

Point::Point() : _x(0), _y(0) {}

Point::Point(float x, float y) : _x(Fixed(x)), _y(Fixed(y)) {}

Point::Point(const Point& other) : _x(other._x), _y(other._y) {}

Point& Point::operator=(const Point& other)
{
    // Attributes are const → cannot assign
    // Required for canonical form, but intentionally does nothing
    (void)other;
    return *this;
}

Point::~Point() {}

Fixed Point::getX(void) const { return _x; }
Fixed Point::getY(void) const { return _y; }
