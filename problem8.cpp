#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main() {
    double diameter;
    cin >> diameter;

    double radius = diameter / 2;
    double area = 4 * M_PI * radius * radius;

    cout << fixed << setprecision(3);
    cout << "Area: " << area << endl;

    return 0;
}