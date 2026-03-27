#pragma once
#include <string>

using namespace std;

class IntSet {
public:
    virtual int size() const = 0;
    virtual bool isEmpty() const = 0;
    virtual bool isFull() const = 0;

    virtual bool add(int newIt) = 0;

    virtual bool remove(int it) = 0;

    virtual void clear() = 0;
    virtual bool contains(int it) = 0;
    virtual string toString() = 0; 

    virtual ~IntSet() {} 
};
