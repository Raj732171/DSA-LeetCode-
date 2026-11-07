class Solution {
public:
int getlength(ListNode* head){
    int len = 0;
    while(head){
        len++;
        head = head ->next;
    }
    return len;
}
    ListNode* rotateRight(ListNode* head, int k) {
        if(head == NULL ) return NULL;
            int len = getlength(head);
            int actualrotatek= (k%len);
            if(actualrotatek==0) return head;
            int newlastnodepos = len- actualrotatek -1;
            ListNode* newlastnode = head;
            for(int i = 0; i<newlastnodepos; i++){
                newlastnode = newlastnode->next;
            }
            ListNode* newhead = newlastnode ->next;
            newlastnode->next = NULL;
            ListNode*it = newhead;
            while(it ->next){
                it = it ->next;
            }
            it ->next = head;
            return newhead;
    }
};