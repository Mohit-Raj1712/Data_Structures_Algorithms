/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */

struct ListNode* new_node(int val, struct ListNode* next_node);
void reverseList_recursively(struct ListNode* node, struct ListNode** new_head);

struct ListNode* reverseList(struct ListNode* head) {

    if (head == NULL || head -> next == NULL) 
        return head;    
    
    struct ListNode* new_head = NULL;
    reverseList_recursively(head, &new_head);
    head -> next = NULL;

    return new_head;
}

void reverseList_recursively(struct ListNode* node, struct ListNode** new_head) {

    if (node -> next == NULL)
    {
        *new_head = node;
        return;
    }

    reverseList_recursively(node -> next, new_head);
    node -> next -> next = node;

    return;
}
