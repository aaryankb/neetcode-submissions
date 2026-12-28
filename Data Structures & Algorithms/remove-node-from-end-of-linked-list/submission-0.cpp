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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode* temp = head;
        
        int n2 = 0; 
        while(temp!=nullptr){
            n2++;
            temp = temp->next;
        }
        if (n == n2) {
            return head->next;
        }
        temp = head;
        n= n2 - n - 1;
        for(int i = 0; i < n; i++){
            temp = temp->next;
        }
        temp->next = temp->next->next;
        return head;
    }
};