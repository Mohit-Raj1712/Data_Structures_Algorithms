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
    ListNode* swapPairs(ListNode* head) {
        
        if (head == nullptr || head -> next == nullptr)
            return head;
        
        ListNode* dummy = new ListNode(-1, head);
        ListNode* backup = dummy;

        while (dummy -> next != nullptr && dummy -> next -> next != nullptr)
        {
            ListNode* first_node = dummy -> next;
            ListNode* second_node = dummy -> next -> next;

            first_node -> next = second_node -> next;
            dummy -> next = second_node;
            dummy -> next -> next = first_node;

            dummy = dummy -> next -> next;
        }

        return head = backup -> next;
    }
};