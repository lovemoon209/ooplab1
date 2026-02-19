#include "Triangel.h"
#include <cmath>
#include <iostream>
using namespace std;

Triangle::Triangle() : a(0), b(0) {}

double Triangle::getA() const { return a; }
double Triangle::getB() const { return b; }

void Triangle::setA(double value) {
  if (value > 0)
    a = value;
  else {
    cout << "Катет a має бути додатнім!" << endl;
    a = 0;
  }
}

void Triangle::setB(double value) {
  if (value > 0)
    b = value;
  else {
    cout << "Катет b має бути додатнім!" << endl;
    b = 0;
  }
}

double Triangle::hypotenuse() const { return sqrt(a * a + b * b); }
