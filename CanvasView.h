#pragma once
#include "Document.h"
#include <memory>

class CanvasView {
public:
    void render(const std::shared_ptr<Document>& doc) const;
};
