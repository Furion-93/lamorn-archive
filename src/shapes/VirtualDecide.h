#pragma once
// shape: 0x71011E2EB4
// member: void (DecideSelf* self, void* a, void* b, u32 flag)
// refs: Check
// param Check: void* (void*)
// profile: hot
//
// Nothing without a Check(b) result. If the object does not accept b (+0x50), the fallback +0x30 runs
// with 1; otherwise, unless flag is set, b goes to +0x38 when +0x48 does not prefer it. Names are
// guesses. (The earlier version of this header had the branches the wrong way round.)
#include "types.h"

class DecideSelf {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Fallback(void* a, void* b, int mode);  // +0x30
    virtual void Take(void* b);                         // +0x38
    virtual void Unk40();
    virtual bool Prefer(void* a, void* b);              // +0x48
    virtual bool Accepts(void* b);                      // +0x50
};

template <void* (*Check)(void*)>
[[gnu::always_inline]] inline void VirtualDecide(DecideSelf* self, void* a, void* b, u32 flag) {
    if (!Check(b))
        return;
    if (!self->Accepts(b))
        return self->Fallback(a, b, 1);  // warm 500
    if (flag)
        return;
    if (self->Prefer(a, b))  // warm 1
        return;
    return self->Take(b);  // cold
}
