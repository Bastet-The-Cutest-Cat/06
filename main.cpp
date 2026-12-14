#include "CanvasView.h"
#include "EditorController.h"
#include <iostream>
#include <memory>

void onNewDocumentClick(EditorController& controller) {
    std::cout << "[GUI] Button clicked: New document\n";
    controller.createNewDocument();
}

void onImportClick(EditorController& controller, const std::string& path) {
    std::cout << "[GUI] Button clicked: Import file\n";
    controller.importDocument(path);
}

void onExportClick(EditorController& controller, const std::string& path) {
    std::cout << "[GUI] Button clicked: Export file\n";
    controller.exportDocument(path);
}

void onAddCircleClick(EditorController& controller) {
    std::cout << "[GUI] Button clicked: Add circle\n";
    controller.createCircle(10.0, 20.0, 15.0);
}

void onAddRectangleClick(EditorController& controller) {
    std::cout << "[GUI] Button clicked: Add rectangle\n";
    controller.createRectangle(5.0, 5.0, 40.0, 20.0);
}

void onDeleteShapeClick(EditorController& controller, int id) {
    std::cout << "[GUI] Button clicked: Delete primitive\n";
    controller.deleteShape(id);
}

int main() {
    auto view = std::make_shared<CanvasView>();
    EditorController controller(view);

    onNewDocumentClick(controller);
    onAddCircleClick(controller);
    onAddRectangleClick(controller);
    onDeleteShapeClick(controller, 1);
    onExportClick(controller, "project.vec");
    onImportClick(controller, "project.vec");

    return 0;
}
