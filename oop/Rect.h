#pragma once

class Rect{
    public:
    void set(float l, float b);
    float area() const;
    float perimeter() const;

    private:
    float length, breadth;

};