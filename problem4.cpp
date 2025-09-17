#include <iostream>
using namespace std;
int main() {
    int a = 189;
    char b = 'B';
    float division = static_cast<float>(a)/3;
    int decimal = static_cast<int>(b);
    float sum = static_cast<float>(a+b)/3;
    char character = b+(a/10)-1;
    cout <<division<<" "<<decimal<<" "<< sum<<" "<<character<<" "<< endl;

    return 0;

}