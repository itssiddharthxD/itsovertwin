#pragma once

class Class_Calc{
    public:
    void set_val(double v1, double v2);

    double add() const;
    double sub() const;
    double mul() const;
    double div() const;

    private:
    double value1, value2;

};
