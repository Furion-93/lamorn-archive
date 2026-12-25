// Passes the object's value at +0x40 to its target (vtable +0x10) together with a flag: set when the
// object's kind bits (+0x1C & 0xF8) are 0xD8 and its linked record reports it (directly when its index
// is set, otherwise only together with a second flag). Names are guesses.
#include "types.h"

struct Record752784 {
    u8 _00[0x6C];
    u8 mUnset;      // 0x6C
    u8 _6D[0xAC - 0x6D];
    s32 mIndex;     // 0xAC
    u8 _B0[0xB9 - 0xB0];
    u8 mActive;     // 0xB9
};

struct Target752784 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Set(void* value, bool flag);  // +0x10
};

struct Obj752784 {
    u8 _00[0x1C];
    u8 mKind;                 // 0x1C
    u8 _1D[0x40 - 0x1D];
    u8 mValue[8];             // 0x40
    Target752784* mTarget;    // 0x48
    u8 _50[0x80 - 0x50];
    Record752784* mRecord;    // 0x80

    void Notify();  // 0x7100752784
};

// 0x7100752784
void Obj752784::Notify() {
    bool active = false;
    if (Record752784* r = mRecord) {
        if (r->mIndex != -1)
            active = r->mActive != 0;
        else
            active = (r->mUnset != 0) & (r->mActive != 0);  // warm 100
    }
    if (Target752784* t = mTarget)
        t->Set(mValue, (mKind & 0xF8) == 0xD8 && active);
}
