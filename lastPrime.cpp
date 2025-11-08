#include <iostream>
#include <string>
#include <memory>

using namespace std;

bool checkIfPrime(int);

int main(int argc, char* argv[]) {
    int userNum;
    bool isPrime = false;

    try {
        if (argv[1]) {
            userNum = stoi(argv[1]);
        } else {
            userNum = 5; // Test case
            cout << "No input given, testing with " << userNum << endl;
        }
    } catch(std::invalid_argument) {
        cout << "Invalid input, exiting..." << endl;
        return -1;
    }

    for (int n = userNum - 1; n > 1; n--) {
        isPrime = checkIfPrime(n);

        if (isPrime) {
            cout << "The largest prime before " << userNum << " is " << n << endl;
            return 0;
        }
    }

    cout << "There are no prime numbers before " << userNum << endl;
}

bool checkIfPrime(int n) {
    int ctr = 1; // Start at one because everything is divisible by 1

    for (int i=2; i<=n; i++) {
        if (n % i == 0) {
            ctr++;
        }

        if (ctr > 2) {
            return false;
        }
    }

    return true;

}