/*
#include<iostream>
#include<cmath>
#include<windows.h>
using namespace std;

void stepOne_showName()
{
    cout<<"--------------------------------------------"<<endl;
    cout<<"-                                          -"<<endl;
    cout<<"-                SCIENTIFIC                -"<<endl;
    cout<<"-                CALCULATOR                -"<<endl;
    cout<<"-                                          -"<<endl;
    cout<<"--------------------------------------------"<<endl;
    cout<<"----------------PRESS 1 FOR ----------------"<<endl;
    cout<<"--------------------------------------------"<<endl;
    cout<<"-    +       |      -       |      *       -"<<endl;
    cout<<"-  press 1   |  Press 2     |    press 3   -"<<endl;
    cout<<"--------------------------------------------"<<endl;
    cout<<"-     /      |              |              -"<<endl;
    cout<<"-  press 4   |              |              -"<<endl;
    cout<<"--------------------------------------------"<<endl;
    cout<<"-            |              |              -"<<endl;
    cout<<"-            |              |              -"<<endl;
    cout<<"--------------------------------------------"<<endl;
    cout<<"-            |              |              -"<<endl;
    cout<<"-            |              |              -"<<endl;
    cout<<"--------------------------------------------"<<endl;
    cout<<"-            |              |              -"<<endl;
    cout<<"-            |              |              -"<<endl;
    cout<<"--------------------------------------------"<<endl;



}


int main()
{
    stepOne_showName();

    return 0;
}

*/
#include <iostream>
#include <cmath>
using namespace std;

void arithmeticMenu() {
    int choice;
    double a, b;
    cout << "\n--- Arithmetic Operations ---\n";
    cout << "1. Addition\n2. Subtraction\n3. Multiplication\n4. Division\n5. Modulo\nChoose: ";
    cin >> choice;
    cout << "Enter two numbers: ";
    cin >> a >> b;

    switch (choice) {
        case 1: cout << "Result: " << a + b << endl; break;
        case 2: cout << "Result: " << a - b << endl; break;
        case 3: cout << "Result: " << a * b << endl; break;
        case 4:
            if (b != 0)
                cout << "Result: " << a / b << endl;
            else
                cout << "Error: Division by zero!" << endl;
            break;
        case 5:
            if ((int)b != 0)
                cout << "Result: " << (int)a % (int)b << endl;
            else
                cout << "Error: Modulo by zero!" << endl;
            break;
        default: cout << "Invalid choice.\n";
    }
}


void stepOne_showName()
{
    cout<<"--------------------------------------------"<<endl;
    cout<<"-                                          -"<<endl;
    cout<<"-                SCIENTIFIC                -"<<endl;
    cout<<"-                CALCULATOR                -"<<endl;
    cout<<"-                                          -"<<endl;
    cout<<"--------------------------------------------"<<endl;
    cout<<"-            Arithmetic Operation          -"<<endl;
    cout<<"----------------PRESS 1 FOR ----------------"<<endl;
    cout<<"--------------------------------------------"<<endl;
    cout<<"-    +    |    -     |     *     |    /    -"<<endl;
    cout<<"-    1    |    2     |     3     |    4    -"<<endl;
    cout<<"--------------------------------------------"<<endl;
    cout<<"-            Trigonometric Functions       -"<<endl;
    cout<<"----------------PRESS 2 FOR ----------------"<<endl;
    cout<<"--------------------------------------------"<<endl;
    cout<<"-    Sin     |     Cos      |     Tan      -"<<endl;
    cout<<"-     1      |      2       |      3       -"<<endl;
    cout<<"--------------------------------------------"<<endl;
    cout<<"-            Logarithmic Functions         -"<<endl;
    cout<<"----------------PRESS 3 FOR ----------------"<<endl;
    cout<<"--------------------------------------------"<<endl;
    cout<<"-       ln           |      log10          -"<<endl;
    cout<<"-        1           |        2            -"<<endl;
    cout<<"--------------------------------------------"<<endl;
    cout<<"-            Power and square root         -"<<endl;
    cout<<"----------------PRESS 4 FOR ----------------"<<endl;
    cout<<"--------------------------------------------"<<endl;
    cout<<"-   power(x^y)       |    square root      -"<<endl;
    cout<<"-        1           |        2            -"<<endl;
    cout<<"--------------------------------------------"<<endl;
    cout<<"-               EXIT(press 0)              -"<<endl;
    cout<<"--------------------------------------------"<<endl;



}

void trigonometryMenu() {
    int choice;
    double angle;
    cout << "\n--- Trigonometric Operations (in degrees) ---\n";
    cout << "1. Sine\n2. Cosine\n3. Tangent\nChoose: ";
    cin >> choice;
    cout << "Enter angle in degrees: ";
    cin >> angle;

    double rad = angle * M_PI / 180.0;

    switch (choice) {
        case 1: cout << "sin(" << angle << ") = " << sin(rad) << endl; break;
        case 2: cout << "cos(" << angle << ") = " << cos(rad) << endl; break;
        case 3: cout << "tan(" << angle << ") = " << tan(rad) << endl; break;
        default: cout << "Invalid choice.\n";
    }
}

void logarithmMenu() {
    int choice;
    double num;
    cout << "\n--- Logarithmic Operations ---\n";
    cout << "1. Natural Log (ln)\n2. Log base 10\nChoose: ";
    cin >> choice;
    cout << "Enter number: ";
    cin >> num;

    if (num <= 0) {
        cout << "Error: Log undefined for non-positive numbers.\n";
        return;
    }

    switch (choice) {
        case 1: cout << "ln(" << num << ") = " << log(num) << endl; break;
        case 2: cout << "log10(" << num << ") = " << log10(num) << endl; break;
        default: cout << "Invalid choice.\n";
    }
}

void powerMenu() {
    int choice;
    double base, exponent;
    cout << "\n--- Power/Square Root Operations ---\n";
    cout << "1. Power (x^y)\n2. Square Root\nChoose: ";
    cin >> choice;

    if (choice == 1) {
        cout << "Enter base and exponent: ";
        cin >> base >> exponent;
        cout << base << "^" << exponent << " = " << pow(base, exponent) << endl;
    } else if (choice == 2) {
        cout << "Enter number: ";
        cin >> base;
        if (base >= 0)
            cout << "sqrt(" << base << ") = " << sqrt(base) << endl;
        else
            cout << "Error: Square root of negative number!" << endl;
    } else {
        cout << "Invalid choice.\n";
    }
}

int main() {
    int category;

    do {
       stepOne_showName();
        cout << "\n=== Scientific Calculator ===\n";
        cout << "1. Arithmetic Operations\n";
        cout << "2. Trigonometric Functions\n";
        cout << "3. Logarithmic Functions\n";
        cout << "4. Power and Square Root\n";
        cout << "0. Exit\n";
        cout << "Select Category: ";
        cin >> category;

        switch (category) {
            case 1: arithmeticMenu(); break;
            case 2: trigonometryMenu(); break;
            case 3: logarithmMenu(); break;
            case 4: powerMenu(); break;
            case 0: cout << "Goodbye!\n"; break;
            default: cout << "Invalid category. Try again.\n";
        }

    } while (category != 0);

    return 0;
}
