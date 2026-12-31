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
  void reorderList(ListNode* head) {
    // vector<ListNode*> nodes;
    // ListNode* curr = head;
    // while (curr != NULL) {
    //   nodes.push_back(curr);
    //   curr = curr->next;
    // }

    // int i = 0;
    // int j = nodes.size() - 1;

    // while (i < j) {
    //   nodes[i]->next = nodes[j];
    //   i++;

    //   if (i == j) {
    //     break;
    //   }
    //   nodes[j]->next = nodes[i];
    //   j--;
    // }
    // nodes[i]->next = curr;

    // find the middle element
    //  reverse the second half
    //  merge the whole linked list
    if (head == NULL || head->next == NULL) return;

    ListNode* slow = head;
    ListNode* fast = head;

    while (fast->next != NULL && fast->next->next != NULL) {
      slow = slow->next;
      fast = fast->next->next;
    }

    ListNode* second = slow->next;
    slow->next=NULL;
    ListNode* prev = NULL;
    while (second != NULL) {
      ListNode* secondnext = second->next;
      second->next = prev;
      prev = second;
      second = secondnext;
    }

    second = prev;
    ListNode* first = head;

    while (second != NULL) {
      ListNode* temp = first->next;
      ListNode* temp2 = second->next;

      first->next = second;
      second->next = temp;

      first = temp;
      second = temp2;
    }
  }
};
