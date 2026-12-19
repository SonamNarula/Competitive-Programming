long long countDivisors(long long n) {

    // Stores total number of divisors
    long long ans = 1;

    // Find prime factors up to sqrt(n)
    for (long long i = 2; i * i <= n; i++) {

        // Stores the power of current prime factor
        int cnt = 0;

        // Remove all occurrences of factor i
        while (n % i == 0) {

            n /= i;

            cnt++;
        }

        // Apply divisor formula: (power + 1)
        ans *= (cnt + 1);
    }

    // If a prime factor is still remaining,
    // its power is 1, so multiply by (1 + 1)
    if (n > 1)
        ans *= 2;

    return ans;
}