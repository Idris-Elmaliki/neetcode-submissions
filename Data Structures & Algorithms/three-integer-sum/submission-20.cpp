class Solution {
/*
    We want to find all the distinct triplets that within nums that sums up to 0!

    We are using 2 pointers, as this helps us avoid the bruteforce method of 3 loops. 

    We can do this: 
    - Sort the array, this gives us easy logic to decrement and increment our pointers. 
    - We are loop through the array 
        - Then inside the array, we are going to implement our two pointers logic!
            - Our two pointer logic: 
                We are going to add each pointers value up, and depending on our res:
                    - If it's negative, we increment l
                    - If it's positive non zero val, then we decrement r

    - Now we have to tackle repeated triplets
        - We only need to change the values of one of the pointers, and the rest will fall in place
        - So, we'll check i and see whether or not it has been already used! 
        - We'll use a set for this, and we will include i into the set once we have a working triplet!
*/

public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        std::sort(nums.begin(), nums.end()); 

        std::unordered_set<int> seen; 
        std::vector<std::vector<int>> res; 

        for(int i = 0; i < nums.size(); i++) {
            if(i > 0 && nums[i] == nums[i - 1])
                continue; 

            int l = i+1, r = nums.size() - 1; 
        
            while(l < r) {
                int sum = nums[i] + nums[l] + nums[r]; 

                if(sum == 0) {
                    res.push_back({nums[i], nums[l], nums[r]});

                    while (l < r && nums[l] == nums[l + 1]) {
                        ++l;
                    }
                    while (l < r && nums[r] == nums[r - 1]) {
                        --r;
                    }
                    ++l, --r; 
                }
                else if(sum > 0) {
                    --r; 
                }
                else {
                    ++l; 
                }
            }
        }

        return res; 
    }
};
