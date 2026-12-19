class Solution {
public:
    ListNode* solve(ListNode* start) {
        int sum = 0;
        while (start->val != 0) {
            sum += start->val;
            start = start->next;
        }
        return new ListNode(sum);
    }

    ListNode* mergeNodes(ListNode* head) {
        ListNode* dummy = new ListNode(0);
        ListNode* d = dummy;
        ListNode* temp = head->next;   

        while (temp) {
            d->next = solve(temp);      
            d = d->next;
            while (temp->val != 0)        
                temp = temp->next;
            temp = temp->next; 
        }
        return dummy->next;
    }
};