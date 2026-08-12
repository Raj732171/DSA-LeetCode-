class Solution {
public:
ListNode* checkcycle(ListNode* head){
    if(head == NULL){
        return NULL;
    }
    ListNode* slow = head;
    ListNode* fast = head;
while(fast != NULL){
    fast= fast ->next;
    if(fast != NULL){
        fast = fast ->next;
        slow = slow ->next;
    if(slow ==fast){
        slow = head;

    while(slow != fast ){
        slow = slow ->next;
        fast = fast ->next;
    }
    return slow;
    }
    }
}
    return NULL;
}
    ListNode *detectCycle(ListNode *head) {
      return checkcycle(head);
    }
};