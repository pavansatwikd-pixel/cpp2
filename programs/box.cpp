#include <iostream>
using namespace std;

int main() 
{
    double length, width, height, volume;

    // Input dimensions from the user
    cout << "Enter length of the box: ";
    cin >> length;

    cout << "Enter width of the box: ";
    cin >> width;

    cout << "Enter height of the box: ";
    cin >> height;

    // Calculate volume
    volume = length * width * height;

    // Display result
    cout << "The volume of the box is: " << volume << " cubic units." << endl;

    return 0;
}

