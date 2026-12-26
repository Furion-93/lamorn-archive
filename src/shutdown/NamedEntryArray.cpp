// NamedEntryArray (gNameRegistry.mEntries): destructor and move assignment.
#include "shutdown/Shutdown.h"

// 0x7100DDB2F0
[[gnu::cold]] [[gnu::noinline]] void DestroyNamedEntries(NamedEntry* first, NamedEntry* last) {  // hot
    if (first == last)
        return;
#pragma nounroll
    do {
        first->mName.~String();  // inline warm 300 ~String
    } while (++first != last);
}

// 0x7100DDB2BC
NamedEntryArray::~NamedEntryArray() {
    DestroyNamedEntries(mData, mData + mCount);
    Free(mData);
}

// 0x7100DDB354
NamedEntryArray& NamedEntryArray::operator=(NamedEntryArray&& other) {  // hot
    if (this != &other) {
        DestroyNamedEntries(mData, mData + mCount);
        mCount = 0;
        Free(mData);
        mCount = other.mCount;
        mCapacity = other.mCapacity;
        mData = other.mData;
        other.mCount = 0;
        other.mCapacity = 0;
        other.mData = nullptr;
    }
    return *this;
}
