// Clears a CountedBuffer.h object with five owned objects (+0x18 .. +0x38): the buffer's items are
// notified (vtable +0x128), the buffer freed, then the owned objects destroyed. Names are guesses.
#include "shapes/CountedBuffer.h"

struct BufferItem36EA24 {
    virtual void Unk000();
    u8 unk[0];
    void Notify() { ((void (**)(BufferItem36EA24*))(*(void***)this))[0x128 / 8](this); }
};

struct Buffer36EA24 {
    u8 unk00[0x18];
    s32 mCount;               // 0x18
    BufferItem36EA24** mItems;  // 0x20
};

struct CountedBuffer36EA24 {
    void* mVtbl;
    u64 unk08;
    Buffer36EA24* mBuffer;          // 0x10
    CountedBufferOwned* mOwned[5];  // 0x18

    void Clear();  // 0x710036EA24
};

// 0x710036EA24
void CountedBuffer36EA24::Clear() {  // hot
    if (Buffer36EA24* buf = mBuffer) {
#pragma nounroll
        for (s64 i = 0; i < buf->mCount; ++i)  // warm 10
            buf->mItems[i]->Notify();  // warm 1
        buf = mBuffer;  // warm 10
        if (buf) {  // warm 10
            __atomic_sub_fetch(&gCountedBuffers, 1, __ATOMIC_SEQ_CST);
            FreeStreamBuffer((const u8*)buf->mItems);  // warm 10
            FreeStreamBuffer((const u8*)buf);  // warm 10
        }
        mBuffer = nullptr;  // warm 10
    }
    if (mOwned[0])
        mOwned[0]->Destroy();
    mOwned[0] = nullptr;
    if (mOwned[1])
        mOwned[1]->Destroy();
    mOwned[1] = nullptr;
    if (mOwned[2])
        mOwned[2]->Destroy();
    mOwned[2] = nullptr;
    if (mOwned[3])
        mOwned[3]->Destroy();
    mOwned[3] = nullptr;
    if (mOwned[4])
        mOwned[4]->Destroy();  // warm 20
    mOwned[4] = nullptr;
}
