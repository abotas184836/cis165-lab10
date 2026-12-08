#include <iostream>
#include <cstdlib>
#include <ctime>

int main()
{
    int values[5];

    // Seed the random number generator
    srand(time(0));

    // Populate the array with random numbers
    for (int i = 0; i < 5; i++) {
        values[i] = rand() % 100 + 1;
    }

    // Initialize largest and smallest values
    int largest = values[0];
    int smallest = values[0];

    // Find the largest and smallest values
    for (int i = 0; i < 5; i++) {
        if (values[i] > largest) {
            largest = values[i];
        }

        if (values[i] < smallest) {
            smallest = values[i];
        }
    }

    // Display the array
    std::cout << "Array values: ";
    for (int i = 0; i < 5; i++) {
        std::cout << values[i] << " ";
    }

    // Display results
    std::cout << "\nLargest value: " << largest << std::endl;
    std::cout << "Smallest value: " << smallest << std::endl;

    return 0;
}