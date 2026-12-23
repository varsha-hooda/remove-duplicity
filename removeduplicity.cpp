#include <iostream>
#include <vector>
using namespace std;

int removeDuplicates(vector<int>& nums) {

    int n = nums.size();

    if (n == 0) {
        return 0;
    }

    int k = 1;

    for (int i = 1; i < n; i++) {

        if (nums[i] != nums[i - 1]) {

            nums[k] = nums[i];
            k++;
        }
    }

    return k;
}

int main() {

    vector<int> nums = {1, 1, 2, 2, 3};

    int k = removeDuplicates(nums);

    cout << "Number of unique elements: " << k << endl;

    cout << "Unique elements: ";

    for (int i = 0; i < k; i++) {
        cout << nums[i] << " ";
    }

    return 0;
}