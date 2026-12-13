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
        // ListNode* x = new ListNode();
        int n = lists.size();
        if(n == 0) return {};

        priority_queue<int, vector<int>, greater<int>> pq;
        // this is min heap, each time I pop gives smaller element

        for(int i = 0;i<n;i++){
            ListNode* temp = lists[i];
            while(temp!=NULL){
                pq.push(temp->val);
                temp = temp->next;
            }
        }

        ListNode* ans = new ListNode(0);
        ListNode* t = ans;
        while(!pq.empty()){
            ListNode* nd = new ListNode(pq.top());
            t->next = nd;
            pq.pop();
            t = t->next;
        }
        return ans->next;
    }
};