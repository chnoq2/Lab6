#pragma once

#include "Document.h"
#include "DocumentFile.h"

#include <cstddef>
#include <memory>
#include <string>
#include <utility>

class EditorController
{
public:
    void newDocument()
    {
        document = Document{};
    }

    void importDocument(const std::string& path)
    {
        document = DocumentFile::load(path);
    }

    void exportDocument(const std::string& path) const
    {
        DocumentFile::save(document, path);
    }

    void addPrimitive(std::unique_ptr<Primitive> primitive)
    {
        document.addPrimitive(std::move(primitive));
    }

    bool removePrimitive(std::size_t index)
    {
        return document.removePrimitive(index);
    }

    const Document& currentDocument() const
    {
        return document;
    }

private:
    Document document;
};
