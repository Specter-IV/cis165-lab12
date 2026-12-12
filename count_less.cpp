
#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

// Array size: 10 elements.
// Random number range: 1 to 100.

const int SIZE = 10;

int main()
{
    int numbers[SIZE];

    // Seed the random number generator.
    srand(static_cast<unsigned int>(time(0)));

    // Populate the array with random values.
    for (int i = 0; i < SIZE; i++)
    {
        numbers[i] = rand() % 100 + 1;
    }

    int target;

    // Ask the user for a target number.
    cout << "Enter a target number: ";
    cin >> target;

    // Initialize the counter.
    int count = 0;

    // Count values strictly less than the target.
    for (int i = 0; i < SIZE; i++)
    {
        if (numbers[i] < target)
        {
            count++;
        }
    }

    // Display the array.
    cout << "Array values: ";

    for (int i = 0; i < SIZE; i++)
    {
        cout << numbers[i] << " ";
    }

    cout << endl;

    // Display the target and count.
    cout << "Target number: " << target << endl;
    cout << "Values below target: " << count << endl;

    return 0;
}
