// Constructor of four byte views into one shared buffer: the buffer reference is taken over (moved,
// the source's holder cleared), then the views cover the holder's data (+0x10) back to back with the
// four sizes given. A view that owned its memory frees it before it is pointed elsewhere. Names are
// guesses.
#include "types.h"

void OperatorDelete17CD38(void* p) __asm__("_ZdlPv");

struct View17CD38 {
    u8* mCur;    // 0x00
    bool mOwned; // 0x08
    u8* mBase;   // 0x10
    u32 mSize;   // 0x18

    View17CD38() : mCur(nullptr), mOwned(false), mBase(nullptr), mSize(0) {}
    void Set(u8* p, u32 n) {
        mSize = n;
        if (mOwned && mBase)
            OperatorDelete17CD38(mBase);
        mOwned = false;
        mBase = p;
        mCur = p;
    }
};
static_assert(sizeof(View17CD38) == 0x20);

struct Holder17CD38 {
    u8 _00[0x10];
    u8* mData;  // 0x10
};

struct BufferRef17CD38 {
    void* mObj;
    Holder17CD38* mHolder;
};

struct BufferViews17CD38 {
    View17CD38 mViews[4];   // 0x00
    BufferRef17CD38 mBuf;   // 0x80

    BufferViews17CD38(BufferRef17CD38* buf, const u32* sizes);
};

// 0x710017CD38
BufferViews17CD38::BufferViews17CD38(BufferRef17CD38* buf, const u32* sizes) : mBuf{nullptr, nullptr} {
    if (&mBuf != buf) {
        mBuf.mObj = buf->mObj;
        mBuf.mHolder = buf->mHolder;
        buf->mHolder = nullptr;
    }
    u8* data = mBuf.mHolder ? mBuf.mHolder->mData : nullptr;
    u32 a = sizes[0], b = sizes[1], c = sizes[2], d = sizes[3];
    mViews[0].Set(data, a);
    mViews[1].Set(data + a, b);
    mViews[2].Set(data + (u32)(a + b), c);
    mViews[3].Set(data + (u32)(a + b + c), d);
}
