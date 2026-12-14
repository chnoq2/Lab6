#pragma once

#include "Document.h"

#include <string>

namespace DocumentFile
{
    Document load(const std::string& path);
    void save(const Document& document, const std::string& path);
}
