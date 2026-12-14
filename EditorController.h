#pragma once
#include "CanvasView.h"
#include "Document.h"
#include <memory>
#include <string>

class EditorController {
private:
    std::shared_ptr<Document> currentDoc;
    std::shared_ptr<CanvasView> view;
    int nextDocId = 1;
    int nextShapeId = 1;

public:
    explicit EditorController(const std::shared_ptr<CanvasView>& view);
    void createNewDocument();
    void importDocument(const std::string& filename);
    void exportDocument(const std::string& filename) const;
    void createCircle(double x, double y, double radius);
    void createRectangle(double x, double y, double width, double height);
    void deleteShape(int shapeId);
    void updateView() const;
};
