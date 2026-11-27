#include <iostream>
using namespace std;

int factorialRecursive(int n) {
    if (n <= 1) {
        return 1;
    }

    return n * factorialRecursive(n - 1);
}

int factorialTail(int n, int accumulator = 1) {
    if (n <= 1) {
        return accumulator;
    }

    return factorialTail(n - 1, n * accumulator);
}

int sumRecursive(int n) {
    if (n <= 0) {
        return 0;
    }

    return n + sumRecursive(n - 1);
}

int main() {
    int num;

    cout << "Enter a non-negative whole number: ";

    if (!(cin >> num)) {
        cout << "Invalid input. Please enter a whole number." << endl;
        return 1;
    }

    if (num < 0) {
        cout << "Negative numbers are not allowed." << endl;
        return 1;
    }

    if (num > 12) {
        cout << "Please enter a number between 0 and 12." << endl;
        return 1;
    }

    cout << "\nUsing simple recursion:" << endl;
    cout << num << "! = " << factorialRecursive(num) << endl;

    cout << "\nUsing tail recursion:" << endl;
    cout << num << "! = " << factorialTail(num) << endl;

    cout << "\nSum of numbers from 1 to " << num << ":" << endl;
    cout << sumRecursive(num) << endl;

    return 0;
}

