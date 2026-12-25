// build-flags: -fno-builtin-memcpy
// Move-construct the elements of a ring buffer range [first, last) into raw memory at dest: a 60-byte
// plain part copied with memcpy, a keyed reference that the source gives up (it keeps the shared empty
// object) and a trailing value and flag. Names are guesses.
#include "util/RefCounted.h"

extern "C" void* memcpy(void* dst, const void* src, size_t n);

extern ENGINE_API RefCounted gEmptyKeyedObject;  // GOT entry 0x7101822E08

struct Plain2C2AC0 {
    u32 w[15];
};

struct Item2C2AC0 {
    Plain2C2AC0 mPlain;  // 0x00
    u8 _3C[4];
    u64 mKey;            // 0x40
    RefCounted* mObj;    // 0x48
    u64 mValue;          // 0x50
    u8 mFlag;            // 0x58

    void MoveFrom(Item2C2AC0& o) {
        memcpy(&mPlain, &o.mPlain, sizeof(mPlain));
        mKey = o.mKey;
        mObj = o.mObj;
        o.mKey = 0;
        o.mObj = &gEmptyKeyedObject;
        o.mObj->AddRef();
        u64 value = o.mValue;
        u8 flag = o.mFlag;
        mFlag = flag;
        mValue = value;
    }
};
static_assert(sizeof(Item2C2AC0) == 0x60, "item");

struct Ring2C2AC0 {
    Item2C2AC0* mData;  // 0x00
    u64 mStart;         // 0x08
    u8 _10[8];
    s32 mCapacity;      // 0x18

    Item2C2AC0& At(u64 i) {
        u64 pos = mStart + i;
        return mData[pos - (pos < (u64)(s64)mCapacity ? 0 : (s64)mCapacity)];
    }
};

void MoveRange2C2AC0(Ring2C2AC0* firstRing, u64 first, Ring2C2AC0* lastRing, u64 last, Item2C2AC0* dest)
    __asm__("fn_71002C2AC0");

// m: the prologue moves come after the ring compare in the original, which branches on its flags (b.ne)
// where this tests the kept bool (tbnz); both loops match. equiv --real (tools/synth/MoveRange2C2AC0.py):
// REAL-EQUAL, 64 % (the two-ring loop never ends).
// 0x71002C2AC0
void MoveRange2C2AC0(Ring2C2AC0* firstRing, u64 first, Ring2C2AC0* lastRing, u64 last, Item2C2AC0* dest) {
    bool otherRing = firstRing != lastRing;
    __asm__("" : "+r"(otherRing));  // the original tests the bool again where both loops split
    for (; otherRing || first != last; first++, dest++)
        dest->MoveFrom(firstRing->At(first));
}
