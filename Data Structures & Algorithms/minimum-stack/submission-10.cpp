class MinStack {
/*
    What we want to do is to make our own stack. 

    Ever other operation besides getMin is easy. 
        push: emplace_back
        pop: pop_back
        top: we grab back()

    Now getMin is the issue as we need to have a O(1) time complexity! 
        - A naive way is to just store the smallest value in a int called min
            - It's naive because it doesn't account for the edge case of the value being stored in min being popped from the stack
        
        - So we need to store it somewhere, more specifically every value that was held in min must be stored from least -> greatest!
        - Now, there are two d.s that come in mind, we either use a linked list, as it has O(1) front push/pop or a deque/stack. 
            - Either one works!

        - We would have the d.s and the int, and every time the int changes, we add to the d.s. And everytime the min val gets popped, we add. 
        
        - Now there are two things:
            - Duplicates
            - Ordering  

        - Ordering is not a factor, as for duplicates, we just add them into the d.s so whenever we pop from it, we still have another copy of it. 
        - Aka duplicates also get stored as they are separate ints! 

        - And if the d.s is empty, we put min back to INT_MAX
*/

    std::deque<int> minDeque; 
    std::stack<int> minStack; 
    int min; 

public:
    MinStack()
    : min(INT_MAX) {
        
    }
    
    void push(int val) {
        minDeque.emplace_back(val); 

        if(val <= min) {
            min = val; 

            minStack.push(val); 
        }
    }
    
    void pop() {
        int popped = minDeque.back(); 
        minDeque.pop_back(); 

        if(popped == min) {
            if(!minStack.empty()) {
                minStack.pop();

                if(minStack.empty()) {
                    min = INT_MAX; 
                }
                else {
                    min = minStack.top(); 
                }            
            }
        }
    }
    
    int top() {
        return minDeque.back(); 
    }
    
    int getMin() {
        return min; 
    }
};
