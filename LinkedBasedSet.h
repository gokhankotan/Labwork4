#pragma once
#include "IntSet.h"
#include "Node.h"

class LinkedBasedSet : public IntSet {
private:
    Node* head;
    int itemCount;

public:
    LinkedBasedSet();
    ~LinkedBasedSet();

    int size() const override;
    bool isEmpty() const override;
    bool isFull() const override;
    bool add(int newIt) override;
    bool remove(int it) override;
    void clear() override;
    bool contains(int it) override;
    string toString() override;
};
