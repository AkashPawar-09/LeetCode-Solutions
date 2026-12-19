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
    ListNode* reverse(ListNode* head){
        ListNode* prev = NULL;                  // Previous node, initially NULL
        ListNode* current = head;               // Start traversing from the given head

        while(current != NULL){                 // Traverse until the end of the list
            ListNode* front = current->next;    // Store the next node
            current->next = prev;               // Reverse the current node's link
            prev = current;                     // Move prev one step ahead
            current = front;                    // Move current to the next node
        }

        return prev;                            // prev becomes the new head of the reversed list
    }

    bool isPalindrome(ListNode* head) {
        if(head == NULL || head->next == NULL){ // Empty or single-node list is always a palindrome
            return true;
        }

        ListNode* slow = head;                  // Slow pointer moves one step
        ListNode* fast = head;                  // Fast pointer moves two steps

        while(fast->next != NULL && fast->next->next != NULL){      // Find the middle of the list
            slow = slow->next;                  // Move slow by one node
            fast = fast->next->next;            // Move fast by two nodes
        }

        ListNode* newHead = reverse(slow->next); // Reverse the second half of the list

        ListNode* first = head;                 // Pointer for the first half
        ListNode* second = newHead;             // Pointer for the reversed second half

        while(second != NULL){                  // Compare both halves
            if(first->val != second->val){      // If values differ
                reverse(newHead);               // Restore the original list
                return false;                   // Not a palindrome
            }

            first = first->next;                // Move first pointer
            second = second->next;              // Move second pointer
        }

        reverse(newHead);                       // Restore the original linked list
        return true;                            // All values matched, so it is a palindrome
    }
};