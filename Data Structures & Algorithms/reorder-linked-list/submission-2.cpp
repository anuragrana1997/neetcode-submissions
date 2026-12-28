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
        ListNode *slow, *fast;
        slow = head;
        fast = head->next;
        while(fast != NULL && fast->next != NULL) {
            slow = slow->next;
            fast = fast->next->next;
        }

        ListNode* pt = slow->next;
        slow->next = nullptr;
        ListNode* prev = nullptr;

        while(pt != nullptr) {
            ListNode* temp = pt->next;
            pt->next = prev;
            prev = pt;
            pt = temp;
        }

        slow = head;
        fast = prev;
        while(fast != NULL) {
            ListNode* temp = fast;
            temp = temp->next;
            fast->next = slow->next;
            slow->next = fast;
            slow = fast->next;
            fast = temp;
        }        
    }
};
