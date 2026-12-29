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
        ListNode* result = new ListNode(0, head);
        ListNode* groupPrev = result;
        ListNode* curr = groupPrev;
        while(true) {
            int x = k;
            curr = groupPrev;
            while(curr && x--) {
                curr = curr->next;
            }
            if(curr == nullptr) {
                break;
            }
            ListNode* groupNext = curr->next;
            //reversal logic
            ListNode* prev = curr->next;
            ListNode* ptr = groupPrev->next;
            while(ptr != groupNext) {
                ListNode* temp = ptr->next;
                ptr->next = prev;
                prev = ptr;
                ptr = temp;
            } 
            //reversal ends

            ListNode* temp = groupPrev->next;
            groupPrev->next = curr;
            groupPrev = temp;

        }
        return result->next;
    }
};
