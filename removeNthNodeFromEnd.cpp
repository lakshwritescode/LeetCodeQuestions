#include<bits/stdc++.h>
using namespace std;


 // Definition for singly-linked list.
  struct ListNode {
      int val;
      ListNode *next;
      ListNode() : val(0), next(nullptr) {}
      ListNode(int x) : val(x), next(nullptr) {}
      ListNode(int x, ListNode *next) : val(x), next(next) {}
  };
 
class Solution
{
public:
    ListNode *removeNthFromEnd(ListNode *head, int n)
    {
        if (head == NULL || head->next == NULL)
            return NULL;
        int len = 0;
        ListNode *temp = head;
        while (temp != NULL)
        {
            len += 1;
            temp = temp->next;
        }

        int position = len - n;
        temp = head;
        if (position == 0)
        {
            head = head->next;
            temp->next = NULL;
            delete temp;
            return head;
        }
        int count = 0;
        while (temp != NULL)
        {
            count += 1;
            if (count == position)
                break;
            temp = temp->next;
        }

        ListNode *deleteit = temp->next;
        temp->next = deleteit->next;
        deleteit->next = NULL;
        delete deleteit;
        return head;
    }
};