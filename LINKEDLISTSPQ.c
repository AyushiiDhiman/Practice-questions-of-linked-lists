//insertion operations in singly linked lists
//insert at begin
struct listNode* insertAtBegin(struct listnode* head, int data){
    //create new node
    struct listNode* newNode = (struct listNode*)malloc(sizeof(struct listNode));
    head->val = data;
    head->next = NULL;
    head = newNode;
    return head;

}

//insert at end 
struct listnode* insertAtEnd(struct listnode* head, int data){
    struct listnode* newNode =(struct listNode*)malloc(sizeof(struct listNode));
    head->val = data;
    head->next = NULL;

    if (head == NULL){
        return newNode;
    }else{
        struct listnode* temp = head;
        while(temp != NULL){
            temp = temp->next;
        }
    }
    temp->next = newNode;
    return head;
}

//insert at specific position 
 struct listNode* insertAtPos(struct listNode* head , int data , int pos){
    struct listNode* newNode = (struct listNode*)malloc(sizeof(struct listNode));
    newNode->val = data;
    newNode->val = NULL ;

    if(pos == 1){
        newNode->next = head;
        head = newnode;
        return head;
    }
     struct listNode* temp = head;
     int count = 1;
     while (temp != NULL || count < pos - 1){
        temp = temp->next;
        count =+1;
     }

     if (temp == NULL){
        free(newnode);
        return head;
     }
     newNode->next = temp->next;
     temp->next = newNode;
    return head;
}


//function to insert an element in ascending order 
  struct listNode* insertSorted(struct listNode* head, int data) {
    struct listNode* newNode = (struct listNode*)malloc(sizeof(struct listNode));
    newNode->val = data;
    newNode->next = NULL;

    if (head == NULL || data < head->val){
        newNode->next = head;
        head= newNode;
        return head;
    }
     struct listNode* temp = head;

    // Traverse until we find position
    while (temp->next != NULL && temp->next->val < data) {
        temp = temp->next;
    }

    // Insert new node
    newNode->next = temp->next;
    temp->next = newNode;

    return head;
}



//function to insert an element in descending order
struct listNode* insertSortedDesc(struct listNode* head, int data) {
    struct listNode* newNode = (struct listNode*)malloc(sizeof(struct listNode));
    newNode->val = data;
    newNode->next = NULL;

    // If list is empty OR new node should be first
    if (head == NULL || data > head->val) {
        newNode->next = head;
        head = newNode;
        return head;
    }

    struct listNode* temp = head;

    // Traverse until correct spot is found
    while (temp->next != NULL && temp->next->val > data) {
        temp = temp->next;
    }

    // Insert new node
    newNode->next = temp->next;
    temp->next = newNode;

    return head;
}

//function of deletion of nodes 
// Function to delete first node
struct listNode* deleteFirst(struct listNode* head) {
    if (head == NULL) {
       return NULL;
    }

    struct listNode* temp = head;   // store current head
    head = head->next;              // move head to next node
    free(temp);                     // free old head

    return head;
}


//function to del last Node
struct listNode* deleteLast(struct listNode* head) {
    if (head == NULL) {
        printf("List is empty, nothing to delete.\n");
        return NULL;
    }

    // If only one node
    if (head->next == NULL) {
        free(head);
        return NULL;
    }

    // Traverse to second last node
    struct listNode* temp = head;
    while (temp->next->next != NULL) {
        temp = temp->next;
    }

    free(temp->next);   // free last node
    temp->next = NULL;  // mark end

    return head;
}


//del at specified position
// Function to delete node at a given position
struct listNode* deleteAtPosition(struct listNode* head, int pos) {
    if (head == NULL) {
        printf("List is empty, nothing to delete.\n");
        return NULL;
    }

    // If deleting the first node
    if (pos == 1) {
        struct listNode* temp = head;
        head = head->next;
        free(temp);
        return head;
    }

    struct listNode* temp = head;
    int count = 1;

    // Traverse to node before the target
    while (temp != NULL && count < pos - 1) {
        temp = temp->next;
        count++;
    }

    // If position is invalid
    if (temp == NULL || temp->next == NULL) {
        printf("Position out of range.\n");
        return head;
    }

    // Delete target node
    struct listNode* delNode = temp->next;
    temp->next = delNode->next;
    free(delNode);

    return head;
}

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



//linked lists cycle II 
struct ListNode *detectCycle(struct ListNode *head) {
    if (head == NULL || head->next == NULL) return NULL;

