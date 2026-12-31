// Constructor of a record with a small vector (inline buffer at +0x14, heap range at +0x58) reserved
// for n entries, then initialized by 0x7100708474. Names are guesses.
#include "types.h"
#include "util/SpillArray.h"

struct SmallVec : SpillArray<u32, 16> {
    u8 mUnk68;  // 0x68
};

void ReserveSmallVec(SmallVec* v, s64 count) __asm__("Fn_7100708628");

struct Record708424;
void InitRecord(Record708424* r) __asm__("Fn_7100708474");

struct Record708424 {
    s32 mSize;      // 0x00
    s32 mUnk04;     // 0x04, -1
    SmallVec mVec;  // 0x08 (count at 0x08)

    Record708424(s32 size);  // 0x7100708424
};

// 0x7100708424
Record708424::Record708424(s32 size) {
    mSize = size;
    mUnk04 = -1;
    mVec.Init();
    mVec.mUnk68 = 0;
    ReserveSmallVec(&mVec, size);
    InitRecord(this);
}
