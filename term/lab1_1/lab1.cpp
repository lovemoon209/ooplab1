#include "Triangel.h"
#include <iostream>
using namespace std;

int main() {
  Triangle t;
  t.setA(5.0);
  t.setB(7.0);

  cout << "Катет a: " << t.getA() << endl;
  cout << "Катет b: " << t.getB() << endl;
  cout << "Гіпотенуза: " << t.hypotenuse() << endl;

  return 0;
}
