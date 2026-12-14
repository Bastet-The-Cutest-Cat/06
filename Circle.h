#pragma once
#include "IShape.h"

class Circle : public IShape {
private:
    int id;
    double x;
    double y;
    double radius;

public:
    Circle(int id, double x, double y, double radius);
    void draw() const override;
    int getId() const override;
    std::string getName() const override;
};
