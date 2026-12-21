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
    bool hasCycle(ListNode* head) {

        //understanding of passing pointer and its type to a map
        map<ListNode*,int>mpp;
        ListNode*temp = head;
        while(temp!=nullptr){
            
            if(mpp.find(temp->next)!=mpp.end()){
                return true;
            
            }
        mpp[temp->next] = temp->val;
            temp = temp->next;
        
        
        }
        return false;
        
    }
};
