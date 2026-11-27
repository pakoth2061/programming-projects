
#include <stdio.h>

#define PI 3.14159

double areaOfCircle(double radius) {
    if (radius < 0) {
        printf("Error: Radius cannot be negative.\n");
        return -1;
    }

    return PI * radius * radius;
}

double areaOfRectangle(double length, double width) {
    if (length < 0 || width < 0) {
        printf("Error: Length and width cannot be negative.\n");
        return -1;
    }

    return length * width;
}

double areaOfTriangle(double base, double height) {
    if (base < 0 || height < 0) {
        printf("Error: Base and height cannot be negative.\n");
        return -1;
    }

    return 0.5 * base * height;
}

double areaOfSquare(double side) {
    if (side < 0) {
        printf("Error: Side cannot be negative.\n");
        return -1;
    }

    return side * side;
}

double perimeterOfRectangle(double length, double width) {
    if (length < 0 || width < 0) {
        printf("Error: Dimensions cannot be negative.\n");
        return -1;
    }

    return 2 * (length + width);
}

void displayMenu() {
    printf("\n===== GEOMETRY CALCULATOR =====\n");
    printf("1. Area of Circle\n");
    printf("2. Area of Rectangle\n");
    printf("3. Area of Triangle\n");
    printf("4. Area of Square\n");
    printf("5. Perimeter of Rectangle\n");
    printf("6. Calculate All\n");
    printf("7. Exit\n");
    printf("Enter your choice: ");
}

int main() {
    int choice;
    double radius, length, width, base, height, side;

    do {
        displayMenu();

        if (scanf("%d", &choice) != 1) {
            printf("Invalid input. Please enter a number.\n");
            return 1;
        }

        switch (choice) {
            case 1:
                printf("Enter radius: ");
                if (scanf("%lf", &radius) != 1) return 1;

                if (radius >= 0)
                    printf("Area of circle: %.2f\n", areaOfCircle(radius));
                else
                    areaOfCircle(radius);
                break;

            case 2:
                printf("Enter length: ");
                if (scanf("%lf", &length) != 1) return 1;

                printf("Enter width: ");
                if (scanf("%lf", &width) != 1) return 1;

                if (length >= 0 && width >= 0)
                    printf("Area of rectangle: %.2f\n", areaOfRectangle(length, width));
                else
                    areaOfRectangle(length, width);
                break;

            case 3:
                printf("Enter base: ");
                if (scanf("%lf", &base) != 1) return 1;

                printf("Enter height: ");
                if (scanf("%lf", &height) != 1) return 1;

                if (base >= 0 && height >= 0)
                    printf("Area of triangle: %.2f\n", areaOfTriangle(base, height));
                else
                    areaOfTriangle(base, height);
                break;

            case 4:
                printf("Enter side: ");
                if (scanf("%lf", &side) != 1) return 1;

                if (side >= 0)
                    printf("Area of square: %.2f\n", areaOfSquare(side));
                else
                    areaOfSquare(side);
                break;

            case 5:
                printf("Enter length: ");
                if (scanf("%lf", &length) != 1) return 1;

                printf("Enter width: ");
                if (scanf("%lf", &width) != 1) return 1;

                if (length >= 0 && width >= 0)
                    printf("Perimeter of rectangle: %.2f\n",
                           perimeterOfRectangle(length, width));
                else
                    perimeterOfRectangle(length, width);
                break;

            case 6:
                printf("Enter circle radius: ");
                if (scanf("%lf", &radius) != 1) return 1;

                printf("Enter rectangle length: ");
                if (scanf("%lf", &length) != 1) return 1;

                printf("Enter rectangle width: ");
                if (scanf("%lf", &width) != 1) return 1;

                printf("Enter triangle base: ");
                if (scanf("%lf", &base) != 1) return 1;

                printf("Enter triangle height: ");
                if (scanf("%lf", &height) != 1) return 1;

                printf("Enter square side: ");
                if (scanf("%lf", &side) != 1) return 1;

                printf("\n===== ALL CALCULATIONS =====\n");

                if (radius >= 0)
                    printf("Circle area: %.2f\n", areaOfCircle(radius));
                else
                    areaOfCircle(radius);

                if (length >= 0 && width >= 0) {
                    printf("Rectangle area: %.2f\n",
                           areaOfRectangle(length, width));
                    printf("Rectangle perimeter: %.2f\n",
                           perimeterOfRectangle(length, width));
                } else {
                    areaOfRectangle(length, width);
                }

                if (base >= 0 && height >= 0)
                    printf("Triangle area: %.2f\n",
                           areaOfTriangle(base, height));
                else
                    areaOfTriangle(base, height);

                if (side >= 0)
                    printf("Square area: %.2f\n", areaOfSquare(side));
                else
                    areaOfSquare(side);

                break;

            case 7:
                printf("Goodbye!\n");
                break;

            default:
                printf("Invalid choice. Please try again.\n");
        }

    } while (choice != 7);

    return 0;
}
