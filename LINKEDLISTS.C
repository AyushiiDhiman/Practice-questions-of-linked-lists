//function to detect cycle in linked lists
//slow pointer amd fast pointer
struct ListNode{
    int val;
    struct ListNode *next ;
};
bool hascycle(struct ListNode *head){
    if(head == NULL || head->next == NULL)
    return false ;
    struct ListNode *s = head;
    struct ListNode *f = head;
    while (f != NULL || f->next != NULL){
        s = s->next;
        f = f->next->next ;
        if(s==f)
        return true;
    }
    return false ;

}

//function to reverse linked lists
struct ListNode{
    int val ;
    struct ListNode *next;
};
struct ListNode* reverseList(struct ListNode* head){
    struct ListNode* temp = head ;
    struct ListNode* prev = NULL;
    struct ListNode* next = NULL;
    while (temp != NULL){
        next = temp->next;
        temp->next->next = prev;
        temp = next;
    }
    return prev;
    }

//function of Intersection of two linked lists
//two pointer approach 
struct ListNode {
    int val ;
    struct ListNode *next ;
};
struct ListNode* intersection(struct ListNode* headA,struct ListNode* headB){
    if (headA == NULL || headB == NULL)return NULL ;
    struct ListNode *a = headA;
    struct ListNOde *b = headB;
    while (a != b){
        a=(a=NULL)? headB : a->next;
        b=(b=NULL)? headA : b->next;
    }
    return a;

} 

//delete node in a linked lists 
struct ListNode{
    int val ;
    struct ListNode *next
};
struct ListNode* deleteNode(struct ListNode *node){
    if(node == NULL || node->next == NULL)return ;
    node->val = node->next->val ;
    struct ListNode* temp = node->next ;
    node->next = node->next->next ;
    free(temp);    
}


//merge two sorted lists
struct ListNode {
    int val ;
    struct ListNode *next ;
};
struct ListNode* mergelists( struct ListNode* list1,struct ListNode* list2){
    if(list1 == NULL)return list2;
     if(list2 == NULL)return list1;
     if(list1->val < list2->val){
        list1->next = mergelists(list1->next,list2);
        return list1;
     }else{
        list2->next =mergelists(list2->next , list1);
        return list2
}
     }

//remove linked lists elements 
  struct ListNode {
     int val;
    struct ListNode *next;
  };
 
struct ListNode* removeElements(struct ListNode* head, int val) {
    if (head == NULL) return NULL;

    // Process the rest of the list first
    head->next = removeElements(head->next, val);

    // Decide whether to keep or remove current node
    if (head->val == val) {
        return head->next;  // skip current
    } else {
        return head;        // keep current
    }
}  


//function of Detecting Palindrome in a linked lists
 struct ListNode {
     int val;
    struct ListNode *next;
  };
  bool isPalindrome(struct ListNode* head){
    int num = 0 ;
    while(curr!=NULL){
        num += 1;
        curr = curr->next;
    }
    curr = head;
    struct ListNode* next = NULL;
    struct ListNode* prev = NULL;
     if(num&1){
        for(int i=0;i<num/2;i++){
        next=curr->next;
        curr->next = prev;
        prev = curr;
        curr=next;
    }
        curr=curr->next;
    while(curr!=NULL){
        if(curr->val!=prev->val) return false;
        curr=curr->next;
        prev=prev->next;
    }
    
    return true;
    }
    
    for(int i=0;i<num/2;i++){
        next=curr->next;
        curr->next = prev;
        prev = curr;
        curr=next;
    }
    while(curr!=NULL){
        if(curr->val!=prev->val) return false;
        curr=curr->next;
        prev=prev->next;
    }
    
    return true;
}


//remove nth node from the end
 struct ListNode {
     int val;
    struct ListNode *next;
  };
struct ListNode* removeNthFromEnd(struct ListNode* head, int n) {
    // Step 1: Find length of list
    int length = 0;
    struct ListNode* temp = head;
    while (temp != NULL) {
        length++;
        temp = temp->next;
    }

    // Step 2: Find position from start
    int pos = length - n;  // 0-indexed position before target

    // Special case: remove head
    if (pos == 0) {
        struct ListNode* toDelete = head;
        head = head->next;
        free(toDelete);
        return head;
    }

    // Step 3: Traverse to node before target
    temp = head;
    for (int i = 1; i < pos; i++) {
        temp = temp->next;
    }

    // Step 4: Remove target node
    struct ListNode* toDelete = temp->next;
    temp->next = temp->next->next;
    free(toDelete);

    return head;
}



//middle of the linked lists

 struct ListNode {
     int val;
    struct ListNode *next;
  };
struct ListNode* middleNode(struct ListNode* head) {
    struct ListNode* slow = head;
    struct ListNode* fast = head;

    while (fast != NULL && fast->next != NULL) {
        slow = slow->next;        // move by 1
        fast = fast->next->next;  // move by 2
    }
    return slow;  // slow is at the middle
}

