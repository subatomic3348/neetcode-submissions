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
        else if(list1==nullptr&&list2==nullptr){
            return list1;
        }
        vector<int>arr;
        ListNode*temp1 = list1;
        ListNode*temp2 = list2;
        while(temp1!=nullptr&&temp2!=nullptr){
              arr.push_back(temp1->val);
              arr.push_back(temp2->val);
              temp1 = temp1->next;
              temp2 = temp2->next;
        }
        while(temp1!=nullptr){
            arr.push_back(temp1->val);
            temp1 = temp1->next;
        }
         while(temp2!=nullptr){
            arr.push_back(temp2->val);
            temp2 = temp2->next;
        }
        sort(arr.begin(),arr.end());
        ListNode*temp = new ListNode(arr[0],nullptr);
        ListNode * ter = temp;
        for(int i = 1;i<arr.size();i++){
            ListNode*newNode = new ListNode(arr[i],nullptr);
            ter->next = newNode;
            ter = newNode;

        }
        return temp;

        
    }
};
