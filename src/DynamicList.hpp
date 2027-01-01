#ifndef DYNAMIC_LIST_HPP
#define DYNAMIC_LIST_HPP

// Project-owned singly linked list. STL containers are not allowed.
template <typename T>
class DynamicList {
public:
    struct Item {
        T value;
        Item* next;
    };

    DynamicList() = default;
    ~DynamicList();

    DynamicList(const DynamicList&) = delete;
    DynamicList& operator=(const DynamicList&) = delete;

    void pushBack(const T& value);
    int size() const;
    bool isEmpty() const;
    Item* head() const; 
    void clear();

    template <typename Pred>
    bool removeFirstIf(Pred pred);

private:
    Item* head_ = nullptr;
    Item* tail_ = nullptr;
    int size_ = 0;
};

template <typename T>
DynamicList<T>::~DynamicList() {
    clear();
}

template <typename T>
void DynamicList<T>::pushBack(const T& value) {
    Item* item = new Item{value, nullptr};
    if(head_ == nullptr) head_ = item;
    else tail_->next = item;
    tail_ = item;
    size_++;
}

template <typename T>
int DynamicList<T>::size() const {
    // TODO
    return 0;
}

template <typename T>
bool DynamicList<T>::isEmpty() const {
    // TODO
    return true;
}

template <typename T>
typename DynamicList<T>::Item* DynamicList<T>::head() const {
    // TODO
    return nullptr;
}

template <typename T>
void DynamicList<T>::clear() {
    // TODO
}

#endif