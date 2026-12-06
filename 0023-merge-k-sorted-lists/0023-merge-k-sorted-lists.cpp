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
    struct cmp{
        bool operator()(ListNode* a, ListNode* b){
            return a->val > b->val;
        }
    };
    //Using priority queue
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        int n = lists.size();
        priority_queue<ListNode* , vector<ListNode*>, cmp>pq;
        
        for(int i=0;i<n;i++){
            if(lists[i])pq.push(lists[i]);
        }

        ListNode* head = nullptr;
        ListNode* temp = nullptr;
        while(!pq.empty()){
            ListNode* curr = pq.top();
            pq.pop();
            if(head == nullptr){
                head = curr;
                temp = head;
            }else{
                temp->next = curr;
                temp = curr;
            }
            if(curr->next)pq.push(curr->next);
        }
        return head;
    }
};