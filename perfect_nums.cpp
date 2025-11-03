#include <iostream>
#include <vector>

using namespace std;

// Loop through all numbers between 1 and 500 (inclusive), determine sum of all nums 1, 2, n-1,
// check if sum of previous nums == orginal num
vector<long> getPerfectNums(long);
vector<long> getDivsiors(long);
long getSum(vector<long>*);
long getSumOfPrevNums(long);
void printPerfNums(vector<long>);

int main(int argc, char* argv[]) {
    long numToCheck = stoi(argv[1]);
    // Test Number
    //long numToCheck = 28;
    vector<long> perfNums = getPerfectNums(numToCheck);
    printPerfNums(perfNums);

    return 0;
}

// Check for perfect numbers from 1 to the number provided by the user
vector<long> getPerfectNums(long numToCheck) {
    vector<long> perfectNums;
    vector<long> divisors;
    long sumOfDivisors;

    for(long currNum=1; currNum<=numToCheck; ++currNum) {
        divisors = getDivsiors(currNum);
        sumOfDivisors = getSum(&divisors);
        if (sumOfDivisors == currNum) {
            perfectNums.push_back(currNum);
        }
    }

    return perfectNums;
}

long getSum(vector<long> *numbers) {
    long sum = 0;

    for (long n : *numbers) {
        sum += n;
    }

    return sum;
}

vector<long> getDivsiors(long num) {
    vector<long> divisors;

    for (long i=1; i<num; i++) {
        if (num % i == 0) {
            divisors.push_back(i);
        }
    }

    return divisors;
}

void printPerfNums(vector<long> perfNums) {
    cout << "The perfect numbers are: ";

    if(perfNums.size() < 1) {
        cout << "No perfect numbers found." << endl;
        return;
    }

    for(int i=0; i<perfNums.size(); i++) {
        if(i + 1 == perfNums.size()) {
            cout << perfNums[i] << endl;
        } else {
            cout << perfNums[i] << ", ";
        }
    }
}
