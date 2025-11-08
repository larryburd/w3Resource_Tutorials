#include <iostream>
#include <string>

using namespace std;

void calcFactorial(int, int*);

int main(int argc, char* argv[]) {
    int answer;
    int userNum;
    string testInput = "5";

    try {
        if (argv[1]) {
            userNum = stoi(argv[1]);
        } else {
            userNum = stoi(testInput);
        }
    } catch(std::invalid_argument) {
        cout << "Invalid argument.  Exiting..." <<endl;
        return -1;
    }
    

    calcFactorial(userNum, &answer);
    cout << "The factorial of " << userNum << " is " << answer << endl;

    return 0;
}

void calcFactorial(int n, int *answer) {
    *answer = n;

    for (int i=n-1; i>0; i--) {
        *answer *= i;
    }
}