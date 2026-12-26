// Destructors made of heap frees: a polymorphic owner of five buffers and an optional record of four
// optional buffers and a back link. Names are guesses.
#include "util/BlockPool.h"
#include "util/Heap.h"

namespace {

struct HeapPtr {
    void* mPtr;
    ~HeapPtr() { HeapFree(mPtr); }
};

struct OptionalBuffer {
    u8 mHas;
    void* mData;  // 0x08
    u8 unk10[0x10];
    ~OptionalBuffer() {
        if (mHas)
            HeapFree(mData);
    }
};

}  // namespace

extern u8 gFiveBufferOwnerVtable[] __asm__("g_71017863B8");  // 0x71017863B8

// vtable 0x71017863B8. The destructor keeps its placeholder symbol: the generated member and deleting
// destructor thunks (src/shapes) call it as Fn_7100164164.
struct FiveBufferOwner {
    void* mVtable;
    u8 unk008[0x240 - 8];
    void* mBuffer240;  // 0x240
    u8 unk248[0x468 - 0x248];
    void* mBuffer468;  // 0x468
    u8 unk470[0x6C0 - 0x470];
    void* mBuffer6C0;  // 0x6C0
    u8 unk6C8[0x918 - 0x6C8];
    void* mBuffer918;  // 0x918
    u8 unk920[0xB70 - 0x920];
    void* mBufferB70;  // 0xB70
};

void DestroyFiveBufferOwner(FiveBufferOwner* self) __asm__("Fn_7100164164");

// 0x7100164164
void DestroyFiveBufferOwner(FiveBufferOwner* self) {
    self->mVtable = gFiveBufferOwnerVtable;
    HeapFree(self->mBufferB70);
    HeapFree(self->mBuffer918);
    HeapFree(self->mBuffer6C0);
    HeapFree(self->mBuffer468);
    HeapFree(self->mBuffer240);
}

struct BufferLinkTarget {
    u8 unk00[0x10];
    void* mOwner;  // 0x10
};

struct BufferRecord {
    u64 mKey;                    // 0x00
    OptionalBuffer mBuffers[4];  // 0x08
    BufferLinkTarget* mLink;     // 0x88

    [[gnu::always_inline]] ~BufferRecord() {
        if (mLink && mLink->mOwner) {
            mLink->mOwner = nullptr;
            mLink = nullptr;
        }
    }
};

struct OptionalBufferRecord {
    union {
        BufferRecord mValue;
    };
    u8 mHas;  // 0x90

    ~OptionalBufferRecord();  // 0x710017CA1C
};
static_assert(__builtin_offsetof(OptionalBufferRecord, mHas) == 0x90);

// 0x710017CA1C
OptionalBufferRecord::~OptionalBufferRecord() {
    if (mHas)
        mValue.~BufferRecord();
}

// 0x7100057E50
void BlockPool::Delete() {
    delete this;
}

struct DataSize {
    void* mData;
    u64 mSize;
};

struct FiveBuffers {
    u8 unk00[8];
    DataSize mBuffers[5];  // 0x08

    ~FiveBuffers();  // 0x710021A1E4
};

// 0x710021A1E4
FiveBuffers::~FiveBuffers() {
    if (mBuffers[4].mData)
        HeapFree(mBuffers[4].mData);  // warm 300
    if (mBuffers[3].mData)
        HeapFree(mBuffers[3].mData);  // warm 300
    if (mBuffers[2].mData)
        HeapFree(mBuffers[2].mData);  // warm 300
    if (mBuffers[1].mData)
        HeapFree(mBuffers[1].mData);  // warm 300
    if (mBuffers[0].mData)
        HeapFree(mBuffers[0].mData);  // warm 300
}
