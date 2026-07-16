#include <iostream>
#include <chrono>
#include <thread>
#include <conio.h> // Windows specific for real-time stopwatch

using namespace std;

// Function declarations
void runCalculator();
void runConverter();
void runStopwatch();

int main() {
    int choice;
    do {
        system("cls"); // Clears screen (Windows)
        cout << "====================================\n";
        cout << "      DAILY UTILITY TOOL (C++)      \n";
        cout << "====================================\n";
        cout << "1. Simple Calculator\n";
        cout << "2. Unit Converter\n";
        cout << "3. Digital Stopwatch\n";
        cout << "4. Exit\n";
        cout << "====================================\n";
        cout << "Enter your choice (1-4): ";
        cin >> choice;

        switch (choice) {
            case 1: runCalculator(); break;
            case 2: runConverter(); break;
            case 3: runStopwatch(); break;
            case 4: cout << "\nThank you for using Utility Tool! Goodbye.\n"; break;
            default: 
                cout << "\nInvalid choice! Press Enter to try again...";
                cin.ignore();
                cin.get();
        }
    } while (choice != 4);

    return 0;
}

// 1. Calculator Logic
void runCalculator() {
    system("cls");
    double num1, num2;
    char op;
    cout << "--- SIMPLE CALCULATOR ---\n";
    cout << "Enter first number: ";
    cin >> num1;
    cout << "Enter operator (+, -, *, /): ";
    cin >> op;
    cout << "Enter second number: ";
    cin >> num2;

    cout << "\nResult: ";
    if (op == '+') cout << num1 + num2;
    else if (op == '-') cout << num1 - num2;
    else if (op == '*') cout << num1 * num2;
    else if (op == '/') {
        if (num2 != 0) cout << num1 / num2;
        else cout << "Error! Division by zero is not allowed.";
    } else {
        cout << "Invalid Operator!";
    }
    cout << "\n\nPress Enter to return to main menu...";
    cin.ignore();
    cin.get();
}

// 2. Unit Converter Logic
void runConverter() {
    system("cls");
    int convChoice;
    cout << "--- UNIT CONVERTER ---\n";
    cout << "1. Temperature (Celsius to Fahrenheit)\n";
    cout << "2. Weight (Kilograms to Pounds)\n";
    cout << "3. Length (Meters to Feet)\n";
    cout << "Enter choice (1-3): ";
    cin >> convChoice;

    double value;
    if (convChoice == 1) {
        cout << "Enter temperature in Celsius: ";
        cin >> value;
        cout << value << " C = " << (value * 9/5) + 32 << " F";
    } else if (convChoice == 2) {
        cout << "Enter weight in Kilograms: ";
        cin >> value;
        cout << value << " Kg = " << value * 2.20462 << " lbs";
    } else if (convChoice == 3) {
        cout << "Enter length in Meters: ";
        cin >> value;
        cout << value << " Meters = " << value * 3.28084 << " Feet";
    } else {
        cout << "Invalid Option!";
    }
    cout << "\n\nPress Enter to return to main menu...";
    cin.ignore();
    cin.get();
}

// 3. Digital Stopwatch Logic
void runStopwatch() {
    system("cls");
    cout << "--- DIGITAL STOPWATCH ---\n";
    cout << "Press any key to START the stopwatch...\n";
    _getch(); // Wait for key press

    cout << "\nStopwatch started! Press 'q' to STOP.\n\n";
    int seconds = 0, minutes = 0, hours = 0;

    while (true) {
        // Clear screen for real-time update
        system("cls");
        cout << "--- DIGITAL STOPWATCH ---\n";
        cout << "Press 'q' to STOP.\n\n";
        
        // Print time in HH:MM:SS format
        printf("%02d:%02d:%02d\n", hours, minutes, seconds);

        // Sleep for 1 second
        std::this_thread::sleep_for(std::chrono::seconds(1));
        seconds++;

        if (seconds == 60) {
            minutes++;
            seconds = 0;
        }
        if (minutes == 60) {
            hours++;
            minutes = 0;
        }

        // Check if user pressed 'q' to stop
        if (_kbhit()) {
            char ch = _getch();
            if (ch == 'q' || ch == 'Q') {
                break;
            }
        }
    }
    cout << "\nStopwatch Stopped! Final Time: ";
    printf("%02d:%02d:%02d\n", hours, minutes, seconds);
    cout << "\nPress Enter to return to main menu...";
    cin.ignore();
    cin.get();
}