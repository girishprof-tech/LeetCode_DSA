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

struct Compare {
    bool operator()(ListNode* a, ListNode* b) {
        return a->val > b->val;
    }
};

class Solution {
public:
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        int n = lists.size();
        priority_queue<ListNode*, vector<ListNode*>, Compare> pq;

        for (int i = 0; i < n; i++) {
            if (lists[i]) pq.push(lists[i]);
        }

        if (pq.empty()) return nullptr;

        ListNode* head = pq.top();
        pq.pop();
        if (head->next) pq.push(head->next);
        ListNode* curr = head;

        while (!pq.empty()) {
            ListNode* temp = pq.top();
            pq.pop();

            curr->next = temp;
            curr = temp;

            if (curr->next) pq.push(curr->next);
        }

        return head;
    }
};