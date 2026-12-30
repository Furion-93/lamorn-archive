// Destructor of the record that RecordE58EEC builds (vtable 0x71017B3BB0): drops the counted object
// at +0x38 and the plain counted block at +0x10 (freed straight to its heap). Names are guesses.
#include "util/Atomic.h"
#include "util/Heap.h"
#include "util/SharedBuf.h"

extern u8 kVtable[] __asm__("g_71017B3BB0");  // 0x71017B3BB0

struct Counted {
    virtual void Unk00();
    virtual void Destroy();  // vtable +0x08
    u8 _08[0x20];
    s32 mRefCount;  // 0x28
};

struct RecordE58F48 {
    void* mVtable;     // 0x00
    u64 mUnk08;        // 0x08
    SharedBuf* mBlock;     // 0x10
    u8 _18[0x20];
    Counted* mObject;  // 0x38

    ~RecordE58F48();  // 0x7100E58F48
};

// 0x7100E58F48
RecordE58F48::~RecordE58F48() {
    mVtable = kVtable;
    if (Counted* o = mObject) {
        if (DropCount(&o->mRefCount) == 0)
            o->Destroy();  // cold
        mObject = nullptr;
    }
    if (SharedBuf* b = mBlock) {
        if (DropCount(&b->mRefCount) == 0)  // count 10
            HeapFree(mBlock);  // count 10
    }
}
