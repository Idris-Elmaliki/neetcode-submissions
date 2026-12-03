class Solution {
/*
    This is two pointers of the bat, as it would be wise to look at both sides of the array. 

    We want to return the largest container that we can make. 
        We define the largest container in 2d.
        so we care about both width (the distance between the two pointers) 
        & length, which will be the minimum value between the two pointers. 

    As for moving the pointers, this is my idea:
        We check to see which side is smaller than the other in terms of length, and we increment from there. 
        And if they are both the same height, we don't care and we just increment either one. 
*/

public:
    int maxArea(vector<int>& heights) {
        int l = 0, r = heights.size() - 1; 

        int res = 0; 
        while(l < r) {
            long long l_res = heights[l], r_res = heights[r];

            int width = r - l;
            int length = std::min(l_res, r_res);  

            res = std::max(res, width*length); 

            if(l_res > r_res) {
                --r; 
            }
            else {
                ++l; 
            }
        }

        return res; 
    }
};
