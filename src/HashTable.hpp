#ifndef HASH_TABLE_HPP
#define HASH_TABLE_HPP

#include "DynamicList.hpp"
#include "Node.hpp"

class HashTable {
public:
    HashTable();
    ~HashTable();

    HashTable(const HashTable&) = delete;
    HashTable& operator=(const HashTable&) = delete;

    void insert(Node* node); 
    Node* find(int number) const;

private:
    int hash(int number) const;

    static const int N = 1009;
    DynamicList<Node*> chain[N];
};

#endif
