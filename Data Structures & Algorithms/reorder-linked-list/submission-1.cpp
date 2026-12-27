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
        vector<int>ans;
        ListNode*temp = head;
        while(temp!=nullptr){
            ans.push_back(temp->val);
            temp = temp->next;

        }
        int i = 0; 
        int j = ans.size()-1;
        // for(int i = 0;i<ans.size();i++){
        //     cout<< ans[i]<<endl;
        // }
        vector<int>res;
        while(i<=j){
            res.push_back(ans[i]);
            res.push_back(ans[j]);
            i++;
            j--;
        }
        // for(int i = 0;i<res.size();i++){
        //     cout<< res[i]<<endl;
        // }
        temp = head;
        int k = 0;
        while(temp!=nullptr&&k<res.size()){
            temp->val = res[k];
            temp = temp->next;
            k++;
        }
        

        
        



        
    }
};
