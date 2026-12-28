// Calls virtual slot +0x18 with two arguments on every present object of an array of 16-byte
// entries. Names are guesses.
#include "types.h"

struct Target {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Call(void* a, void* b);  // +0x18
};

struct Entry {
    u64 mKey;
    Target* mTarget;  // 0x08
};

struct Array {
    s32 mCount;
    Entry* mData;  // 0x08
};

void CallAll(Array* a, void* x, void* y) __asm__("_Z13CallAll68B3D0P11Array68B3D0PvS1_");  // 0x710068B3D0

// 0x710068B3D0
void CallAll(Array* a, void* x, void* y) {  // hot
    if (a->mCount == 0)
        return;
    Entry* it = a->mData;
#pragma nounroll
    for (s64 left = a->mCount * (s32)sizeof(Entry); left != 0; left -= sizeof(Entry)) {
        if (it->mTarget)
            it->mTarget->Call(x, y);
        ++it;
    }
}

void CallAll6510B0(void* x, void* y, Array* a) __asm__("_Z13CallAll6510B0PvS_P11Array68B3D0");  // 0x71006510B0

// --- the same with the array as the last argument
// 0x71006510B0
void CallAll6510B0(void* x, void* y, Array* a) {  // hot
    if (a->mCount == 0)
        return;
    Entry* it = a->mData;
#pragma nounroll
    for (s64 left = a->mCount * (s32)sizeof(Entry); left != 0; left -= sizeof(Entry)) {
        if (it->mTarget)
            it->mTarget->Call(x, y);
        ++it;
    }
}
