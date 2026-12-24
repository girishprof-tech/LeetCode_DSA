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
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        int n = lists.size();
        if (n == 0) return nullptr;
        priority_queue<int, vector<int>, greater<int>> pq;

        ListNode* head;
        int i = 0;
        while (i < n && !lists[i]) i++;
        head = i == n ? nullptr : lists[i];
        i++;

        for (i; i < n; i++) {
            ListNode* l = head;
            ListNode* prev = l;
            ListNode* r = lists[i];

            while (l && r) {
                if (l->val <= r->val) {
                    prev = l;
                    l = l->next;
                }
                else {
                    ListNode* temp = r;
                    r = r->next;
                    if (l == head) {
                        head = temp;
                    }
                    else {
                        prev->next = temp;
                    }
                    prev = temp;
                    temp->next = l;
                }
            }

            if (r) {
                prev->next = r;
            }
        }

        return head;
    }
};