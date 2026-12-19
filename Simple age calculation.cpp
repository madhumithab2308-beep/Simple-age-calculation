
#include <stdio.h>

int main()
{
    int sum, bob, alex;

    printf("Enter the sum of their ages: ");
    scanf("%d", &sum);

    bob = (sum - 5) / 2;
    alex = bob + 5;

    printf("Bob's age = %d\n", bob);
    printf("Alex's age = %d\n", alex);

    return 0;
}

