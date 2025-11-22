#ifndef SHAPE_H
#define SHAPE_H

class Shape 
{
protected:
    double centerX, centerY;  // координати центра
    double rotationAngle;     // кут повороту в градусах
    double scaleFactor;       // масштабний фактор
    bool isVisible;           // чи видима фігура

public:
    Shape(double x = 0, double y = 0, double angle = 0, double scale = 1.0);
    virtual ~Shape() = default;

    // Чисто віртуальні функції (абстрактний клас)
    virtual void show() = 0;
    virtual void hide() = 0;

    // Віртуальні функції
    virtual void rotate(double angle);
    virtual void move(double dx, double dy);
    virtual void scale(double factor);

    // Гетери
    double getCenterX() const { return centerX; }
    double getCenterY() const { return centerY; }
    double getRotationAngle() const { return rotationAngle; }
    double getScaleFactor() const { return scaleFactor; }
    bool getIsVisible() const { return isVisible; }
};

#endif
