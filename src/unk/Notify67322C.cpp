// Tells the first target (+0x48, value +0x40, vtable +0x10) whether the object is busy: only objects of
// kind 0xD8 (+0x1C & 0xF8) can be, when one of their counters (+0xC8, +0xC0 of them) is set or their
// owner's flag (+0x30 -> +0x50) is. Same object layout as Obj4358AC (Activate4358AC.cpp). Names are guesses.
#include "types.h"

struct Target67322C {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Set(void* value, bool flag);  // +0x10
};

struct Owner67322C {
    u8 _00[0x50];
    bool mBusy;  // 0x50
};

struct Obj67322C {
    u8 _00[0x1C];
    u8 mKind;  // 0x1C
    u8 _1D[0x30 - 0x1D];
    Owner67322C* mOwner;  // 0x30
    u8 _38[0x40 - 0x38];
    u8 mValueA[8];           // 0x40
    Target67322C* mTargetA;  // 0x48
    u8 _50[0xC0 - 0x50];
    s32 mCounterCount;  // 0xC0
    s32* mCounters;     // 0xC8

    void NotifyBusy();  // 0x710067322C
};

static inline bool IsBusy(const Obj67322C* o) {
    if ((o->mKind & 0xF8) != 0xD8)
        return false;
    for (const s32 *it = o->mCounters, *end = it + o->mCounterCount; it != end; ++it)  // cold
        if (*it != 0)
            return true;
    return o->mOwner->mBusy;
}

// m: block order only (the original places the "counter set" block before the final ret).
// 0x710067322C
void Obj67322C::NotifyBusy() {
    bool busy = IsBusy(this);  // inline IsBusy
    if (mTargetA)
        mTargetA->Set(mValueA, busy);
}
