# Sorting.cpp
A beginner-friendly C++ program implementing and comparing Bubble, Selection, and Insertion Sort algorithms using fixed-size arrays.

 Sorting Algorithms Showcase (C++)
A clean and efficient C++ implementation of the three most fundamental sorting algorithms. This project is designed for educational purposes, focusing on clear logic and memory safety without the complexity of pointers or dynamic memory allocation.

 Features
This program allows users to input an array and sort it using any of the following methods:

# Bubble Sort (Optimized)

Uses an isSwap flag to stop early if the array becomes sorted before all passes are complete.

Best for: Small datasets and nearly sorted data.

# Selection Sort

Systematically finds the minimum element and places it at the beginning.

Best for: Reducing the total number of swaps (writes to memory).

# Insertion Sort

Uses a while loop to efficiently "insert" elements into their correct sorted position.

Best for: Online datasets (data coming in one by one) and small lists.

# Implementation Details
Why no new, malloc, or vector?
To keep the code accessible for beginners and to focus purely on algorithm logic, I used a Fixed-Size Dummy Array:

int arr[100]; - Memory is allocated on the Stack, which is faster and safer for small programs.

No Memory Leaks: Since no heap memory is used, there is no need for delete or free.

# The Power of the while loop in Insertion Sort
Unlike Selection Sort which always scans the entire remaining list, the Insertion Sort in this code uses a while loop to:

Perform Early Exit: It stops shifting as soon as it finds the correct spot.

Boundary Safety: It checks j > 0 to ensure no illegal memory access (index -1).

# How to Run
Clone the repository or copy the code into a .cpp file.

Compile using any C++ compiler (like GCC or Clang):


##  Example Output

Enter the size of array (Max 100): 5
Enter 5 integers: 64 25 12 22 11

Choose sorting algorithm:
1. Bubble Sort
2. Selection Sort
3. Insertion Sort
Enter choice (1, 2 or 3): 2

Array sorted using Selection Sort: 
11 12 22 25 64 

# Why I'm hosting this on GitHub:
I created this to document my learning journey in Data Structures and Algorithms (DSA). It serves as a reference for:

Understanding time complexity differences.

Practicing clean code and meaningful commenting.

Demonstrating the practical use of conditional loops in C++
