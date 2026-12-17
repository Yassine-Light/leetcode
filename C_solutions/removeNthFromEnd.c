/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode	*removeNthFromEnd(struct ListNode *head, int n)
{
	struct ListNode	*fast;
	struct ListNode	*slow;
	struct ListNode	*prev;
	struct ListNode	*tmp;

	fast = head;
	slow = head;
	prev = NULL;
	tmp = NULL;
	if (!head)
		return (NULL);
	while (n > 0 && fast)
	{
		fast = fast->next;
		n--;
	}
	if (!fast)
	{
		tmp = head;
		head = head->next;
		free(tmp);
		return (head);
	}
	while (fast)
	{
		prev = slow;
		slow = slow->next;
		fast = fast->next;
	}
	prev->next = slow->next;
	free(slow);
	return (head);
}
