//insertion operations in singly linked lists
//insert at begin
struct listNode* insertAtBegin(struct listNode* head , int data){
     //create a new node 
     struct listNode* newNode = (struct listNode*)malloc(sizeof(struct listNode));
     newNode->val = data;
     newNode->next = data;
     head = newNode;
     return head;




}
 //insert at end 
 struct listNode* insertAtEnd(struct listNode* head , int data){
    //create a new node 
    struct listNode* newnOde = (struct listNode*)malloc (sizeof(struct listNode));
    newNode->val = data;
    newNode->next = NULL;
 }
  if (head == NULL){ //checking if list is empty or not
    return newNode;
  } else{
    struct listNode* temp = head;
    while (temp != NULL){
        temp = temp->next;
    }
  }

  temp->next = newNode;
  return head;




  //insert at specific position 
  struct listNode* insertAtPos(struct listNode* head , int data , int pos){
    struct listNode* newNode = (struct listNode*)malloc(sizeof(struct listNode));
    newNode->val = data;
    newNode->val = NULL ;
    //insert at begin 
    if (pos == 1 ){
        newNode->next = head;
        head = newNode ;
        return head;
    }
    struct listNode* temp = head;
    int count =  1;
    while (temp != NULL || count<pos-1){
        temp = temp->next;
        count += 1;
    }
    //if pos is greater than length then insert at end 
    if (temp == NULL){
        free(newNode);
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

    // If list is empty OR new node should be first
    if (head == NULL || data < head->val) {
        newNode->next = head;
        head = newNode;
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



// Function to count number of nodes
int countNodes(struct listNode* head) {
    int count = 0;
    struct listNode* temp = head;

    while (temp != NULL) {
        count++;
        temp = temp->next;
    }

    return count;
}
struct listNode* createNode(int data) {
    struct listNode* newNode = (struct listNode*)malloc(sizeof(struct listNode));
    newNode->val = data;
    newNode->next = NULL;
    return newNode;
}



// Function to delete first node
struct listNode* deleteFirst(struct listNode* head) {
    if (head == NULL) {
        printf("List is empty, nothing to delete.\n");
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

// Function to create new node
struct listNode* createNode(int data) {
    struct listNode* newNode = (struct listNode*)malloc(sizeof(struct listNode));
    newNode->val = data;
    newNode->next = NULL;
    return newNode;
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

// Function to create new node
struct listNode* createNode(int data) {
    struct listNode* newNode = (struct listNode*)malloc(sizeof(struct listNode));
    newNode->val = data;
    newNode->next = NULL;
    return newNode;
}

