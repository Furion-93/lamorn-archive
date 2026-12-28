// Constructs a small set holding one value: vtable 0x71017BEA00, a count of 1 at +0x8, an inline
// buffer of five u32 at +0x14 (count +0x10, data pointer +0x28) with the value as its only entry.
// Names are guesses.
#include "types.h"

extern u8 gVtbl[] __asm__("g_71017BEA00");  // 0x71017BEA00, vtable (+0x10)

struct Single {
    void* mVtbl;        // 0x00
    u32 mSize;          // 0x08
    bool mFlag;         // 0x0C
    u32 mCount;         // 0x10
    u32 mInline[5];     // 0x14
    u32* mData;         // 0x28

    void Init(const u32* value) __asm__("_ZN12Single8C59D84InitEPKj");  // 0x71008C59D8
};

// 0x71008C59D8
void Single::Init(const u32* value) {
    mSize = 0;
    mVtbl = gVtbl;
    mFlag = false;
    mCount = 0;
    __builtin_memset(&mInline[1], 0, 16);
    mData = mInline;
    u32 v = *value;
    mSize = 1;
    mCount = 1;
    mInline[0] = v;
}
