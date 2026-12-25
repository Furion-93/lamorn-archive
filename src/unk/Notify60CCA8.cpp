// Tells the second target (+0x88, value +0x80, vtable +0x10) whether an active object (+0x1C & 0xF8 ==
// 0xD8) is engaged: its owner's flag (+0x30 -> +0x2D8) is set, or the owner is busy (+0x0C) while the
// object has bit 6 of +0xE4 or the flag at +0xE8. Compare Notify67322C.cpp. Names are guesses.
#include "types.h"

struct Target60CCA8 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Set(void* value, bool flag);  // +0x10
};

struct Owner60CCA8 {
    u8 _00[0x0C];
    bool mBusy;  // 0x0C
    u8 _0D[0x2D8 - 0x0D];
    s32 mEngaged;  // 0x2D8
};

struct Obj60CCA8 {
    u8 _00[0x1C];
    u8 mKind;  // 0x1C
    u8 _1D[0x30 - 0x1D];
    Owner60CCA8* mOwner;  // 0x30
    u8 _38[0x80 - 0x38];
    u8 mValueB[8];           // 0x80
    Target60CCA8* mTargetB;  // 0x88
    u8 _90[0xE4 - 0x90];
    u8 mBits;   // 0xE4
    u8 _E5[3];
    bool mHeld;  // 0xE8

    void NotifyEngaged();  // 0x710060CCA8
};

// m: block order only (the original puts the shared ret after the "bit 6" block).
// 0x710060CCA8
void Obj60CCA8::NotifyEngaged() {
    Owner60CCA8* o = mOwner;
    bool busy = false;
    if (o->mBusy) {
        if (mBits & 0x40)  // count 1
            busy = true;  // count 1
        else
            busy = mHeld;  // count 1
    }
    bool flag = false;
    if ((mKind & 0xF8) == 0xD8)
        flag = o->mEngaged != 0 || busy;  // count 10
    if (mTargetB)
        mTargetB->Set(mValueB, flag);
}
