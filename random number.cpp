#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define SIZE 100

// Function to check if a number is prime
int isPrime(int n) {
    if (n <= 1) return 0;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return 0;
    }
    return 1;
}

// Function to generate random numbers between 1 and 1000
void generateRandomNumbers(int arr[], int size) {
    srand(time(0)); // Seed for different output each run
    for (int i = 0; i < size; i++) {
        arr[i] = rand() % 1000 + 1;
    }
}

int main() {
    int numbers[SIZE];
    int primes[SIZE], composites[SIZE];
    int primeCount = 0, compositeCount = 0;
    char choice, subchoice;
    int showPrime = 0, showComposite = 0;

    // Ask until user agrees to generate numbers
    do {
        printf("Do you want to generate 100 random numbers? (y/n): ");
        scanf(" %c", &choice);
        if (choice == 'n' || choice == 'N') {
            printf("You must generate numbers to proceed with classification.\n");
        }
    } while (choice != 'y' && choice != 'Y');

    generateRandomNumbers(numbers, SIZE);

    // Categorize numbers
    for (int i = 0; i < SIZE; i++) {
        if (isPrime(numbers[i])) {
            primes[primeCount++] = numbers[i];
        } else {
            composites[compositeCount++] = numbers[i];
        }
    }

    // Ask user for preferred category
    printf("Do you want to check Prime or Composite numbers? (p/c): ");
    scanf(" %c", &subchoice);

    if (subchoice == 'p' || subchoice == 'P') {
        printf("\nPrime Numbers:\n");
        for (int i = 0; i < primeCount; i++) {
            printf("%d ", primes[i]);
            if ((i + 1) % 10 == 0) printf("\n");
        }
        showPrime = 1;

        printf("\n\nWould you like to check Composite numbers too? (y/n): ");
        scanf(" %c", &choice);
        if (choice == 'y' || choice == 'Y') {
            printf("\nComposite Numbers:\n");
            for (int i = 0; i < compositeCount; i++) {
                printf("%d ", composites[i]);
                if ((i + 1) % 10 == 0) printf("\n");
            }
            showComposite = 1;
        } else {
            printf("\nAlright, skipping composite numbers for now. ??\n");
        }

    } else if (subchoice == 'c' || subchoice == 'C') {
        printf("\nComposite Numbers:\n");
        for (int i = 0; i < compositeCount; i++) {
            printf("%d ", composites[i]);
            if ((i + 1) % 10 == 0) printf("\n");
        }
        showComposite = 1;

        printf("\n\nWould you like to check Prime numbers too? (y/n): ");
        scanf(" %c", &choice);
        if (choice == 'y' || choice == 'Y') {
            printf("\nPrime Numbers:\n");
            for (int i = 0; i < primeCount; i++) {
                printf("%d ", primes[i]);
                if ((i + 1) % 10 == 0) printf("\n");
            }
            showPrime = 1;
        } else {
            printf("\nOkay, skipping prime numbers this time. ??\n");
        }
    }

    // Final Count Summary
    printf("\n\n===============================\n");
    if (showPrime && showComposite) {
        printf("Total Prime Numbers: %d\n", primeCount);
        printf("Total Composite Numbers: %d\n", compositeCount);
    } else if (showPrime) {
        printf("Total Prime Numbers: %d\n", primeCount);
    } else if (showComposite) {
        printf("Total Composite Numbers: %d\n", compositeCount);
    }
    printf("===============================\n");

    return 0;
}

