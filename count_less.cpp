#include <iostream>
#include <cstdlib>
#include <ctime>

int main()
{
    const int SIZE = 10;
    int values[SIZE];
    int target;
    int count = 0;

    // Seed the random number generator
    srand(time(0));

    // Populate the array with random numbers (1-100)
    for (int i = 0; i < SIZE; i++) {
        values[i] = rand() % 100 + 1;
    }

    // Ask the user for a target number
    std::cout << "Enter an integer target: ";
    std::cin >> target;

    // Count values strictly less than the target
    for (int i = 0; i < SIZE; i++) {
        if (values[i] < target) {
            count++;
        }
    }

    // Display the array
    std::cout << "\nArray values: ";
    for (int i = 0; i < SIZE; i++) {
        std::cout << values[i] << " ";
    }

    // Display the target and count
    std::cout << "\nTarget: " << target << std::endl;
    std::cout << "Count of values less than target: " << count << std::endl;

    return 0;
}