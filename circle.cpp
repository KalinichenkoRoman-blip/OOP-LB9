#include "circle.h"
#include <iostream>
#include <cmath>

#ifndef M_PI
#define M_PI 3.14159265358979323846
#endif

Circle::Circle(double x, double y, double r, double angle, double scale)
    : Shape(x, y, angle, scale), radius(r) 
{
}

void Circle::show() 
{
    if (!isVisible) 
    {
        isVisible = true;
        std::cout << "Круг показано: ";
        std::cout << "центр (" << centerX << ", " << centerY << "), ";
        std::cout << "радіус " << radius * scaleFactor << ", ";
        std::cout << "кут повороту " << rotationAngle << "°" << std::endl;
    }
}

void Circle::hide() 
{
    if (isVisible) 
    {
        isVisible = false;
        std::cout << "Круг приховано" << std::endl;
    }
}

void Circle::setRadius(double r) 
{
    radius = r;
    std::cout << "Радіус круга встановлено: " << radius << std::endl;
}

double Circle::getRadius() const 
{
    return radius;
}

double Circle::getArea() const 
{
    return M_PI * radius * radius * scaleFactor * scaleFactor;
}

void Circle::scale(double factor) 
{
    scaleFactor *= factor;
    std::cout << "Круг масштабований. Новий радіус: "
        << radius * scaleFactor << std::endl;
}

