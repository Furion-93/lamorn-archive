// Calls virtual slot +0x18 with two arguments on every present object of an array of 16-byte
// entries. Names are guesses.
#include "types.h"

struct Target68B3D0 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Call(void* a, void* b);  // +0x18
};

struct Entry68B3D0 {
    u64 mKey;
    Target68B3D0* mTarget;  // 0x08
};

struct Array68B3D0 {
    s32 mCount;
    Entry68B3D0* mData;  // 0x08
};

void CallAll68B3D0(Array68B3D0* a, void* x, void* y);  // 0x710068B3D0

// 0x710068B3D0
void CallAll68B3D0(Array68B3D0* a, void* x, void* y) {  // hot
    if (a->mCount == 0)
        return;
    Entry68B3D0* it = a->mData;
#pragma nounroll
    for (s64 left = a->mCount * (s32)sizeof(Entry68B3D0); left != 0; left -= sizeof(Entry68B3D0)) {
        if (it->mTarget)
            it->mTarget->Call(x, y);
        ++it;
    }
}

void CallAll6510B0(void* x, void* y, Array68B3D0* a);  // 0x71006510B0

// --- the same with the array as the last argument
// 0x71006510B0
void CallAll6510B0(void* x, void* y, Array68B3D0* a) {  // hot
    if (a->mCount == 0)
        return;
    Entry68B3D0* it = a->mData;
#pragma nounroll
    for (s64 left = a->mCount * (s32)sizeof(Entry68B3D0); left != 0; left -= sizeof(Entry68B3D0)) {
        if (it->mTarget)
            it->mTarget->Call(x, y);
        ++it;
    }
}
