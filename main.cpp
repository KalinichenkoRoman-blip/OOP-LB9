#include <iostream>
#include "circle.h"
#include <windows.h>

int main() 
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    std::cout << "=== Демонстрація роботи з геометричними фігурами ===" << std::endl;
    // Створення круга
    Circle circle(10, 20, 5.0);
    // Демонстрація методів
    circle.show();
    circle.move(5, -3);
    circle.rotate(45);
    circle.scale(1.5);
    circle.show();
    std::cout << "Площа круга: " << circle.getArea() << std::endl;

    circle.hide();
    // Робота через покажчик на базовий клас
    std::cout << "\n=== Робота через покажчик на базовий клас ===" << std::endl;
    Shape* shapePtr = new Circle(0, 0, 3.0);
    shapePtr->show();
    shapePtr->move(2, 2);
    shapePtr->hide();

    delete shapePtr;

    return 0;
}