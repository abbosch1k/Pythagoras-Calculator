#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double a, b;
    cout << "Enter two sides: ";
    cin >> a >> b;

    cout << "Hypotenuse: " << sqrt(a*a + b*b) << endl;
    return 0;
}
