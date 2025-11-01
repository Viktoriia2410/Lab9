#include <iostream>
#include <string>
#include <iomanip> // for table formatting

using namespace std;

// Structure declaration
struct Computer {
    string processorName; // Processor name
    double frequency;     // CPU clock speed (GHz)
    int hardDisk;         // Hard disk capacity (GB)
    double price;         // Price (USD)
};

int main() {
    const int N = 10; // Number of computers
    Computer computers[N];

    cout << "Enter data for " << N << " computers:\n";

    // Input data
    for (int i = 0; i < N; i++) {
        cout << "\nComputer #" << i + 1 << ":\n";
        cout << "Processor name: ";
        cin.ignore(); // clear input buffer before getline
        getline(cin, computers[i].processorName);

        cout << "CPU frequency (GHz): ";
        cin >> computers[i].frequency;

        cout << "Hard disk capacity (GB): ";
        cin >> computers[i].hardDisk;

        cout << "Price (USD): ";
        cin >> computers[i].price;
    }

    // Sort by increasing frequency
    for (int i = 0; i < N - 1; i++) {
        for (int j = i + 1; j < N; j++) {
            if (computers[i].frequency > computers[j].frequency) {
                swap(computers[i], computers[j]);
            }
        }
    }

    // Display sorted list
    cout << "\nList of computers sorted by CPU frequency:\n";
    cout << left << setw(20) << "Processor"
        << setw(15) << "Frequency (GHz)"
        << setw(15) << "Disk (GB)"
        << setw(10) << "Price (USD)" << endl;
    cout << string(60, '-') << endl;

    for (int i = 0; i < N; i++) {
        cout << left << setw(20) << computers[i].processorName
            << setw(15) << computers[i].frequency
            << setw(15) << computers[i].hardDisk
            << setw(10) << computers[i].price << endl;
    }

    // Filter computers that suit the student
    double maxPrice, minFreq;
    cout << "\nEnter the maximum price the student can pay: ";
    cin >> maxPrice;
    cout << "Enter the minimum desired CPU frequency (GHz): ";
    cin >> minFreq;

    bool found = false;
    cout << "\nComputers suitable for the student:\n";
    cout << string(60, '-') << endl;

    for (int i = 0; i < N; i++) {
        if (computers[i].price <= maxPrice && computers[i].frequency >= minFreq) {
            cout << left << setw(20) << computers[i].processorName
                << setw(15) << computers[i].frequency
                << setw(15) << computers[i].hardDisk
                << setw(10) << computers[i].price << endl;
            found = true;
        }
    }

    if (!found) {
        cout << "No computers match the student's requirements.\n";
    }

    return 0;
}