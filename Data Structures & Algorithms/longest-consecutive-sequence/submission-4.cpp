class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        std::set<int> intSet(nums.begin(), nums.end()); 

        int res = INT_MIN, curr = 0, prev = 0; 
        for(const int n : intSet) {
            if(curr == 0) {
                ++curr;  
            }
            else {
                if(prev != n - 1) {
                    res = std::max(res, curr);
                    curr = 1; 
                }
                else {
                    ++curr; 
                }
            }

            prev = n; 
        }

        return std::max(res, curr);    
    }
};
