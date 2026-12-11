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
        Node* dummy = new Node(-1);
        Node* temp = dummy;
        Node* t1 = head;
        while(t1 != NULL){
            Node* node = new Node(t1->val);
            temp->next = node;
            temp = temp->next;
            t1 = t1->next;
        }
        t1 = head;
        Node* t2 = dummy->next;
        unordered_map<Node*,Node*> map;
        map.insert({NULL,NULL});
        while(t1 != NULL){
            map.insert({t1,t2});
            t1= t1->next;
            t2= t2->next;
        } 
        t1 = head;
        t2 = dummy->next;
        while(t1 != NULL){
            t2->random = map[t1->random];
            t1= t1->next;
            t2= t2->next;
        }
        return dummy->next;
    }
};