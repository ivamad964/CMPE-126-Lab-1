#ifndef COMPLEXNUMBER_H
#define COMPLEXNUMBER_H

#include <iostream>
class complexNumber {
    private:
        int real;
        int img;
    public:

    //Default constructor
    complexNumber();

    complexNumber(int real);
    complexNumber(int real, int img);

    // Getters
    int getReal() const;
    int getImg() const;

    complexNumber operator+(const complexNumber& rhs) const;
    complexNumber operator-(const complexNumber& rhs) const;
    complexNumber operator*(const complexNumber& rhs) const;

    complexNumber operator+(int rhs) const;
    complexNumber operator-(int rhs) const;
    complexNumber operator*(int rhs) const;

    friend std::ostream& operator<<(std::ostream& os, const complexNumber& c);
    friend std::istream& operator>>(std::istream& is, complexNumber& c);

};

#endif 