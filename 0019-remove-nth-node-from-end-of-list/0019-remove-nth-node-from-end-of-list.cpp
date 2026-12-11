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
    int deleteNodeInd;

     ListNode* helper(ListNode* head,int n){
         if(head == NULL){
             deleteNodeInd = 1;
             return NULL;
         }
         head->next = helper(head->next,n);
         if(deleteNodeInd - 1  == n){
             head->next = head->next->next;
             deleteNodeInd++;
             return head;
         }
          deleteNodeInd++;
    return head;
     }
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode *temp = helper(head,n);
        if(deleteNodeInd - 1 == n){
            head = head->next;
            return head;
        }
        return temp;
    }
};