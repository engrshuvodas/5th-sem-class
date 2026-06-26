#include <stdio.h>

int main()
{
    int n;

    printf("Enter number of children: ");
    scanf("%d", &n);

    int rating[n], candies[n];

    printf("Enter ratings:\n");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &rating[i]);
        candies[i] = 1;
    }

    // Left to Right
    for (int i = 1; i < n; i++)
    {
        if (rating[i] > rating[i - 1])
        {
            candies[i] = candies[i - 1] + 1;
        }
    }

    // Right to Left
    for (int i = n - 2; i >= 0; i--)
    {
        if (rating[i] > rating[i + 1] && candies[i] <= candies[i + 1])
        {
            candies[i] = candies[i + 1] + 1;
        }
    }

    int total = 0;

    printf("\nCandies for each child:\n");
    for (int i = 0; i < n; i++)
    {
        printf("%d ", candies[i]);
        total += candies[i];
    }

    printf("\nTotal candies = %d\n", total);

    return 0;
}



// ===============================
// Candy Distribution Problem
// ===============================

// Problem:
// There are N children, and each child has a rating.
// Rules:
// 1. Every child must get at least 1 candy.
// 2. A child with a higher rating than an adjacent child
//    must receive more candies.
// Goal: Find the minimum total number of candies.

// Step 1:
// Include the standard input/output library
// so we can use printf() and scanf().

// Step 2:
// Start the main() function.
// Program execution begins here.

// Step 3:
// Input the number of children (n).

// Step 4:
// Create two arrays:
// rating[]  -> Stores the rating of each child.
// candies[] -> Stores the number of candies for each child.

// Step 5:
// Read all ratings.
// Initially assign 1 candy to every child,
// because every child must receive at least one candy.

// Step 6: Left to Right Traversal
// Compare each child with the left neighbor.
// If the current child's rating is greater,
// give one more candy than the left child.

// Example:
// Ratings : 1 2 2 3 1
// Candies : 1 2 1 2 1

// Step 7: Right to Left Traversal
// Compare each child with the right neighbor.
// If the current child's rating is greater
// and it does not already have more candies,
// increase its candies.

// This ensures both left and right conditions
// are satisfied.

// Step 8:
// Create a variable (total) to store
// the total number of candies.

// Step 9:
// Print the candies given to each child.
// At the same time, add all candies
// to calculate the total.

// Step 10:
// Print the minimum total candies required.

// Step 11:
// End the program using return 0.

// Time Complexity:
// O(n)

// Space Complexity:
// O(n)