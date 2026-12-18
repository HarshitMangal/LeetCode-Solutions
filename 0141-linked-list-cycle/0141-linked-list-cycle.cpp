/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    bool hasCycle(ListNode *head) {
        // if(head==NULL||head->next==NULL) return false;
        //brute foece
        unordered_map<ListNode*,int>mp;
        while(head!=NULL){
            if(mp.find(head)!=mp.end()) return true;
            mp[head]++;
            head=head->next;

        }
        return false;
        
    }
};