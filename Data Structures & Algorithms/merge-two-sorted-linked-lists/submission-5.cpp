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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        if(list1 == NULL) {
            return list2;
        } else if(list2 == NULL) {
            return list1;
        } else {
            // ListNode* pt1 = list1;
            // ListNode* pt2 = list2;
            // ListNode* temp, *head;
            // head = pt1;
            // temp = NULL;
            // while(pt1 != NULL && pt2 != NULL) {
            //     if(pt1->val <= pt2->val) {
            //         temp = pt1;
            //         pt1 = pt1->next;
            //         if(pt1 == NULL) {
            //             temp->next = pt2;
            //         }
            //     } else {
            //         if(temp != NULL) {
            //             temp->next = pt2;
            //             temp = temp->next;
            //         } else {
            //             temp = pt2;
            //         }
            //         pt2 = pt2->next;
            //         temp->next = pt1;
            //         if(head == pt1) {
            //             head = temp;
            //         }
            //     }
            // }
            // return head;
            if(list1->val <= list2->val){
                list1->next = mergeTwoLists(list1->next, list2);
                return list1;
            } else {
                list2->next = mergeTwoLists(list1, list2->next);
                return list2;
            }
        }
    }
};
