#include "Document.h"
#include "Circle.h"
#include "Rectangle.h"
#include <algorithm>
#include <iostream>

Document::Document(int id) : id(id) {}

int Document::getId() const {
    return id;
}

void Document::addShape(const std::shared_ptr<IShape>& shape) {
    shapes.push_back(shape);
    std::cout << "Added primitive to document #" << id << ": " << shape->getName() << "\n";
}

void Document::removeShape(int shapeId) {
    auto it = std::remove_if(shapes.begin(), shapes.end(),
        [shapeId](const std::shared_ptr<IShape>& s) {
            return s->getId() == shapeId;
        });

    if (it != shapes.end()) {
        shapes.erase(it, shapes.end());
        std::cout << "Removed primitive #" << shapeId << " from document #" << id << "\n";
    } else {
        std::cout << "Primitive #" << shapeId << " not found in document #" << id << "\n";
    }
}

const std::vector<std::shared_ptr<IShape>>& Document::getShapes() const {
    return shapes;
}

void Document::saveToFile(const std::string& filename) const {
    std::cout << "Document #" << id << " exported to file: " << filename << "\n";
}

void Document::loadFromFile(const std::string& filename) {
    shapes.clear();
    std::cout << "Document #" << id << " imported from file: " << filename << "\n";
    addShape(std::make_shared<Circle>(100, 10, 20, 5));
    addShape(std::make_shared<Rectangle>(101, 0, 0, 30, 40));
}
