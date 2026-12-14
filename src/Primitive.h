#pragma once

class Primitive
{
public:
    virtual ~Primitive() = default;
    virtual const char* name() const = 0;
};

class Square : public Primitive
{
public:
    const char* name() const override
    {
        return "Square";
    }
};

class Circle : public Primitive
{
public:
    const char* name() const override
    {
        return "Circle";
    }
};
