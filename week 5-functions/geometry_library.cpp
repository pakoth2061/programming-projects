
#include <iostream>
#include <iomanip>
using namespace std;

const double PI = 3.14159;

double areaOfCircle(double radius) {
    if (radius < 0) {
        cout << "Error: Radius cannot be negative." << endl;
        return -1;
    }

    return PI * radius * radius;
}

double areaOfRectangle(double length, double width) {
    if (length < 0 || width < 0) {
        cout << "Error: Dimensions cannot be negative." << endl;
        return -1;
    }

    return length * width;
}

double areaOfTriangle(double base, double height) {
    if (base < 0 || height < 0) {
        cout << "Error: Dimensions cannot be negative." << endl;
        return -1;
    }

    return 0.5 * base * height;
}

double areaOfSquare(double side) {
    if (side < 0) {
        cout << "Error: Side cannot be negative." << endl;
        return -1;
    }

    return side * side;
}

double perimeterOfRectangle(double length, double width) {
    if (length < 0 || width < 0) {
        cout << "Error: Dimensions cannot be negative." << endl;
        return -1;
    }

    return 2 * (length + width);
}

void displayMenu() {
    cout << "\n===== GEOMETRY CALCULATOR =====" << endl;
    cout << "1. Area of Circle" << endl;
    cout << "2. Area of Rectangle" << endl;
    cout << "3. Area of Triangle" << endl;
    cout << "4. Area of Square" << endl;
    cout << "5. Perimeter of Rectangle" << endl;
    cout << "6. Exit" << endl;
    cout << "Enter your choice: ";
}

int main() {
    int choice;
    double radius, length, width, base, height, side, result;

    cout << fixed << setprecision(2);

    do {
        displayMenu();

        if (!(cin >> choice)) {
            cout << "Invalid input. Please enter a number." << endl;
            return 1;
        }

        switch (choice) {
            case 1:
                cout << "Enter radius: ";
                if (!(cin >> radius)) {
                    cout << "Invalid input." << endl;
                    return 1;
                }
                result = areaOfCircle(radius);
                if (result >= 0)
                    cout << "Area of circle: " << result << endl;
                break;

            case 2:
                cout << "Enter length: ";
                if (!(cin >> length)) {
                    cout << "Invalid input." << endl;
                    return 1;
                }
                cout << "Enter width: ";
                if (!(cin >> width)) {
                    cout << "Invalid input." << endl;
                    return 1;
                }
                result = areaOfRectangle(length, width);
                if (result >= 0)
                    cout << "Area of rectangle: " << result << endl;
                break;

            case 3:
                cout << "Enter base: ";
                if (!(cin >> base)) {
                    cout << "Invalid input." << endl;
                    return 1;
                }
                cout << "Enter height: ";
                if (!(cin >> height)) {
                    cout << "Invalid input." << endl;
                    return 1;
                }
                result = areaOfTriangle(base, height);
                if (result >= 0)
                    cout << "Area of triangle: " << result << endl;
                break;

            case 4:
                cout << "Enter side: ";
                if (!(cin >> side)) {
                    cout << "Invalid input." << endl;
                    return 1;
                }
                result = areaOfSquare(side);
                if (result >= 0)
                    cout << "Area of square: " << result << endl;
                break;

            case 5:
                cout << "Enter length: ";
                if (!(cin >> length)) {
                    cout << "Invalid input." << endl;
                    return 1;
                }
                cout << "Enter width: ";
                if (!(cin >> width)) {
                    cout << "Invalid input." << endl;
                    return 1;
                }
                result = perimeterOfRectangle(length, width);
                if (result >= 0)
                    cout << "Perimeter of rectangle: " << result << endl;
                break;

            case 6:
                cout << "Goodbye!" << endl;
                break;

            default:
                cout << "Invalid choice. Please try again." << endl;
        }

    } while (choice != 6);

    return 0;
}
