#include <stdio.h>
#include <math.h>

int main() {
    int n, original, remainder, digits = 0;
    double result = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    original = n;

    // Count number of digits
    int temp = n;
    while (temp != 0) {
        digits++;
        temp /= 10;
    }

    // Calculate sum of digits raised to power of digit count
    temp = n;
    while (temp != 0) {
        remainder = temp % 10;
        result += pow(remainder, digits);
        temp /= 10;
    }

    if ((int)result == original)
        printf("%d is an Armstrong Number.\n", original);
    else
        printf("%d is NOT an Armstrong Number.\n", original);

    return 0;
}
```

**Sample Output:**
```
Enter a number: 153
153 is an Armstrong Number.

Enter a number: 9474
9474 is an Armstrong Number.

Enter a number: 100
100 is NOT an Armstrong Number.
