#include <cmath>
#include <cstdlib>
#include <iomanip>
#include <iostream>
#include <limits>

using namespace std;

const double PI = acos(-1.0);

double toRadians(double degrees) {
    return degrees * PI / 180.0;
}

long long factorial(int n) {
    if (n < 0) return -1;
    long long result = 1;
    for (int i = 2; i <= n; ++i) {
        result *= i;
    }
    return result;
}

double readDouble(const string& prompt) {
    double x;
    while (true) {
        cout << prompt;
        if (cin >> x) return x;

        cout << "Invalid input. Try again.\n";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
}

int readInt(const string& prompt) {
    int x;
    while (true) {
        cout << prompt;
        if (cin >> x) return x;

        cout << "Invalid input. Try again.\n";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
}

void showMenu() {
    cout << "\n====== Scientific Calculator ======\n";
    cout << "1. Addition\n";
    cout << "2. Subtraction\n";
    cout << "3. Multiplication\n";
    cout << "4. Division\n";
    cout << "5. Power (x^y)\n";
    cout << "6. Square Root\n";
    cout << "7. Natural Log (ln)\n";
    cout << "8. Log Base 10\n";
    cout << "9. Sine\n";
    cout << "10. Cosine\n";
    cout << "11. Tangent\n";
    cout << "12. Arcsine\n";
    cout << "13. Arccosine\n";
    cout << "14. Arctangent\n";
    cout << "15. Factorial\n";
    cout << "16. Absolute Value\n";
    cout << "17. Exponential (e^x)\n";
    cout << "18. Constants\n";
    cout << "0. Exit\n";
    cout << "===================================\n";
}

int main() {
    cout << fixed << setprecision(10);

    while (true) {
        showMenu();
        int choice = readInt("Enter your choice: ");

        if (choice == 0) {
            cout << "Exiting calculator.\n";
            break;
        }

        double a, b, result;

        switch (choice) {
            case 1:
                a = readDouble("Enter first number: ");
                b = readDouble("Enter second number: ");
                cout << "Result = " << (a + b) << "\n";
                break;

            case 2:
                a = readDouble("Enter first number: ");
                b = readDouble("Enter second number: ");
                cout << "Result = " << (a - b) << "\n";
                break;

            case 3:
                a = readDouble("Enter first number: ");
                b = readDouble("Enter second number: ");
                cout << "Result = " << (a * b) << "\n";
                break;

            case 4:
                a = readDouble("Enter numerator: ");
                b = readDouble("Enter denominator: ");
                if (b == 0.0) {
                    cout << "Error: Division by zero.\n";
                } else {
                    cout << "Result = " << (a / b) << "\n";
                }
                break;

            case 5:
                a = readDouble("Enter base: ");
                b = readDouble("Enter exponent: ");
                cout << "Result = " << pow(a, b) << "\n";
                break;

            case 6:
                a = readDouble("Enter number: ");
                if (a < 0.0) {
                    cout << "Error: Square root of negative number is not real.\n";
                } else {
                    cout << "Result = " << sqrt(a) << "\n";
                }
                break;

            case 7:
                a = readDouble("Enter number: ");
                if (a <= 0.0) {
                    cout << "Error: ln is defined only for positive numbers.\n";
                } else {
                    cout << "Result = " << log(a) << "\n";
                }
                break;

            case 8:
                a = readDouble("Enter number: ");
                if (a <= 0.0) {
                    cout << "Error: log10 is defined only for positive numbers.\n";
                } else {
                    cout << "Result = " << log10(a) << "\n";
                }
                break;

            case 9:
                a = readDouble("Enter angle: ");
                cout << "Is the angle in (1) Degrees or (2) Radians? ";
                b = readInt("");
                result = (b == 1) ? sin(toRadians(a)) : sin(a);
                cout << "Result = " << result << "\n";
                break;

            case 10:
                a = readDouble("Enter angle: ");
                cout << "Is the angle in (1) Degrees or (2) Radians? ";
                b = readInt("");
                result = (b == 1) ? cos(toRadians(a)) : cos(a);
                cout << "Result = " << result << "\n";
                break;

            case 11:
                a = readDouble("Enter angle: ");
                cout << "Is the angle in (1) Degrees or (2) Radians? ";
                b = readInt("");
                result = (b == 1) ? tan(toRadians(a)) : tan(a);
                cout << "Result = " << result << "\n";
                break;

            case 12:
                a = readDouble("Enter value (-1 to 1): ");
                if (a < -1.0 || a > 1.0) {
                    cout << "Error: value must be between -1 and 1.\n";
                } else {
                    cout << "Result = " << asin(a) << " radians\n";
                }
                break;

            case 13:
                a = readDouble("Enter value (-1 to 1): ");
                if (a < -1.0 || a > 1.0) {
                    cout << "Error: value must be between -1 and 1.\n";
                } else {
                    cout << "Result = " << acos(a) << " radians\n";
                }
                break;

            case 14:
                a = readDouble("Enter value: ");
                cout << "Result = " << atan(a) << " radians\n";
                break;

            case 15:
                {
                    int n = readInt("Enter non-negative integer: ");
                    long long f = factorial(n);
                    if (f < 0) {
                        cout << "Error: factorial not defined for negative numbers.\n";
                    } else {
                        cout << "Result = " << f << "\n";
                    }
                }
                break;

            case 16:
                a = readDouble("Enter number: ");
                cout << "Result = " << fabs(a) << "\n";
                break;

            case 17:
                a = readDouble("Enter exponent: ");
                cout << "Result = " << exp(a) << "\n";
                break;

            case 18:
                cout << "pi = " << PI << "\n";
                cout << "e  = " << exp(1.0) << "\n";
                break;

            default:
                cout << "Invalid choice. Please try again.\n";
        }
    }

    return 0;
}
