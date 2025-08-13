#include <stdio.h>
#include <stdlib.h>
#include <iostream>

template <typename T>
class myVector {
private:
    T* arr;
    size_t size;
    size_t capacity;

    void resize();

public:
    myVector();
    ~myVector();

    void print() const;

    void push_back(const T& element);
    void pop_back();
    void insert(size_t index, T& element);
    void prepend(T& element);
    void delete_index(size_t index);
    void remove(T& element);

    int find(T& element);

    size_t get_size() const;
    size_t get_capacity() const;

    bool is_empty() const;

    T& at_index(size_t index) const;

};

template <typename T>
myVector<T>::myVector() : size(0), capacity(1) {
    arr = new T[capacity];
}

template <typename T>
myVector<T>::~myVector() {
    delete[] arr;
}

template <typename T>
void myVector<T>::resize() {
    capacity *= 2;
    T* new_arr = new T[capacity];
    for (size_t i = 0; i < size; i++) {
        new_arr[i] = arr[i];
    }
    delete[] arr;
    arr = new_arr;
}

template <typename T>
void myVector<T>::push_back(const T& element) {
    if (size == capacity){
        resize();
    }
    arr[size] = element;
    size++;
}

template <typename T>
void myVector<T>::pop_back() {
    if (size > 0) {
        size--;
    }
}

template <typename T>
void myVector<T>::insert(size_t index, T& element) {
    if (size + 1 > capacity) {
        resize();
    }

    for (size_t i = size; i > index; i--) {
        arr[i] = arr[i-1];
    }

    arr[index] = element;
    size++;
}

template <typename T>
void myVector<T>::prepend(T& element) {
    insert(0, element);
}

template <typename T>
void myVector<T>::delete_index(size_t index) {
    for (size_t i = index; i < size-1; i++) {
        arr[i] = arr[i + 1]
    }
    size--;
}

template <typename T>
void myVector<T>::remove(T& element) {
    for (size_t i = 0; i < size; i++) {
        if (arr[i] == element) {
            delete_index(i);
            i--;
        }
    }
}

template <typename T>
int myVector<T>::find(T& element) {
    for (size_t i = 0; i < size; i++) {
        if (arr[i] == element) {
            return i;
        }
    }
    
    return -1;
}

template <typename T>
size_t myVector<T>::get_capacity() const {
    return capacity;
}

template <typename T>
size_t myVector<T>::get_size() const {
    return size;
}

template <typename T>
bool myVector<T>::is_empty() const {
    return size == 0;
}

template <typename T>
T& myVector<T>::at_index(size_t index) const {
    if (index >= size) {
        throw std::out_of_range("Index out of bounds");
    }
    return arr[index];
}

template <typename T>
void myVector<T>::print() const {
    std::cout << "[";
    for (size_t i = 0; i < size; i++) {
        std::cout << arr[i];
        if (i < size-1) { std::cout << ","; };
    }
    std::cout << "]" << std::endl;
}


int main() {
    myVector<int> vector;

    for(int i = 0; i <= 50; i++) {
        vector.push_back(i);
    }

    for(int i = 0; i < 10; i++) {
        vector.pop_back();
    }

    int val = 100;
    vector.insert(1, val);

    val = 200;
    vector.prepend(val);

    vector.print();

    myVector<int> empty_vector;
    std::cout << (empty_vector.is_empty()) << std::endl;
    std::cout << (vector.at_index(10));

    return 0;
}