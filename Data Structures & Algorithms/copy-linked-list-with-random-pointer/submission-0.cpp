/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) {
        unordered_map<Node*, Node*> old;
        old[nullptr] = nullptr;
        Node* temp = head;
        while(temp != nullptr) {
            if(old.find(temp) == old.end()) {
                old[temp] = new Node(0);
            }
            old[temp]->val = temp->val;
            if(old.find(temp->next) == old.end()) {
                old[temp->next] = new Node(0);
            }
            old[temp]->next = old[temp->next];
            if(old.find(temp->random) == old.end()) {
                old[temp->random] = new Node(0);
            }
            old[temp]->random = old[temp->random];
            temp = temp->next;
        }
        return old[head];
    }
};
