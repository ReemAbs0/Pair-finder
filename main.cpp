#include <iostream>
#include <vector>
#include <unordered_map>
#include <algorithm>
using namespace std;

class Solution
{
public:
    vector<int> twoSum(vector<int> &nums, int target)
    {
        // Step 1: Initialize a hash map to store number -> index
        unordered_map<long long, int> num_map;

        // Step 2: Iterate through the list with index and value
        for (int i = 0; i < nums.size(); i++)
        {
            long long num = nums[i];

            // Step 3: Calculate the complement needed
            long long complement = (long long)target - num;

            // Step 4: Check if the complement exists in num_map
            auto it = num_map.find(complement);
            if (it != num_map.end())
            {
                // Step 5: Return the indices in ascending order
                vector<int> result = {it->second, i};
                sort(result.begin(), result.end());
                return result;
            }

            // Step 6: Store the current number and its index
            num_map[num] = i;
        }

        // Step 7: No solution found
        return {};
    }
};

int main()
{
    Solution sol;

    vector<int> nums1 = {2, 7, 11, 15};
    vector<int> result1 = sol.twoSum(nums1, 9);
    cout << "[" << result1[0] << ", " << result1[1] << "]" << endl; // [0, 1]

    vector<int> nums2 = {3, 2, 4};
    vector<int> result2 = sol.twoSum(nums2, 6);
    cout << "[" << result2[0] << ", " << result2[1] << "]" << endl; // [1, 2]

    vector<int> nums3 = {3, 3};
    vector<int> result3 = sol.twoSum(nums3, 6);
    cout << "[" << result3[0] << ", " << result3[1] << "]" << endl; // [0, 1]

    return 0;
}