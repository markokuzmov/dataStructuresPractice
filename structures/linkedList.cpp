template <typename T>
struct Node {
    T value;
    Node<T>* next;
    
    Node(const T& val) : value(val), next(nullptr) {}
};

template <typename T>
class linkedList {
private:
    size_t size;
    Node<T>* head;
    Node<T>* tail;

    void reverse();

public:
    linkedList();
    ~linkedList();

    bool is_empty();
    T& value_at(size_t index);

    void push_front(T& value);
    void push_back(T& value);
    void pop_front();
    void pop_back();

    T& front();
    T& back();

    void insert(size_t index, T& value);
    void erase(size_t index);
    void remove_value(T& value);

    T& value_n_from_end(size_t n);

}; 

template <typename T>
linkedList<T>::linkedList(): size(0) {
    head = nullptr;
    tail = nullptr;
}

template <typename T>
linkedList<T>::~linkedList() {
    Node<T>* curr = head;
    while (current != nullptr) {
        Node<T>* tmp = curr;
        curr = curr->next;
        delete tmp;
    }
}

template <typename T>
bool linkedList<T>::is_empty() {
    return head == nullptr;
}

template <typename T>
T& linkedList<T>::front() {
    return head->value;
}

template <typename T>
T& linkedList<T>::back() {
    return tail->value;
}

template <typename T>
void linkedList<T>::push_front(T& value) { 
    Node<T>* node = new Node<T>(value);
    node->next = head->next;
    head = node;

    if (tail == nullptr) {
        tail = node;
    };
    size++;
}

template <typename T>
void linkedList<T>::push_back(T& value) {
    Node<T>* node = new Node<T>(value);
    node->next = tail->next;
    tail = node;

    if (head == nullptr) {
        head = node;
    }
    size++;
}

