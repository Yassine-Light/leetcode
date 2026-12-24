/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode	*middleNode(struct ListNode *head)
{
	struct ListNode	*slow;
	struct ListNode	*fast;

	slow = head;
	fast = head->next;
	while (fast && fast->next)
	{
		slow = slow->next;
		fast = fast->next->next;
	}
	return (slow);
}
struct ListNode	*merge(struct ListNode *left, struct ListNode *right)
{
	struct ListNode	dummy;
	struct ListNode	*tail;

	tail = &dummy;
	dummy.next = NULL;
	while (left && right)
	{
		if (left->val < right->val)
		{
			tail->next = left;
			left = left->next;
		}
		else
		{
			tail->next = right;
			right = right->next;
		}
		tail = tail->next;
	}
	if (left)
		tail->next = left;
	if (right)
		tail->next = right;
	return (dummy.next);
}
struct ListNode	*sortList(struct ListNode *head)
{
	struct ListNode	*left;
	struct ListNode	*right;
	struct ListNode	*tmp;

	if (!head || !head->next)
		return (head);
	left = head;
	right = middleNode(head);
	tmp = right->next;
	right->next = NULL;
	right = tmp;
	left = sortList(left);
	right = sortList(right);
	return (merge(left, right));
}
