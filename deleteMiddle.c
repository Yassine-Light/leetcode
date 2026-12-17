/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode	*deleteMiddle(struct ListNode *head)
{
	struct ListNode	*slow;
	struct ListNode	*fast;
	struct ListNode	*tmp;
	struct ListNode	*prev;

	slow = head;
	fast = head;
	tmp = head;
	prev = NULL;
	if (!head)
		return (NULL);
	if (!head->next)
	{
		tmp = head;
		head = head->next;
		free(tmp);
		return (head);
	}
	while (fast && fast->next)
	{
		prev = slow;
		slow = slow->next;
		fast = fast->next->next;
	}
	prev->next = slow->next;
	free(slow);
	return (head);
}
