#include "CanvasView.h"
#include <iostream>

void CanvasView::render(const std::shared_ptr<Document>& doc) const {
    if (!doc) {
        std::cout << "No open document to display\n";
        return;
    }
    std::cout << "--- Rendering document #" << doc->getId() << " ---\n";
    for (const auto& shape : doc->getShapes()) {
        shape->draw();
    }
    std::cout << "---------------------------------\n";
}
