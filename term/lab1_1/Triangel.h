#pragma
#include <iostream>
using namespace std;

class Triangle {
private:
  double a;
  double b;

public:
  Triangle();

  double getA() const;
  double getB() const;

  void setA(double value);
  void setB(double value);

  double hypotenuse() const;
};
