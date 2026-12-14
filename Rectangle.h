#pragma once
#include "IShape.h"

class Rectangle : public IShape {
private:
    int id;
    double x;
    double y;
    double width;
    double height;

public:
    Rectangle(int id, double x, double y, double width, double height);
    void draw() const override;
    int getId() const override;
    std::string getName() const override;
};
