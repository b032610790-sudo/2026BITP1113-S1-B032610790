#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

int main() {
    string cakeType;
    int length, width;

    cout << "Enter cake type: ";
    getline(cin, cakeType);

    cout << "Enter length of pan (in inches): ";
    cin >> length;

    cout << "Enter width of pan (in inches): ";
    cin >> width;

    if (length < 1 || width < 1) {
        cout << "Invalid measurement\n";
        return 0;
    }

    double panArea = 0;
    double smallSlice = 0, bigSlice = 0;
    double smallPrice = 0, bigPrice = 0;

    if (length < 2 || width < 2) {
        panArea = length * width;

        smallSlice = panArea;
        smallPrice = smallSlice * 0.5;

        bigSlice = 0;
        bigPrice = 0; //
    }
    else {
        panArea = length * width;

        smallSlice = panArea;
        smallPrice = smallSlice * 0.5;

        int bigLength = (length % 2 == 1) ? (length - 1) : length;
        int bigWidth = (width % 2 == 1) ? (width - 1) : width;

        bigSlice = (bigLength * bigWidth) / 4.0;
        bigPrice = bigSlice * 0.9;
    }

    cout << fixed << setprecision(2);

    cout << "\nSummary\n";
    cout << "Cake Type: " << cakeType << "\n";
    cout << "Pan Dimension " << length << " X " << width << "\n";

    cout << "Small Slice " << smallSlice << " RM " << smallPrice << "\n";
    cout << "Big Slice " << bigSlice << " RM " << bigPrice << "\n";

    return 0;
}