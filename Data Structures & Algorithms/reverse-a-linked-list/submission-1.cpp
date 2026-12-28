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
    ListNode* reverseList(ListNode* head) {
        if(head == NULL) {
            return NULL;
        }
        stack<ListNode*> st;
        ListNode* temp = head;
        while(temp->next != NULL) {
            head = head->next;
            temp->next = NULL;
            st.push(temp);
            temp = head;
        }
        ListNode* result;
        result = temp;
        while(!st.empty()) {
            temp->next = st.top();
            temp = temp->next;
            st.pop(); 
        }
        return result;
    }
};
