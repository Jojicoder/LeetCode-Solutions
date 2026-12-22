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
    ListNode* removeElements(ListNode* head, int val) {
        ListNode* keep = nullptr;
        ListNode* hold = head;
        while(hold != nullptr)
        {
            if(hold -> val == val){
                if(keep == nullptr)
                {
                    head = hold -> next;
                }else{
                    keep -> next = hold ->next;
                }
                
            }else{
                keep = hold;
            }

            hold = hold ->next;
        }
        return head;
    }
};