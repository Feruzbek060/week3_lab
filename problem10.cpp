#include <iomanip>
#include <iostream>
using namespace std;
int main() {
    double distance, effiency, price;
    cin >> distance >> effiency >> price;

    double gallons = distance / effiency;
    double cost = price * gallons;

    cout << "the cost of trip: $" << cost << endl;

    return 0;

}