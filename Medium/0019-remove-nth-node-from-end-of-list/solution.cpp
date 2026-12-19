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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode* temp = head;

        int count = 0;

        while(temp != NULL){
            count++;
            temp = temp->next;
        }

        int index = count - n;

        // Delete head
        if(index == 0){
            return head->next;
        }

        ListNode* prev = head;
        ListNode* cur = head;

        int i = 0;
        while(cur != NULL){
            if(i == index){
                prev->next = cur->next;
                break;
            }
            prev = cur;
            cur = cur->next;
            i++;
        }
        return head;
    }
};