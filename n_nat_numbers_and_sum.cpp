#include <iostream>
#include <array>
#include <vector>

using namespace std;

int calc_sum(int);
int* fill_numbers_arr(int);

int main(int argc, char* argv[]) {
    unsigned int num_limit = stoi(argv[1]);
    int num_elements = num_limit -1 ;
    int* num_arr = fill_numbers_arr(num_elements);
    int i;

    cout << "Summing the following numbers: ";

    for (i=0; i < num_elements; i++) {
        cout << num_arr[i] << ", ";
    }

    cout << num_arr[i] << endl;
    cout << "Sum of 1 through " << num_limit << ": " << calc_sum(num_limit) << endl;
    
    return 0;
}

int calc_sum(int limit) {
    int sum = 0;
    int nums[limit - 1];

    for (int i=0; i <= limit; i++) {
        sum += i;
        nums[i] = i + 1;
    }
 
    return sum;
}

int* fill_numbers_arr(int limit) {
    int* nums = new int[limit - 1];

    for (int i=0; i<=limit; ++i) {
        nums[i] = i + 1;
    }

    return nums;
}