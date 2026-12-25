// The destructor of an object that ends in a b5::Dtor3E6864 (src/b5/ColdDtors.cpp): in a file of its own
// so that the member destructor is called as D1, as in the original. Names are guesses.
#include "util/Heap.h"
#include "util/SharedPtr.h"

namespace b5 {

// only the destructor is used here
struct Dtor3E6864 {
    u8 unk0[0x1A0];
    ~Dtor3E6864();  // 0x71003E6864
};

// a heap pointer member freed by its owner's destructor
struct DtorHeapPtr {
    // profile: _ZN2b511DtorHeapPtrD2Ev
    ~DtorHeapPtr() {
        if (mPtr)
            HeapFree(mPtr);  // warm 1
    }
    void* mPtr;
};

struct Dtor3E673C {
    u8 unk0[0xD8];
    DtorHeapPtr mD8;  // 0xD8
    u8 unkE0[0x40];
    DtorHeapPtr m120;  // 0x120
    u8 unk128[0x20];
    TSharedPtr<void> m148;  // 0x148
    TSharedPtr<void> m158;  // 0x158
    u8 unk168[0x10];
    Dtor3E6864 m178;  // 0x178

    ~Dtor3E673C();  // 0x71003E673C
};
static_assert(offsetof(Dtor3E673C, m178) == 0x178);

// 0x71003E673C
Dtor3E673C::~Dtor3E673C() {}  // hot

}  // namespace b5
