#include "ArrayBasedSet.h"
#include <iostream>

ArrayBasedSet::ArrayBasedSet() : itemCount(0) {}

int ArrayBasedSet::size() const {
    return itemCount;
}

bool ArrayBasedSet::isEmpty() const {
    return itemCount == 0;
}

bool ArrayBasedSet::isFull() const {
    return itemCount == MAXSIZE;
}

bool ArrayBasedSet::contains(int it) {
    for (int i = 0; i < itemCount; i++) {
        if (items[i] == it) {
            return true;
        }
    }
    return false;
}

bool ArrayBasedSet::add(int newIt) {
    if (isFull() || contains(newIt)) {
        return false;
    }
    items[itemCount] = newIt;
    itemCount++;
    return true;
}

bool ArrayBasedSet::remove(int it) {
    for (int i = 0; i < itemCount; i++) {
        if (items[i] == it) {
            items[i] = items[itemCount - 1];
            itemCount--;
            return true;
        }
    }
    return false;
}

void ArrayBasedSet::clear() {
    itemCount = 0;
}

string ArrayBasedSet::toString() {
    string result = "{ ";
    for (int i = 0; i < itemCount; i++) {
        result += to_string(items[i]) + " ";
    }
    result += "}";
    return result;
}