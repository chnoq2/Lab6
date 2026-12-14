#include "EditorController.h"

#include <cstddef>
#include <iostream>
#include <memory>
#include <string>
#include <utility>

void showDocument(const Document& document)
{
    std::cout << "Primitives: " << document.primitiveCount() << '\n';
    for (std::size_t index = 0; index < document.primitiveCount(); ++index)
    {
        std::cout << index << ". " << document.primitiveAt(index).name() << '\n';
    }
}

void onNewDocument(EditorController& controller)
{
    controller.newDocument();
    std::cout << "New document\n";
    showDocument(controller.currentDocument());
}

void onImportDocument(EditorController& controller, const std::string& path)
{
    controller.importDocument(path);
    showDocument(controller.currentDocument());
}

void onExportDocument(const EditorController& controller, const std::string& path)
{
    controller.exportDocument(path);
}

void onAddPrimitive(EditorController& controller, std::unique_ptr<Primitive> primitive)
{
    std::cout << "Add " << primitive->name() << '\n';
    controller.addPrimitive(std::move(primitive));
    showDocument(controller.currentDocument());
}

void onRemovePrimitive(EditorController& controller, std::size_t index)
{
    if (controller.removePrimitive(index))
    {
        std::cout << "Removed primitive " << index << '\n';
        showDocument(controller.currentDocument());
    }
    else
    {
        std::cout << "No primitive at index " << index << '\n';
    }
}

int main()
{
    EditorController controller;
    onNewDocument(controller);
    onAddPrimitive(controller, std::make_unique<Square>());
    onAddPrimitive(controller, std::make_unique<Circle>());
    onRemovePrimitive(controller, 0);
    onImportDocument(controller, "input.vec");
    onExportDocument(controller, "output.vec");
}
