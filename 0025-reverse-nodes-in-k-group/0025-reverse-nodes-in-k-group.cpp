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
    ListNode* reverseKGroup(ListNode* head, int k) {
        if(head==NULL) return head;
         ListNode*temp=head;
        int len=0;
        while(temp!=NULL){
            len++;
            temp=temp->next;
        }
        if(len<k) return head;
        
        ListNode*curr=head;
        ListNode*next=head;
        ListNode*pre=NULL;
        int count=0;
        while(curr!=NULL&&count<k){
            next=curr->next;
            curr->next=pre;
            pre=curr;
            curr=next;
            count++;
        }
        head->next=  reverseKGroup(next,k);
        return pre;
    }
};