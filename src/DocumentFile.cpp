#include "DocumentFile.h"

#include <iostream>
#include <memory>

Document DocumentFile::load(const std::string& path)
{
    std::cout << "Mock import from " << path << '\n';

    Document document;
    document.addPrimitive(std::make_unique<Square>());
    document.addPrimitive(std::make_unique<Circle>());
    return document;
}

void DocumentFile::save(const Document& document, const std::string& path)
{
    std::cout << "Mock export to " << path
              << ", primitives: " << document.primitiveCount() << '\n';
}
