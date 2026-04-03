    #include <iostream>
using namespace std;

int main() {
    int length, width;
    cout << "enter length and width: ";
    cin >> length >> width;

    int area = length * width;
    int perimeter = (length + width) * 2;

    cout << "area = " << area << endl;
    cout << "perimeter = " << perimeter << endl;

    return 0;
} 