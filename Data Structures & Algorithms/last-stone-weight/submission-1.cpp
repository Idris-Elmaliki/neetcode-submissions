class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        std::priority_queue<int> stoneHeap(stones.begin(), stones.end()); 

        while(stoneHeap.size() > 1) {
            int y = stoneHeap.top();
            stoneHeap.pop(); 

            int x = stoneHeap.top();
            stoneHeap.pop(); 

            if(x < y) {
                y -= x; 
                stoneHeap.push(y); 
            }
        }

        if(stoneHeap.empty())
            return 0; 

        return stoneHeap.top(); 
    }
};
