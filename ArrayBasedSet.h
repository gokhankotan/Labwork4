#pragma once
#include "IntSet.h"

class ArrayBasedSet : public IntSet {
private:
    static const int MAXSIZE = 12; 
    int items[MAXSIZE];            
    int itemCount;

public:
    ArrayBasedSet();

    int size() const override;
    bool isEmpty() const override;
    bool isFull() const override;
    bool add(int newIt) override;
    bool remove(int it) override;
    void clear() override;
    bool contains(int it) override;
    string toString() override;
}; 
