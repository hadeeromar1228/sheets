 #include <iostream>
using namespace std;

int main() {
    double depth;
    cout << "enter depth in km: ";
    cin >> depth;

    double celsius = 10 * depth + 20;
    double fahrenheit = 1.8 * celsius + 32;

    cout << "celsius = " << celsius << endl;
    cout << "fahrenheit = " << fahrenheit << endl;

    return 0;
} 