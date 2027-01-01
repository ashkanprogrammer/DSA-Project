#include "HashTable.hpp"

HashTable::HashTable() {
}

HashTable::~HashTable() {
    for(int i = 0; i < N; i++)
        for(auto* j = chain[i].head(); j != nullptr ; j = j->next)
            delete j->value;
}

void HashTable::insert(Node* node) {
    // TODO
}

Node* HashTable::find(int number) const {
    // TODO
    return nullptr;
}

int HashTable::hash(int number) const {
    // TODO
    return 0;
}