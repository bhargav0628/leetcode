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
    int getDecimalValue(ListNode* head) {
        ListNode* curr = head;
        int count = 0;
        while(curr!=NULL){
            curr = curr->next;
            count++;
        }
        curr = head;
        int power = pow(2,count-1);
        int ret = 0;
        while(curr!=NULL){
            ret += (curr->val)*power;
            power/=2;
            curr = curr->next;
        }
        return ret;
    }
};