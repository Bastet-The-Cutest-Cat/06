#pragma once
#include "IShape.h"
#include <memory>
#include <string>
#include <vector>

class Document {
private:
    int id;
    std::vector<std::shared_ptr<IShape>> shapes;

public:
    explicit Document(int id);
    int getId() const;
    void addShape(const std::shared_ptr<IShape>& shape);
    void removeShape(int shapeId);
    const std::vector<std::shared_ptr<IShape>>& getShapes() const;
    void saveToFile(const std::string& filename) const;
    void loadFromFile(const std::string& filename);
};
