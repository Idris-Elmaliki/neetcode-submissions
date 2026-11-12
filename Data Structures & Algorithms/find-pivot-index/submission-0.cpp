class Solution {
   public:
    int pivotIndex(vector<int>& nums) {
        std::vector<int> prefix(nums.size());

        prefix[0] = nums[0];
        std::cout << "prefix[0]: " << prefix[0] << '\n'; 
        for (int i = 1; i < nums.size(); i++) {
            prefix[i] = nums[i] + prefix[i - 1];
            std::cout << "prefix[" << i << "]: " << prefix[i] << '\n'; 
        }

        std::cout << '\n'; 

        for (int i = 0; i < nums.size(); i++) {
            int lIndex = i - 1, rIndex = i + 1;

            int lSum = 0, rSum = 0;

            if (lIndex >= 0) {
                lSum = prefix[lIndex];
            }
            if (rIndex <= nums.size() - 1) {
                rSum = prefix[nums.size() - 1] - prefix[rIndex-1];
            }

            std::cout << "lSum: " << lSum << '\n'; 
            std::cout << "rSum: " << rSum << '\n'; 

            if(lSum == rSum) 
                return i;
        }

        return -1;
    }
};