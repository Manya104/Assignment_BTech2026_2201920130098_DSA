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
    ListNode* rotateRight(ListNode* head, int k) {
        if(head==NULL||head->next==NULL||k==0){
            return head;
        }
        int n=1;
        ListNode* temp=head;
        while(temp->next!=NULL){
            temp=temp->next;
            n++;
        }
        temp->next=head;
        k=k%n;
        int steps=n-k-1;
        ListNode* newlast=head;
        while(steps>0){
            newlast=newlast->next;
            steps--;
        }
            ListNode* newhead=newlast->next;
            newlast->next=NULL;
        
        return newhead;
        
    }
};