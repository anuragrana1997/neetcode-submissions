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
        ListNode* result = nullptr;
        ListNode* temp, *prev;
        int carry = 0;
        while(l1 != nullptr && l2 != nullptr) {
            temp = new ListNode(0);
            int val = l1->val + l2->val + carry;
            carry = 0;
            if(val > 9) {
                carry = 1;
                val = val % 10;
            }
            temp->val = val;
            temp->next = nullptr;
            if(result == nullptr) {
                result = temp;
                prev = temp;
            } else {
                prev->next = temp;
                prev = prev->next;
            }
            l1 = l1->next;
            l2 = l2->next;
        }
        while(l1 != nullptr) {
            temp = new ListNode(0);
            int val = l1->val + carry;
            carry = 0;
            if(val > 9) {
                carry = 1;
                val = val%10;
            }
            temp->val = val;
            prev->next = temp;
            prev = prev->next;
            l1 = l1->next;
        } 
        while(l2 != nullptr) {
            temp = new ListNode(0);
            int val = l2->val + carry;
            carry = 0;
            if(val > 9) {
                carry = 1;
                val = val%10;
            }
            temp->val = val;
            prev->next = temp;
            prev = prev->next;
            l2 = l2->next;
        } 
        if(carry == 1) {
            temp = new ListNode(1);
            prev->next = temp;
        }
        return result;
    }
};
