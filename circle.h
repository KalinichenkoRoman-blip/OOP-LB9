#ifndef CIRCLE_H
#define CIRCLE_H

#include "shape.h"

class Circle : public Shape 
{
private:
    double radius;  // радіус круга

public:
    Circle(double x = 0, double y = 0, double r = 1.0,
        double angle = 0, double scale = 1.0);

    // Реалізація абстрактних методів
    void show() override;
    void hide() override;

    // Специфічні методи для круга
    void setRadius(double r);
    double getRadius() const;
    double getArea() const;

    // Перевизначення віртуальних методів
    void scale(double factor) override;
};

#endif
