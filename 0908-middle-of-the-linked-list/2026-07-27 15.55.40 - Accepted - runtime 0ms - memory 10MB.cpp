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
    ListNode* middleNode(ListNode* head) {
        ListNode* slow=head;
        ListNode* fast=head;

        while (fast != NULL && fast->next != NULL){     // loop till fast is not NULL & fast->next is not NULL
            slow=slow->next;                            // pointer moves one node at a time
            fast=fast->next->next;                      // pointer moves two node at a time
        }

        return slow;                                    // return slow pointer (pointing to mid)
    }
};