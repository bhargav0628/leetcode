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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        int c = 0;

        ListNode* head = new ListNode(0);
        ListNode* ret = head;

        while(l1!=NULL||l2!=NULL||c!=0) {
            int a = 0, b = 0;
            if(l1!=NULL) {
                a = l1->val;
                l1 = l1->next;
            }
            if(l2!=NULL) {
                b = l2->val;
                l2 = l2->next;
            }

            int y = a+b+c;
            c = y/10;
            head->next = new ListNode(y%10);
            head = head->next;
        }
        return ret->next;
    }
};