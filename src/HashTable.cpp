#include "HashTable.hpp"

HashTable::HashTable() {
}

HashTable::~HashTable() {
    for(int i = 0; i < N; i++)
        for(auto* j = chain[i].head(); j != nullptr ; j = j->next)
            delete j->value;
}

void HashTable::insert(Node* node) {
    if(node == nullptr) return;
    Node* ex = find(node->number);
    if(ex != nullptr){
        if(ex != node) 
            delete node;
        return;
    }
    chain[hash(node->number)].pushBack(node);
}

Node* HashTable::find(int number) const {
    for(auto* i = chain[hash(number)].head(); i != nullptr; i = i->next)
        if (i->value->number == number)
            return item->value;
    return nullptr;
}

int HashTable::hash(int number) const {
    return static_cast<int>(static_cast<unsigned int>(number) % N);
}