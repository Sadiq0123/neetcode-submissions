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
        return solve(l1, l2, 0);
    }

    ListNode* solve(ListNode* l1, ListNode* l2, int carry) {
        if (l1==nullptr && l2==nullptr) {
            if (carry) {
                return new ListNode(carry);
            } else {
                return nullptr;
            }
        }
        // if (((l1==nullptr && l2!=nullptr) || (l1!=nullptr && l2==nullptr)) && carry==0) {
        //     return l1==nullptr ? l2 : l1;
        // }


        int sum = carry + (l1==nullptr? 0 : l1->val) + (l2==nullptr? 0 : l2->val);
        ListNode* ans = new ListNode(sum%10);
        ans->next = solve(l1==nullptr? l1 : l1->next, l2==nullptr? l2 : l2->next, sum/10);
        return ans;
    }
};
