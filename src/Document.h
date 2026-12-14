#pragma once

#include "Primitive.h"

#include <cstddef>
#include <memory>
#include <utility>
#include <vector>

class Document
{
public:
    void addPrimitive(std::unique_ptr<Primitive> primitive)
    {
        primitives.push_back(std::move(primitive));
    }

    bool removePrimitive(std::size_t index)
    {
        if (index >= primitives.size())
        {
            return false;
        }

        primitives.erase(primitives.begin() + index);
        return true;
    }

    std::size_t primitiveCount() const
    {
        return primitives.size();
    }

    const Primitive& primitiveAt(std::size_t index) const
    {
        return *primitives.at(index);
    }

private:
    std::vector<std::unique_ptr<Primitive>> primitives;
};
