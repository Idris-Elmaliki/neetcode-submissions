/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */

/*
We want to reverse the singly linked list!

This is what we can do:
    - We can swap what each node points to!
    So example:
        0 -> 1 -> 2 -> 3 -> nullptr
    becomes:
        0 <- 1 <- 2 <- 3

    Now, how can we do this?
        There is an edge case we need to worry about, that being the front and end of the ll
        - So we handles these first
        - Since these two have endings, we need to essentially reverse where there endings are!
        - So we make 0 point to nullptr, and 3 point to whatever 0 was originally pointing to!
    
        Then frrom there we swap each node and iterate until we hit the final node!


    3 -> 0 -> 1 -> 2 
    3 -> 1 -> 0 -> 2
    3 -> 1 -> 2 -> 0; 
*/

class Solution {
public:
    ListNode* reverseList(ListNode* head) {
        ListNode *curr = head, *prev = nullptr; 
        
        while(curr != nullptr) {
            ListNode* next = curr->next; 
            curr->next = prev;

            prev = curr; 
            curr = next; 
        }
        
        return prev; 
    }
};
