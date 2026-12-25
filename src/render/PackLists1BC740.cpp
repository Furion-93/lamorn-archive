// Packs 10 x 15 lists of 16-byte items into one mapped buffer: sums the counts per group (stored with
// each group, the grand total at +0) and, when there is anything, grows the buffer (when the flag at
// +0x4E0 allows it) to stride * total, maps it through its mapper, copies the lists one after another
// and records for each list its start index and count. Names are guesses.
#include "types.h"

struct Item1BC740 {
    u64 m00;
    u64 m08;
};

struct List1BC740 {
    u32 mCount;         // 0x00
    Item1BC740* mData;  // 0x08
};

struct Lists1BC740 {
    List1BC740 mGroups[10][15];
};

struct Owned1BC740 {
    virtual ~Owned1BC740();
};

struct Span1BC740 {
    u32 mOffset;
    u32 mSize;
};

struct Request1BC740 {
    u8 mKind;              // 0x00
    Span1BC740 mSpan;      // 0x04
    Item1BC740* mData;     // 0x10
    Owned1BC740* mOwner;   // 0x18

    Request1BC740(u8 kind, Span1BC740 span) : mKind(kind), mSpan(span), mData(nullptr), mOwner(nullptr) {}

    ~Request1BC740() {
        Owned1BC740* o = mOwner;
        mOwner = nullptr;
        if (o)
            delete o;
    }
};

struct Mapper1BC740 {
    virtual void Vf00();
    virtual void Vf08();
    virtual void Map(void* ctx, Request1BC740* req);    // 0x10
    virtual void Unmap(void* ctx, Request1BC740* req);  // 0x18
};

struct Buffer1BC740 {
    u64 m00;                 // 0x00
    Mapper1BC740* mMapper;   // 0x08
    u8 pad10[0x8];
    u32 mOffset;             // 0x18
    u32 mCapacity;           // 0x1C
};

void Grow5296B4(Buffer1BC740* buf, u32 size, u32 a, u32 b) __asm__("Fn_71005296B4");

struct Mapping1BC740 {
    void* mCtx;
    Buffer1BC740* mBuf;
    Request1BC740 mReq;

    Mapping1BC740(void* ctx, Buffer1BC740* buf, u32 size) : mCtx(ctx), mBuf(buf), mReq(2, Span1BC740{0, size}) {
        mReq.mSpan.mOffset = buf->mOffset;
        if (Mapper1BC740* m = buf->mMapper)
            m->Map(ctx, &mReq);
    }
    ~Mapping1BC740() {
        if (mReq.mData)
            if (Mapper1BC740* m = mBuf->mMapper)
                m->Unmap(mCtx, &mReq);
    }
};

struct Range1BC740 {
    u32 mStart;
    u32 mCount;
};

struct Group1BC740 {
    Range1BC740 mRanges[15];  // 0x00
    s32 mSum;                 // 0x78
};

struct Packed1BC740 {
    u32 mTotal;                // 0x000
    Group1BC740 mGroups[10];   // 0x004
    u8 pad4DC[0x4];
    u32 mCanGrow;              // 0x4E0
    u8 pad4E4[0x4];
    Buffer1BC740 mBuf;         // 0x4E8
    u8 pad508[0x40];
    u32 mStride;               // 0x548
};

// 0x71001BC740
void PackLists1BC740(void* self, void* ctx, const Lists1BC740* in, Packed1BC740* out) {  // hot 2
    u32 total = 0;
    for (int i = 0; i < 10; i++) {
        s32 sum = 0;
        for (int j = 0; j < 15; j++)
            sum += in->mGroups[i][j].mCount;
        out->mGroups[i].mSum = sum;
        total += sum;
    }
    out->mTotal = total;
    if (total == 0)
        return;
    u32 size = out->mStride * total;
    if (size > out->mBuf.mCapacity)
        if (out->mCanGrow)  // cold
            Grow5296B4(&out->mBuf, size, 2, 1);  // cold
    Mapping1BC740 map(ctx, &out->mBuf, size);
    Item1BC740* dst = map.mReq.mData;
    u32 at = 0;
    for (int i = 0; i < 10; i++) {
        Group1BC740& g = out->mGroups[i];
        if (g.mSum < 1)
            continue;
        for (int j = 0; j < 15; j++) {
            const List1BC740& l = in->mGroups[i][j];
            u32 n = l.mCount;
            g.mRanges[j].mStart = at;
            g.mRanges[j].mCount = n;
            if (n == 0)
                continue;
            for (u32 k = 0; k < n; k++)
                dst[at++] = l.mData[k];  // count 10000
        }
    }
}
