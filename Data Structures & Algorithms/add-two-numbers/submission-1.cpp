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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {

        int sum = 0, carry = 0;

        ListNode* result = new ListNode(0); // Dummy node
        ListNode* temp = result;

        while (l1 != nullptr || l2 != nullptr || carry != 0) {

            sum = 0;

            if (l1 == nullptr && l2 == nullptr) {
                sum = 0; 
            }
            else if (l1 == nullptr) {
                sum = l2->val;
            }
            else if (l2 == nullptr) {
                sum = l1->val;
            }
            else {
                sum = l1->val + l2->val;
            }

            temp->next = new ListNode(0);
            temp = temp->next;

            if (carry == 0) {
                if (sum >= 10) {
                    temp->val = sum % 10;
                    carry = sum / 10;
                }
                else {
                    temp->val = sum;
                }
            }
            else {
                sum = sum + carry;
                carry = 0;

                if (sum >= 10) {
                    temp->val = sum % 10;
                    carry = sum / 10;
                }
                else {
                    temp->val = sum;
                }
            }

            if (l1 != nullptr) l1 = l1->next;
            if (l2 != nullptr) l2 = l2->next;
        }

        ListNode* head = result->next;
        delete result; 
        return head;
    }
};