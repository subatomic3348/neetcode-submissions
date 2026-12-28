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

class Solution {
public:
    void reorderList(ListNode* head) {
        ListNode*slow = head;
        ListNode*fast = head;

        while(fast!=nullptr&&fast->next!=nullptr){
            slow = slow->next;
            fast = fast->next->next;
        }
        ListNode * right = slow->next;
        ListNode * split = slow->next = nullptr;

        while(right!=nullptr){
            ListNode * temp = right->next;
            right->next = split;
            split = right;
            right = temp;
        }
        ListNode* left = head;
        right = split;

        while(right!=nullptr){
            ListNode*temp1 = left->next;
            ListNode*temp2 = right->next;
            left->next = right;
            right->next = temp1;
            left = temp1;
            right = temp2;
        }
        

        
    }
};
