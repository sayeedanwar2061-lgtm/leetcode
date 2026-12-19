class Solution {
public:
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        ListNode dummy(0);
        dummy.next = head;

        ListNode* prevl = &dummy;

        // Reach node before left
        for(int i = 1; i < left; i++){
            prevl = prevl->next;
        }

        ListNode* curr = prevl->next;
        ListNode* prev = NULL;

        ListNode* leftNode = curr;

        int d = 0;

        // Reverse the selected portion
        while(curr != NULL && d < right - left + 1){
            ListNode* next = curr->next;

            curr->next = prev;
            prev = curr;
            curr = next;

            d++;
        }

        // Reconnect the list
        prevl->next = prev;
        leftNode->next = curr;

        return dummy.next;
    }
};