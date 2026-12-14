#include "Circle.h"
#include <iostream>

Circle::Circle(int id, double x, double y, double radius)
    : id(id), x(x), y(y), radius(radius) {}

void Circle::draw() const {
    std::cout << "Drawing circle #" << id << " at (" << x << ", " << y
              << ") with radius " << radius << "\n";
}

int Circle::getId() const {
    return id;
}

std::string Circle::getName() const {
    return "Circle #" + std::to_string(id);
}
