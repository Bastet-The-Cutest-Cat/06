#pragma once
#include <string>

class IShape {
public:
    virtual ~IShape() = default;
    virtual void draw() const = 0;
    virtual int getId() const = 0;
    virtual std::string getName() const = 0;
};
