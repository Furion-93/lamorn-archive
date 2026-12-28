// Destructor of an object with two heap buffers, a shared count block and two references. Names are
// guesses.
#include "util/InlineBuffer.h"
#include "util/RefCounted.h"

void Free(void* ptr);  // 0x7100002A38

// a block whose count at +8 frees it through Free when it drops to zero
struct SharedBlock {
    u64 unk00;
    s32 mCount;  // 0x08
};
struct SharedBlockRef {
    ~SharedBlockRef() {
        if (mBlock) {  // cold
            if (__atomic_sub_fetch(&mBlock->mCount, 1, __ATOMIC_SEQ_CST) == 0)  // cold
                Free(mBlock);  // cold
        }
    }
    SharedBlock* mBlock;
};

// a heap buffer freed through its owning heap
struct FreedBuffer {
    ~FreedBuffer() {
        if (void* p = mData) {
            Allocator* owner = gHeapRegions.owners[((uintptr_t)p - gHeapRegions.base) >> 20];  // cold
            owner = owner ? owner : gDefaultAllocator;  // cold
            if (owner)  // cold
                owner->Free(p);  // cold
        }
    }
    void* mData;
};

struct Obj7217B4 {
    ~Obj7217B4();  // 0x71007217B4

    u8 unk00[0xA8];
    FreedBuffer mBufferA8;        // 0xA8
    u8 unkB0[0x40];
    FreedBuffer mBufferF0;        // 0xF0
    u8 unkF8[0x28];
    SharedBlockRef mShared;  // 0x120
    u8 unk128[0x20];
    TRef<RefCounted> mRef148;      // 0x148
    u8 unk150[0x10];
    TRef<RefCounted> mRef160;      // 0x160
};
static_assert(__builtin_offsetof(Obj7217B4, mShared) == 0x120);
static_assert(__builtin_offsetof(Obj7217B4, mRef160) == 0x160);

// 0x71007217B4
[[gnu::cold]] Obj7217B4::~Obj7217B4() {  // hot
}  // inline ~TRef ~TRef ~SharedBlockRef ~FreedBuffer ~FreedBuffer
