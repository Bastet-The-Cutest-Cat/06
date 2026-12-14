#include "Rectangle.h"
#include <iostream>

Rectangle::Rectangle(int id, double x, double y, double width, double height)
    : id(id), x(x), y(y), width(width), height(height) {}

void Rectangle::draw() const {
    std::cout << "Drawing rectangle #" << id << " at (" << x << ", " << y
              << ") with size " << width << "x" << height << "\n";
}

int Rectangle::getId() const {
    return id;
}

std::string Rectangle::getName() const {
    return "Rectangle #" + std::to_string(id);
}
