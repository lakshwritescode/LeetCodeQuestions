#include<bits/stdc++.h>
using namespace std;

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
class Solution
{
private:
    ListNode *reverseLL(ListNode *duphead)
    {
        ListNode *prev = NULL;
        ListNode *curr = duphead;
        ListNode *forw = duphead->next;
        while (curr != NULL)
        {
            curr->next = prev;
            prev = curr;
            curr = forw;
            if (forw != NULL)
                forw = forw->next;
        }

        return prev;
    }

public:
    bool isPalindrome(ListNode *head)
    {
        if (head == NULL || head->next == NULL)
            return true;

        ListNode *slow = head;
        ListNode *fast = head;

        while (fast->next != NULL && fast->next->next != NULL)
        {
            slow = slow->next;
            fast = fast->next->next;
        }
        ListNode *first = head;
        ListNode *second = reverseLL(slow->next);

        while (second != NULL)
        {
            if (first->val != second->val)
                return false;
            first = first->next;
            second = second->next;
        }

        return true;
    }
};