#include <iostream>
#include <fstream>
using namespace std;

int main() {
    double width, height;
    cout << "Enter width of rectangle: ";
    cin >> width;
    cout << "Enter height of rectangle: ";
    cin >> height;

    double area = width * height;

    ofstream file("rectangleArea.txt");
    if (!file) {
        cout << "Error 404!" << endl;
        return true;
    }
    else
    file << "Area of the rectangle is " << area << endl;
    file.close();
    cout << "Succesful!";

    return 0;
}
