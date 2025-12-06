#include <bits/stdc++.h>
long long count_non_beautiful(long long N) {
    if (N == 0) return 0; // Handle N=0 gracefully

    long long full_cycles = N / 9;
    long long count = full_cycles * 3; // Numbers like 1, 5, 7 in each cycle

    long long remainder = N % 9;
    if (remainder >= 1) { // 1, 10, 19, ...
        count++;
    }
    if (remainder >= 5) { // 5, 14, 23, ...
        count++;
    }
    if (remainder >= 7) { // 7, 16, 25, ...
        count++;
    }
    return count;
}

long long count_beautiful(long long N) {
    if (N < 0) return 0; // Should not happen with L,R >= 1, but good practice
    return N - count_non_beautiful(N);
}

// Inside main or query loop:
// For each query (L, R):
//   long long result = count_beautiful(R) - count_beautiful(L - 1);
//   print result;