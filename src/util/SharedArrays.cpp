// Destructor of a record that holds a shared object and two arrays of shared references (638
// callers). Names are guesses.
#include "util/Heap.h"
#include "util/LocalArray.h"
#include "util/SharedPtr.h"

struct SharedArraysItemA {
    u8 _00[0x20];
    TSharedPtr<void> first;   // 0x20
    TSharedPtr<void> second;  // 0x30
};

struct SharedArraysItemB {
    u8 _00[0x18];
    TSharedPtr<void> ref;  // 0x18
    u8 _28[8];
};

struct SharedArrays {
    ~SharedArrays();  // 0x7100211D40

    TSharedPtr<void> owner;              // 0x00
    u8 _10[0x10];
    LocalArray<SharedArraysItemA> a;     // 0x20
    LocalArray<SharedArraysItemB> b;     // 0x40
};

// 0x7100211D40
SharedArrays::~SharedArrays() {
    for (SharedArraysItemB *it = b.mData, *end = b.mData + b.mCount; it != end; ++it)
        it->~SharedArraysItemB();
    if (b.mLast == b.mData)
        b.mLast = &b;
    else if (b.mData)
        HeapFree(b.mData);
    for (SharedArraysItemA *it = a.mData, *end = a.mData + a.mCount; it != end; ++it)
        it->~SharedArraysItemA();
    if (a.mLast == a.mData)
        a.mLast = &a;
    else if (a.mData)
        HeapFree(a.mData);
}
