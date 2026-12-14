#include "EditorController.h"
#include "Circle.h"
#include "Rectangle.h"
#include <iostream>

EditorController::EditorController(const std::shared_ptr<CanvasView>& view)
    : view(view) {}

void EditorController::createNewDocument() {
    currentDoc = std::make_shared<Document>(nextDocId++);
    std::cout << "Created new document #" << currentDoc->getId() << "\n";
    updateView();
}

void EditorController::importDocument(const std::string& filename) {
    currentDoc = std::make_shared<Document>(nextDocId++);
    currentDoc->loadFromFile(filename);
    updateView();
}

void EditorController::exportDocument(const std::string& filename) const {
    if (currentDoc) {
        currentDoc->saveToFile(filename);
    }
}

void EditorController::createCircle(double x, double y, double radius) {
    if (!currentDoc) {
        return;
    }
    auto circle = std::make_shared<Circle>(nextShapeId++, x, y, radius);
    currentDoc->addShape(circle);
    updateView();
}

void EditorController::createRectangle(double x, double y, double width, double height) {
    if (!currentDoc) {
        return;
    }
    auto rect = std::make_shared<Rectangle>(nextShapeId++, x, y, width, height);
    currentDoc->addShape(rect);
    updateView();
}

void EditorController::deleteShape(int shapeId) {
    if (!currentDoc) {
        return;
    }
    currentDoc->removeShape(shapeId);
    updateView();
}

void EditorController::updateView() const {
    if (view) {
        view->render(currentDoc);
    }
}
