// Passes the object's two values (+0x40, +0x80) to their targets (vtable +0x10) together with a flag:
// set when the object's kind bits (+0x1C & 0xF8) are 0xD8 and one of two flags is set (compare
// Notify752784.cpp). Names are guesses.
#include "types.h"

struct Target5A4224 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Set(void* value, bool flag);  // +0x10
};

struct Obj5A4224 {
    u8 _00[0x1C];
    u8 mKind;                 // 0x1C
    u8 _1D[0x40 - 0x1D];
    u8 mValueA[8];            // 0x40
    Target5A4224* mTargetA;   // 0x48
    u8 _50[0x80 - 0x50];
    u8 mValueB[8];            // 0x80
    Target5A4224* mTargetB;   // 0x88
    u8 _90[0xFC - 0x90];
    u8 mFlagA;                // 0xFC
    u8 mFlagB;                // 0xFD

    void Notify();  // 0x71005A4224
};

// 0x71005A4224
void Obj5A4224::Notify() {
    bool on = ((mKind & 0xF8) == 0xD8) & ((mFlagB | mFlagA) != 0);
    if (mTargetA)
        mTargetA->Set(mValueA, on);
    if (mTargetB)
        mTargetB->Set(mValueB, on);
}
