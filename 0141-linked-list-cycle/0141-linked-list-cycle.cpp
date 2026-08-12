class Solution {
public:
bool checkloop(ListNode* &head){
    if(head == NULL) return false;

    ListNode* slow = head ;
    ListNode* fast = head;
    while(fast != NULL){
        fast= fast ->next;
        if(fast != NULL){
            slow = slow->next ;
            fast = fast ->next ;
        }
        if(slow == fast) return true;
    }
    return false;
}
    bool hasCycle(ListNode *head) {
      return  checkloop(head);
    }
};