#include <stdio.h>
int main () {
    int i, j, is_prime;
    int even[20], odd[20], prime[20];
    int even_count = 0, odd_count = 0, prime_count = 0;

    for (i =2 ; i <= 20; i++) {
        if( i% 2 == 0) 
            even [even_count++] = i;
        else
            odd [odd_count++] = i;

    }
    for (i = 2; i <= 20 ; i++) {
        is_prime = 1;
        for (j = 2; j <= i / 2; j++) {
            if (i % j == 0) {
                is_prime = 0;
                break;
            }
        }
        if (is_prime) 
            prime [prime_count++] = i;
    }

    printf ( "Even\t Odd\t Prime \n");
    printf ("----\t---\t-----\n");

    // find the maximum length among three arrays
    int max = (even_count > odd_count) ? even_count : odd_count;
    if (prime_count > max)
        max = prime_count;

    for (i = 0; i < max; i++) {
        if (i < even_count)
            printf("%d\t", even[i]);
        else
            printf("\t");
        if (i < odd_count)
            printf("%d\t", odd[i]);
        else
            printf("\t");
        if (i < prime_count)
            printf("%d\n", prime[i]);
        else
            printf("\n");
    }
    return 0;
}



