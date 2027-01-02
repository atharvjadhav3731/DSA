/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* deleteMiddle(struct ListNode* head) 
{
    struct ListNode * temp = NULL;
    if(head == NULL)
    {
        return NULL;
    }
    if(head -> next == NULL)
    {
        return NULL;
    }
    else
    {
        int iCount = 0;
        int ipos = 0;
        int i = 0;
        struct ListNode* target = NULL;
        struct ListNode* temp = head;
        while( temp != NULL)
        {
            temp = temp -> next;
            iCount++;
        }

        temp = head;
        ipos = (iCount / 2) + 1;

        for(i = 1; i < ipos - 1; i++)
        {
            temp = temp->next;
        }
        target = temp->next;
        temp->next = target->next;
        free(target);
        return head;
        }
}