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

    myVector(const myVector&& other);
    myVector& operator=(const myVector&& other);

    void print() const;

    void push_back(const T& element);
    void pop_back();

    size_t get_size() const;
    size_t get_capacity() const;

    T& operator[](size_t index);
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
size_t myVector<T>::get_capacity() const {
    return capacity;
}

template <typename T>
size_t myVector<T>::get_size() const {
    return size;
}

template <typename T>
T& myVector<T>::operator[](size_t index) {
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
    std::cout << "]";
}


int main() {
    myVector<int> vector;

    for(int i = 0; i <= 50; i++) {
        vector.push_back(i);
    }

    for(int i = 0; i < 10; i++) {
        vector.pop_back();
    }

    vector.print();

    return 0;
}