    struct ListNode *slow = head;
    struct ListNode *fast = head;

    // Step 1: Detect if cycle exists
    while (fast != NULL && fast->next != NULL) {
        slow = slow->next;
        fast = fast->next->next;

        if (slow == fast) {  
            struct ListNode *ptr1 = head;
            struct ListNode *ptr2 = slow;

            while (ptr1 != ptr2) {
                ptr1 = ptr1->next;
                ptr2 = ptr2->next;
            }
            return ptr1;  // start of cycle
        }
    }
    return NULL; // no cycle
}


//find node by key
struct ListNode* findNode(struct ListNode* head, int key) {
    struct ListNode* current = head;
    while (current != NULL) {
        if (current->val == key) {
            return current;  // Found the node
        }
        current = current->next;
    }
    return NULL; // Key not found
}


//count no. of dupes
int countDuplicates(struct ListNode* head) {
    int count = 0;
    struct ListNode* current = head;

    while (current != NULL) {
        struct ListNode* runner = current->next;
        while (runner != NULL) {
            if (runner->val == current->val) {
                count++;
                break; // count this duplicate once, avoid recounting
            }
            runner = runner->next;
        }
        current = current->next;
    }
    return count;
}



// Function to remove duplicates from an unsorted list
struct ListNode* removeDuplicates(struct ListNode* head) {
    if (head == NULL) return NULL;

    int hash[1000] = {0};  // assuming values are small (e.g., <1000)
    struct ListNode* current = head;
    struct ListNode* prev = NULL;

    while (current != NULL) {
        if (hash[current->val]) {
            // Duplicate found, delete node
            prev->next = current->next;
            free(current);
            current = prev->next;
        } else {
            hash[current->val] = 1;
            prev = current;
            current = current->next;
        }
    }
    return head;
}


// Function to remove duplicates from sorted linked list
struct Node* removeDuplicates(struct Node* head) {
    struct Node* current = head;

    // Traverse the list
    while (current != NULL && current->next != NULL) {
        if (current->data == current->next->data) {
            // Duplicate found → delete next node
            struct Node* temp = current->next;
            current->next = current->next->next;
            free(temp);
        } else {
            current = current->next; // Move forward if no duplicate
        }
    }
    return head;
}

struct ListNode* deleteDuplicates(struct ListNode* head) {
    if (head == NULL) return NULL;

    struct ListNode* current = head;

    while (current != NULL && current->next != NULL) {
        if (current->val == current->next->val) {
            // Skip duplicate node
            struct ListNode* temp = current->next;
            current->next = current->next->next;
            free(temp);  // optional if freeing memory
        } else {
            current = current->next;
        }
    }

    return head;
}

// Function to remove duplicates from an unsorted list
struct ListNode* removeDuplicates(struct ListNode* head) {
    if (head == NULL) return NULL;

    int hash[1000] = {0};  // assuming values are small (e.g., <1000)
    struct ListNode* current = head;
    struct ListNode* prev = NULL;

    while (current != NULL) {
        if (hash[current->val]) {
            // Duplicate found, delete node
            prev->next = current->next;
            free(current);
            current = prev->next;
        } else {
            hash[current->val] = 1;
            prev = current;
            current = current->next;
        }
    }
    return head;
}

//count duplicates
int countDuplicates(struct ListNode* head) {
    int count = 0;
    struct ListNode* current = head;

    while (current != NULL) {
        struct ListNode* runner = current->next;
        while (runner != NULL) {
            if (runner->val == current->val) {
                count++;
                break; // count this duplicate once, avoid recounting
            }
            runner = runner->next;
        }
        current = current->next;
    }
    return count;
}

// Function to merge two sorted linked lists
struct ListNode* merge(struct ListNode* l1, struct ListNode* l2) {
    if (!l1) return l2;
    if (!l2) return l1;

    if (l1->val < l2->val) {
        l1->next = merge(l1->next, l2);
        return l1;
    } else {
        l2->next = merge(l1, l2->next);
        return l2;
    }
}

// Function to find node by key
struct ListNode* findNode(struct ListNode* head, int key) {
    struct ListNode* current = head;
    while (current != NULL) {
        if (current->val == key) {
            return current;  // Found the node
        }
        current = current->next;
    }
    return NULL; // Key not found
}


// Function to count number of nodes
int countNodes(struct Node* head) {
    int count = 0;
    struct Node* temp = head;
    while (temp != NULL) {
        count++;
        temp = temp->next;
    }
    return count;
}








