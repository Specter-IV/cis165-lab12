
#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

// Array contains 5 elements.
// Random number range: 1 to 100.

int main()
{
    int values[5];

    // Seed the random number generator.
    srand(static_cast<unsigned int>(time(0)));

    // Populate the array with random values.
    for (int i = 0; i < 5; i++)
    {
        values[i] = rand() % 100 + 1;
    }

    // Initialize minimum and maximum using the first element.
    int smallest = values[0];
    int largest = values[0];

    // Find the smallest and largest values.
    for (int i = 0; i < 5; i++)
    {
        if (values[i] < smallest)
        {
            smallest = values[i];
        }

        if (values[i] > largest)
        {
            largest = values[i];
        }
    }

    // Display the array.
    cout << "Array values: ";

    for (int i = 0; i < 5; i++)
    {
        cout << values[i] << " ";
    }

    cout << endl;

    // Display the results.
    cout << "Smallest value: " << smallest << endl;
    cout << "Largest value: " << largest << endl;

    return 0;
}
