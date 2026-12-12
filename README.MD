
# CIS 165 - Lab 12: Array Extremes and Counting Values

**Course Section:** [Enter your course section]

## Initial Plan

For Program 1, I will create an integer array named values with five elements. I will populate it using rand() and a for loop. I will initialize the smallest and largest variables using the first array element. Another for loop will compare each value to find the minimum and maximum. Finally, I will display the array and both results.

For Program 2, I will create an integer array with ten elements using a named constant called SIZE. A for loop will populate the array with random values. I will ask the user to enter a target number and use another for loop to count values strictly less than the target. Finally, I will display the array, target, and count.

## Variables and Calculations

### Program 1: Array Minimum and Maximum

- values: Integer array containing five random numbers.
- smallest: Stores the smallest array value.
- largest: Stores the largest array value.
- i: Loop counter.

The program compares each array element with the current smallest and largest values.

### Program 2: Count Values Below a Target

- SIZE: Named constant set to 10.
- numbers: Integer array containing ten random values.
- target: Number entered by the user.
- count: Tracks how many values are below the target.
- i: Loop counter.

The program checks whether each array value is strictly less than the target.

## Random Number Range

Both programs generate random integers from 1 to 100 using:

rand() % 100 + 1

## Compile and Run Instructions

Compile Program 1:

g++ -std=c++17 -Wall -Wextra array_min_max.cpp -o array_min_max

Run Program 1:

./array_min_max

Compile Program 2:

g++ -std=c++17 -Wall -Wextra count_less.cpp -o count_less

Run Program 2:

./count_less

Each program is compiled and run separately.

## Test Records

### Program 1: Array Minimum and Maximum

#### Test 1: Positive values

Starting data:

[8,3,12,3,6]

Expected result:

Smallest: 3
Largest: 12

Actual output: [Enter actual output after testing]

Match: [Yes/No]

#### Test 2: Negative values

Starting data:

[-8,-3,-12,-3,-6]

Expected result:

Smallest: -12
Largest: -3

Actual output: [Enter actual output after testing]

Match: [Yes/No]

#### Test 3: Repeated values

Starting data:

[5,5,5,5,5]

Expected result:

Smallest: 5
Largest: 5

Actual output: [Enter actual output after testing]

Match: [Yes/No]

#### Test 4: Additional test

Starting data:

[-10,0,15,7,-4]

Expected result:

Smallest: -10
Largest: 15

Actual output: [Enter actual output after testing]

Match: [Yes/No]

#### Test 5: Final random run

Original array: [Record the actual five random values.]

Expected smallest: [Calculate manually.]

Expected largest: [Calculate manually.]

Actual smallest: [Record program output.]

Actual largest: [Record program output.]

Match: [Yes/No]

### Program 2: Count Values Below a Target

Starting array for Tests 1-3:

[8,10,125,17,50,5,13,138,87,90]

#### Test 1: Target 10

Expected result:

2 values below target.

The values 8 and 5 are below 10. The value 10 itself is excluded.

Actual output: [Enter actual output after testing]

Match: [Yes/No]

#### Test 2: Target 0

Expected result:

0 values below target.

Actual output: [Enter actual output after testing]

Match: [Yes/No]

#### Test 3: Target 200

Expected result:

10 values below target.

Actual output: [Enter actual output after testing]

Match: [Yes/No]

#### Test 4: Additional test

Starting data:

[2,4,6,8,10,12,14,16,18,20]

Target: 11

Expected result:

5 values below target.

The values 2, 4, 6, 8, and 10 are below 11.

Actual output: [Enter actual output after testing]

Match: [Yes/No]

#### Test 5: Final random run

Original array: [Record the actual ten random values.]

Target: [Record the target entered.]

Expected count: [Manually count values strictly below the target.]

Actual count: [Record program output.]

Match: [Yes/No]

## Explanation Questions

### 1. Why should minimum and maximum start with an actual array element?

They should start with an actual array element because it guarantees that the starting values come from the array. This also allows the program to work correctly with negative numbers and repeated values.

### 2. How do your for-loop bounds match the array sizes?

Program 1 uses an array with five elements, so its loops run from 0 through 4. Program 2 uses SIZE equal to 10, so its loops run from 0 through 9. Both loops stop before reaching the array size because array indexing starts at zero.

### 3. Why does the count use < rather than <=, and when is the counter initialized?

The count uses the less-than operator because the assignment asks for values strictly below the target. Values equal to the target should not count. The counter is initialized to zero before the counting loop begins.

### 4. What do your zero-match, all-match, and repeated-value tests check?

The zero-match test checks that the counter stays at zero when no values are below the target. The all-match test checks that every array element is counted. The repeated-value test checks that minimum and maximum still work correctly when all array elements are equal.

## Final Verification Checklist

- [ ] Restored rand() population in Program 1.
- [ ] Restored rand() population in Program 2.
- [ ] Confirmed Program 1 uses an array named values with five elements.
- [ ] Confirmed Program 2 uses SIZE = 10.
- [ ] Confirmed minimum and maximum start with values[0].
- [ ] Confirmed the counting condition uses <.
- [ ] Compiled Program 1 using C++17.
- [ ] Compiled Program 2 using C++17.
- [ ] Ran both final programs again.
- [ ] Recorded actual random arrays and expected results.
- [ ] Uploaded all four required files to GitHub.
- [ ] Checked the public repository while signed out of GitHub.
