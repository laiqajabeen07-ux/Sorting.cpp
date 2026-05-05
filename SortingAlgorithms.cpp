#include <iostream>
using namespace std;

// --- BUBBLE SORT LOGIC ---
// Har pass mein sab se baray element ko "bubble" ki tarah end par le jata hai.
void bubblesort(int arr[], int n) {
    bool isSwap = false;
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            // Agar agla element chota hai toh swap karein
            if (arr[j] > arr[j + 1]) {
                swap(arr[j], arr[j + 1]);
                isSwap = true;
            }
        }
        // Optimized: Agar poore pass mein koi swap nahi hua, matlab array sorted hai
        if (!isSwap) break;
    }
}

// --- SELECTION SORT LOGIC ---
// Unsorted hisse mein se sab se chota element dhund kar shuruat mein lata hai.
void selectionSort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int minIndex = i; // Farz karein pehla element hi min hai
        for (int j = i + 1; j < n; j++) {
            if (arr[j] < arr[minIndex]) {
                minIndex = j; // Naya minimum mil gaya
            }
        }
        // Sab se chotay element ko sahi position par swap karein
        swap(arr[i], arr[minIndex]);
    }
}

// --- INSERTION SORT LOGIC ---
// Ek ek element ko utha kar pichle sorted hisse mein sahi jagah par insert karta hai.
void insertionSort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int j = i + 1; // Agla element (key) pakda
        // Jab tak pichla element bara hai aur hum array ke bahar nahi nikalte
        while (j > 0 && arr[j] < arr[j - 1]) {
            swap(arr[j], arr[j - 1]); // Peeche ki taraf dhakalein
            j--; // Ek index peeche check karein
        }
    }
}

// Array ko screen par print karne ka function
void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main() {
    int n, choice;
    int arr[100]; // Fixed-size dummy array (Stack Memory)

    cout << "Enter the size of array (Max 100): " << endl;
    cin >> n;

    // Boundary Check: Ensure array overflow nahi ho
    if (n > 100 || n <= 0) {
        cout << "Invalid size! Please stay between 1 and 100." << endl;
        return 1;
    }

    cout << "Enter " << n << " integers:" << endl;
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    // Menu options
    cout << "\nChoose sorting algorithm:\n";
    cout << "1. Bubble Sort\n";
    cout << "2. Selection Sort\n";
    cout << "3. Insertion Sort\n";
    cout << "Enter choice (1, 2 or 3): ";
    cin >> choice;

    if (choice == 1) {
        bubblesort(arr, n);
        cout << "\nArray sorted using Bubble Sort: " << endl;
    }
    else if (choice == 2) {
        selectionSort(arr, n);
        cout << "\nArray sorted using Selection Sort: " << endl;
    }
    else if (choice == 3) {
        insertionSort(arr, n);
        cout << "\nArray sorted using Insertion Sort: " << endl;
    }
    else {
        cout << "\nInvalid choice!" << endl;
        return 1; // Error exit
    }

    // Final result print karein
    printArray(arr, n);

    return 0; // Success exit
}
