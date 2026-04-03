 #include <iostream>
using namespace std;

int main() {
    int num1, num2;
    cout << "enter two number: ";
    cin >> num1 >> num2;

    int sum = num1 + num2;
    double avg = sum / 2.0;

    cout << "sum = " << sum << endl;
    cout << "average = " << avg << endl;

    return 0;
}
 