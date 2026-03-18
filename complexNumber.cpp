#include "complexNumber.h"

complexNumber::complexNumber(){
    real = 0;
    img = 0;
}

complexNumber::complexNumber(int real) {
    this->real = real;
    img = 0;
}

complexNumber::complexNumber(int real, int img) {
    this->real = real;
    this->img = img;
}