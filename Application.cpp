#include <iostream>
#include "ArrayBasedSet.h"
#include "LinkedBasedSet.h"

using namespace std;

void testSet(IntSet* set1, const string& setName) {
    cout << "--- Testing " << setName << " ---" << endl;

    set1->add(33);
    set1->add(23);
    set1->add(14);
    set1->add(1);
    set1->add(2);
    set1->add(23); 
    set1->add(18);
    set1->add(33); 
    set1->add(33); 
    set1->add(33); 

    cout << "Set content: " << set1->toString() << endl;

    if (set1->contains(44))
        cout << "Set contains 44" << endl; 
    else
        cout << "Set doesn't contain 44" << endl; 

    set1->remove(23);

    cout << "After removing 23: " << set1->toString() << endl << endl;
}

int main() {
    IntSet* arraySet = new ArrayBasedSet();
    testSet(arraySet, "ArrayBasedSet");
    delete arraySet;

    IntSet* linkedSet = new LinkedBasedSet();
    testSet(linkedSet, "LinkedBasedSet");
    delete linkedSet;

    return 0;
}