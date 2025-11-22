#include "shape.h"
#include <iostream>

Shape::Shape(double x, double y, double angle, double scale)
    : centerX(x), centerY(y), rotationAngle(angle),
    scaleFactor(scale), isVisible(false) 
{
}

void Shape::rotate(double angle) 
{
    rotationAngle += angle;
    std::cout << "Фігура повернута на " << angle << " градусів. Загальний кут: "
        << rotationAngle << "°" << std::endl;
}

void Shape::move(double dx, double dy) 
{
    centerX += dx;
    centerY += dy;
    std::cout << "Фігура переміщена на вектор (" << dx << ", " << dy
        << "). Нова позиція: (" << centerX << ", " << centerY << ")" << std::endl;
}

void Shape::scale(double factor) 
{
    scaleFactor *= factor;
    std::cout << "Фігура масштабована. Новий масштаб: " << scaleFactor << std::endl;
}
