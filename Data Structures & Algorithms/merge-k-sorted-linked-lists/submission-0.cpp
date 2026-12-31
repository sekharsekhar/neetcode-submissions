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
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        vector<int>arr;
        for(int i=0;i<lists.size();i++){
            ListNode* curr=lists[i];
            while(curr!=NULL){
                arr.push_back(curr->val);
                curr=curr->next;
            }
        }
            sort(arr.begin(),arr.end());
            ListNode* dummy= new ListNode(-1);
            ListNode* tail=dummy;

            for(int num:arr){
                tail->next=new ListNode(num);
                tail=tail->next;
            }
        
        return dummy->next;
        
    }
};
