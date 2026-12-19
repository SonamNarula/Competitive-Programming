int gcd(int a, int b) {

    if (a == 0) return b;
    if (b == 0) return a;

    // Start from the smaller number
    for (int i = min(a, b); i >= 1; i--) {

        // Check whether i divides both numbers
        if (a % i == 0 && b % i == 0) {
            return i;
        }
    }

    return 1;
}