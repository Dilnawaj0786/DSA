/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:

    
    
    
    ListNode* detectCycle(ListNode *head) {

        // method 2
        ListNode* temp = head;
        unordered_set<ListNode*> set;
        while(temp != NULL){
            if(set.contains(temp)) return temp;
            set.insert(temp);
            temp = temp->next;
        }
        return NULL;

        // methdo 1
    //     ListNode* slow = head;
    //     ListNode* fast = head;
    //     ListNode* temp  = head;

    //     while(fast != NULL && fast->next != NULL){
    //         slow = slow->next;
    //         fast = fast->next->next;
    //         if(slow == fast) break;
    //     }
    //     if(fast == NULL or fast->next == NULL) return NULL;
    //     int k=0;
    //     while(temp != slow){
    //         temp = temp->next;
    //         slow = slow->next;
    //         k++;
    //     }
    //     return temp;
    }
};