
class MyLinkedList {
    struct Node {
        int val;
        Node* next;
        Node* prev;

        Node(int x) {
            val = x;
            next = NULL;
            prev = NULL;
        }
    };

    Node* head;
    Node* tail;
    int size;

public:
    MyLinkedList() {
        head = tail = NULL;
        size = 0;
    }

    int get(int index) {
        if (index < 0 || index >= size) return -1;

        Node* temp = head;
        for (int i = 0; i < index; i++)
            temp = temp->next;

        return temp->val;
    }

    void addAtHead(int val) {
        Node* node = new Node(val);

        if (head == NULL) {
            head = tail = node;
        } else {
            node->next = head;
            head->prev = node;
            head = node;
        }
        size++;
    }

    void addAtTail(int val) {
        Node* node = new Node(val);

        if (tail == NULL) {
            head = tail = node;
        } else {
            tail->next = node;
            node->prev = tail;
            tail = node;
        }
        size++;
    }

    void addAtIndex(int index, int val) {
        if (index < 0 || index > size) return;

        if (index == 0) {
            addAtHead(val);
            return;
        }

        if (index == size) {
            addAtTail(val);
            return;
        }

        Node* temp = head;
        for (int i = 0; i < index; i++)
            temp = temp->next;

        Node* node = new Node(val);

        node->next = temp;
        node->prev = temp->prev;
        temp->prev->next = node;
        temp->prev = node;

        size++;
    }

    void deleteAtIndex(int index) {
        if (index < 0 || index >= size) return;

        Node* temp = head;

        for (int i = 0; i < index; i++)
            temp = temp->next;

        if (temp->prev != NULL)
            temp->prev->next = temp->next;
        else
            head = temp->next;

        if (temp->next != NULL)
            temp->next->prev = temp->prev;
        else
            tail = temp->prev;

        delete temp;
        size--;
    }
};
