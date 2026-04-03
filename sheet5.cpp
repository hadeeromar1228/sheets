  #include <iostream>
using namespace std;

int main() {
    int seconds;
    cout << "enter seconds: ";
    cin >> seconds; 

    int hours = seconds / 3600;
    int minutes = (seconds % 3600) / 60;
    int sec = seconds % 60;

    cout << hours << ":" << minutes << ":" << sec << endl;

    return 0;
}