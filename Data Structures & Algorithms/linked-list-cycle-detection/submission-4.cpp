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
    We want to detect whether there is a cycle in the l.l. 

    There are two ways of doing this:
        1. We store each node in a hashMap and see if it comes up again!
        2. We use two pointers, more specifically fast/slow pointer!

        1.) O(n) time & space
        2.) O(n) time and O(1) space, because we are not recording anything. 
            - We can check whether or not as we are going through the l.l if we are at the same node. 
            - As a l.l normally begins and ends like an array!
            - So we just need a single instance of a node reappearing! As we know that we can only see each node once
            - And if a fast & slow pointer are at the same node, then that automaticlly means that this node has been seen before!
            - So we can automatically assume we have a cycle and return true!

        - And once both our fast and slow pointers are null [Not even, fast is enough], then we know that there isn't a cycle because there is an ending! So we return false!
*/

class Solution {
public:
    bool hasCycle(ListNode* head) {
        if(head == nullptr)
            return false; 

        ListNode *slow = head, *fast = head->next; 

        while(fast != nullptr && fast->next != nullptr) {
            if(slow == fast) {
                return true; 
            }

            slow = slow->next; 
            fast = fast->next->next; 
        }

        return false; 
    }
};
