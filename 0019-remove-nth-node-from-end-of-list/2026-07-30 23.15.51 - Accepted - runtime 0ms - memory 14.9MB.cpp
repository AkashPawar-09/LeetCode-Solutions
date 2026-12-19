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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode* fast = head;                      // pointer used to traverse end of LL
        ListNode* slow = head;                      // used to give answer node

        for(int i = 0; i < n; i++){                 // move fast ahed of slow by n
            fast = fast->next;                      // move to next itearation
        }

        if(fast == NULL){                           // if n becomes the length of LL
            ListNode* newHead = head->next;         // make newHead as head's next 
            delete head;                            // delete old head 
            return newHead;                         // return newHead
        }

        while(fast->next != NULL){                  // move fast pointer till it reaches end
            fast = fast->next;                      // move fast by 1 node each time
            slow = slow->next;                      // move slow by 1 node each time
        }

        ListNode* delNode = slow->next;             // create new node which is next to slow (want to remove from LL)
        slow->next = slow->next->next;              // next node of slow is next to next node of slow (making connection)
        delete delNode;                             // delete created node (free node)

        return head;                                // return modified LL 
    }
};