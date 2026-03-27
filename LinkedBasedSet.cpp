#include "LinkedBasedSet.h"

LinkedBasedSet::LinkedBasedSet() : head(nullptr), itemCount(0) {}

LinkedBasedSet::~LinkedBasedSet() {
    clear();
}

int LinkedBasedSet::size() const {
    return itemCount;
}

bool LinkedBasedSet::isEmpty() const {
    return itemCount == 0;
}

bool LinkedBasedSet::isFull() const {
    return false; 
}

bool LinkedBasedSet::contains(int it) {
    Node* current = head;
    while (current != nullptr) {
        if (current->data == it) {
            return true;
        }
        current = current->next;
    }
    return false;
}

bool LinkedBasedSet::add(int newIt) {
    if (contains(newIt)) {
        return false;
    }
    Node* newNode = new Node(newIt);
    newNode->next = head;
    head = newNode;
    itemCount++;
    return true;
}

bool LinkedBasedSet::remove(int it) {
    Node* current = head;
    Node* prev = nullptr;

    while (current != nullptr) {
        if (current->data == it) {
            if (prev == nullptr) {
                head = current->next; // Baştaki elemanı silme
            }
            else {
                prev->next = current->next; // Ortadan/sondan eleman silme
            }
            delete current;
            itemCount--;
            return true;
        }
        prev = current;
        current = current->next;
    }
    return false;
}

void LinkedBasedSet::clear() {
    Node* current = head;
    while (current != nullptr) {
        Node* toDelete = current;
        current = current->next;
        delete toDelete;
    }
    head = nullptr;
    itemCount = 0;
}

string LinkedBasedSet::toString() {
    string result = "{ ";
    Node* current = head;
    while (current != nullptr) {
        result += to_string(current->data) + " ";
        current = current->next;
    }
    result += "}";
    return result;
}