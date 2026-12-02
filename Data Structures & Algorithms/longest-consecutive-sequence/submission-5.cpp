class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        std::unordered_set<int> intSet(nums.begin(), nums.end());

        int res = 0; 
        for(const int n : intSet) {
            if(intSet.find(n-1) == intSet.end()) {
                int curr = 1;
                int n2 = n + 1;  

                while(intSet.find(n2) != intSet.end()) {
                    ++curr; 
                    ++n2; 
                }

                res = std::max(curr, res); 
            }
        }  
    
        return res; 
    }
};
