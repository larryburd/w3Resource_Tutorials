#include <iostream>
#include <vector>
#include <memory>

using namespace std;

// Loop through all numbers between 1 and 500 (inclusive), determine sum of all nums 1, 2, n-1,
// check if sum of previous nums == orginal num

// Function declarations
void getPerfectNums(long, shared_ptr<vector<long>>);
void getDivisors(long, shared_ptr<vector<long>>);
long getSum(vector<long>*);
void printNums(vector<long>*);

int main(int argc, char* argv[]) {
    long numToCheck;

    if(argc > 1) {
       try {
            numToCheck = stoi(argv[1]);
        } catch(const std::invalid_argument&) {
            cout << "Invalid argument.  Exiting..." <<endl;
            return -1;
        } 
    } else {
        numToCheck = 500;
    }
    
    shared_ptr<vector<long>> perfNums = make_shared<vector<long>>();
    
    getPerfectNums(numToCheck, perfNums);
    printNums(perfNums.get());

    return 0;
}

// Check for perfect numbers from 1 to the number provided by the user
void getPerfectNums(long numToCheck, shared_ptr<vector<long>> perfNums) {
    long sumOfDivisors;

    for(long currNum=1; currNum<=numToCheck; ++currNum) {
        shared_ptr<vector<long>> divisors = make_shared<vector<long>>();
        
        getDivisors(currNum, divisors);
        sumOfDivisors = getSum(divisors.get());
        
        if (sumOfDivisors == currNum) {
            // Fill the vector<long> passed by reference
            perfNums->push_back(currNum);
        }
    }
}

long getSum(vector<long> *numbers) {
    long sum = 0;

    for (long n : *numbers) {
    //for (size_t i=0; i<numbers->size(); ++i) {
        sum += n;
    }

    return sum;
}

// Find all number that divide easily into the provided number
void getDivisors(long num, shared_ptr<vector<long>> divisors) {
    for (long i=1; i<num; ++i) {
        if (num % i == 0) {
            divisors->push_back(i);
        }
    }
}

void printNums(vector<long> *perfNums) {
    // Short circuit if there are no numbers to print
    if((*perfNums).size() < 1) {
        cout << "No perfect numbers found." << endl;
        return;
    }

    cout << "The perfect numbers are: ";

    for(int i=0; i<(*perfNums).size(); ++i) {
        if(i + 1 == (*perfNums).size()) {
            cout << (*perfNums)[i] << endl;
        } else {
            cout << (*perfNums)[i] << ", ";
        }
    }
}
