#include <stdio.h>
#include <math.h>

int main() {
    // Use long long for inputs up to 10^9 and result up to 10^18
    long long n_ll, m_ll, a_ll;
    
    // Read the inputs as long long integers
    if (scanf("%lld %lld %lld", &n_ll, &m_ll, &a_ll) != 3) {
        return 1; // Handle read error
    }

    // Convert to double for ceiling calculation
    double n = (double)n_ll;
    double m = (double)m_ll;
    double a = (double)a_ll;

    // Calculate flagstones needed along the length and width
    // and store the result in a long long variable
    long long flagstone = (long long)ceil(m / a) * (long long)ceil(n / a);

    // Print the result
    printf("%lld\n", flagstone);

    return 0;
}