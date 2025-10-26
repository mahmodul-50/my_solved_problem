#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

bool isPrime(long long n) {
    if (n < 2) return false;
    if (n % 2 == 0 && n != 2) return false;
    for (long long i = 3; i * i <= n; i += 2) {
        if (n % i == 0) return false;
    }
    return true;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    vector<long long> primes;
    long long num = 2;

    cout << "Starting infinite prime generator...\n";
    while (true) { // infinite loop
        if (isPrime(num)) {
            primes.push_back(num);
            cout << "Prime #" << primes.size() << ": " << num << "\n";
        }
        num++;
    }

    return 0;
}
