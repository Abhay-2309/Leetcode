class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        int len = 1;
        ListNode* curr = head;
        
        while(curr->next != nullptr){
            curr = curr->next;
            len++;
        } 

        ListNode* prev = nullptr;
        curr = head;
        int l = 0;
        while(curr!=nullptr){
            l++;
            if(len-l+1 == n){
                ListNode* t = curr;
                curr = curr->next;
                if(prev == nullptr){
                    head = curr;
                } else {
                    prev->next = curr;
                }
                t->next = nullptr; 
                break;
            }
            prev = curr;
            curr = curr->next; 
        }

        return head;
    }
};