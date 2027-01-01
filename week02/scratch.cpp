#include <iostream>
#include <cstddef>
#include <vector>
#include <unordered_map>

bool two_sum(const std::vector<int>& nums, int target, int& i_out, int& j_out) {

    std::unordered_map<int, int> seen;

    for(std::size_t i = 0; i < nums.size(); i++) {
        
        int compliment = target - nums[i];
        auto it = seen.find(compliment);
        if(it != seen.end()) {
            i_out = it->second;
            // The index fits in int for our lab-sized vectors.
            j_out = static_cast<int>(i);

            return true;
        }
        seen[nums[i]] = static_cast<int>(i);
    }
    return false;
}

int main() {
    std::vector<int> nums = {2,7,11,15};
    int target = 9;
    int i = -1;
    int j = -1;
    if(two_sum(nums, target, i, j)){
        std::cout << "Pair Found at Index: " << i << ", " << j << std::endl; 
    }
    else {
        std::cout << "pair Not Found!" << std::endl;
    }
    
    std::vector<int> nums1 = {1, 3, 5, -7, 6, -3};
    int target1 = 0;

        if(two_sum(nums1, target1, i, j)){
        std::cout << "Pair Found at Index: " << i << ", " << j << std::endl; 
    }
    else {
        std::cout << "pair Not Found!" << std::endl;
    }
    return 0;
}