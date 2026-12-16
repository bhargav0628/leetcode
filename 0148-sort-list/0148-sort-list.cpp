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
    ListNode* sortList(ListNode* head) {
        vector<int> r;
        ListNode* h=head;
        while(h!=NULL){
            r.push_back(h->val);
            h=h->next;
        }
        ListNode* f=head;
        sort(r.begin(),r.end());
        int i=0;
        while(f!=NULL){
            f->val=r[i++];
            f=f->next;
        }
        return head;
    }
};