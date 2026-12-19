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
    ListNode* reverseKGroup(ListNode* head, int k) {
        int c = 0;
        ListNode* temp = head;
        while(c < k){
            if(temp == NULL) return head;
            temp = temp->next;
            c++;
        }

        ListNode* prevN = reverseKGroup(temp,k);
        
        c = 0;
        ListNode* curr = head;

        while(c < k){
            ListNode* next = curr->next;
            curr->next = prevN;
            prevN = curr;
            curr = next;
            c++;
        }
        return prevN;
    }
};