// Constructor of a record with a small vector (inline buffer at +0x14, heap range at +0x58) reserved
// for n entries, then initialized by 0x7100708474. Names are guesses.
#include "types.h"

struct SmallVec708628 {
    s32 mCount;        // 0x00 (+0x08)
    u8 mOnHeap;        // 0x04
    u32 mUnk08;        // 0x08
    u8 mInline[0x44];  // 0x0C
    u8* mHeapBegin;    // 0x50
    u8* mHeapEnd;      // 0x58
    u8* mData;         // 0x60
    u8 mUnk68;         // 0x68
};

void ReserveSmallVec708628(SmallVec708628* v, s64 count) __asm__("Fn_7100708628");

struct Record708424;
void InitRecord708474(Record708424* r) __asm__("Fn_7100708474");

struct Record708424 {
    s32 mSize;             // 0x00
    s32 mUnk04;            // 0x04, -1
    SmallVec708628 mVec;   // 0x08 (count at 0x08)

    Record708424(s32 size);  // 0x7100708424
};

// 0x7100708424
Record708424::Record708424(s32 size) {
    mSize = size;
    mUnk04 = -1;
    mVec.mCount = 0;
    mVec.mOnHeap = 0;
    mVec.mUnk08 = 0;
    mVec.mHeapBegin = nullptr;
    mVec.mHeapEnd = nullptr;
    mVec.mData = mVec.mInline;
    mVec.mUnk68 = 0;
    ReserveSmallVec708628(&mVec, size);
    InitRecord708474(this);
}
