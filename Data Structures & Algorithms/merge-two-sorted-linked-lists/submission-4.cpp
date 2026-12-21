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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        if(list1==nullptr&&list2!=nullptr){
            return list2;
        }
        else if(list1!=nullptr&&list2==nullptr){
            return list1;
        }
        else if(list1==nullptr&&list2==nullptr) {
            return NULL;
        }
        ListNode *temp1 = list1;
        ListNode * temp2 = list2;
        int value = min(temp1->val,temp2->val);
        ListNode * newHead = new ListNode(value,nullptr);
       
        ListNode* temp = newHead;
        if(temp1->val<=temp2->val){
            temp1 = temp1->next;
        }
        else{
            temp2 = temp2->next;
        }
    
        
        while(temp1!=nullptr&&temp2!=nullptr){

            if(temp1->val==temp2->val){
                ListNode * node = new ListNode(temp1->val,nullptr);
                temp->next = node;
                temp = temp->next;
                temp1 = temp1->next;
            }
           else if(temp1->val<temp2->val){
              ListNode * node = new ListNode(temp1->val,nullptr);
              temp->next = node;
              temp = temp->next;
              temp1 = temp1->next;
            }
            else if(temp1->val>temp2->val){
                ListNode * node = new ListNode(temp2->val,nullptr);
                temp->next = node;
                temp = temp->next;
                temp2=temp2->next;

            }
        }
        while(temp1!=nullptr){
            ListNode * node = new ListNode (temp1->val,nullptr);
            temp->next = node;
            temp = temp->next;
            temp1=temp1->next;
        }
         while(temp2!=nullptr){
            ListNode * node = new ListNode (temp2->val,nullptr);
            temp->next = node;
            temp = temp->next;
            temp2=temp2->next;
        }
        return newHead;
    }
};
