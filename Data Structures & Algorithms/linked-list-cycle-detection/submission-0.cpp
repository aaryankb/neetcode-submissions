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
        if(head == nullptr) return false;

        unordered_map<ListNode*, bool> umap;

        while(head!=nullptr){
            if (umap.count(head) > 0) {
                return true;
            }
            umap[head] = true;
            head = head->next;

        }

        return false;

        
        
    }
};
