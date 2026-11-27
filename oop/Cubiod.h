#pragma once

class Cuboid{
    public:
    void set_dim(double l, double w, double h);
    double calc_vol() const;
    double calc_sa() const;

    private:
    double length, width, height;

};