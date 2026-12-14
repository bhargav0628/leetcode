class MyLinkedList {
    struct node {
        int val;
        node* next;
        node(int v, node* nxt = nullptr) {
            val = v;
            next = nxt;
        }
    };
    node* head;

public:
    MyLinkedList() {
        head = nullptr;
    }

    int get(int index) {
        if(index < 0){
            return -1;
        }
        node* curr = head;
        for(int i = 0; i < index && curr != nullptr; i++)
            curr = curr->next;
        if(curr == nullptr) {
          return -1;
      }
      else {
    return curr->val;
     }
    }

    void addAtHead(int val) {
        head = new node(val, head);
    }

    void addAtTail(int val) {
        node* add = new node(val);
        if(head == nullptr) {
            head = add;
            return;
        }
        node* curr = head;
        while(curr->next != nullptr)
            curr = curr->next;
        curr->next = add;
    }

    void addAtIndex(int index, int val) {
        if(index < 0) return;
        if(index == 0) {
            addAtHead(val);
            return;
        }
        node* curr = head;
        for(int i = 0; i < index - 1 && curr != nullptr; i++)
            curr = curr->next;
        if(curr == nullptr) return;
        curr->next = new node(val, curr->next);
    }

    void deleteAtIndex(int index) {
        if(index < 0 || head == nullptr) return;
        if(index == 0) {
            node* temp = head;
            head = head->next;
            delete temp;
            return;
        }
        node* curr = head;
        for(int i = 0; i < index - 1 && curr != nullptr; i++)
            curr = curr->next;
        if(curr == nullptr || curr->next == nullptr) return;
        node* temp = curr->next;
        curr->next = temp->next;
        delete temp;
    }
};