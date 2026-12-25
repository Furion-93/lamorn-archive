// Marks the object active (+0xD8) and tells one of its targets (vtable +0x10): the first one (+0x48,
// value +0x40, on) when its kind bits (+0x1C & 0xF8) are 0xD8, otherwise the second one (+0x88, value
// +0x80, off). Names are guesses (compare Notify5A4224.cpp).
#include "types.h"

struct Target4358AC {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Set(void* value, bool flag);  // +0x10
};

struct Obj4358AC {
    u8 _00[0x1C];
    u8 mKind;                 // 0x1C
    u8 _1D[0x40 - 0x1D];
    u8 mValueA[8];            // 0x40
    Target4358AC* mTargetA;   // 0x48
    u8 _50[0x80 - 0x50];
    u8 mValueB[8];            // 0x80
    Target4358AC* mTargetB;   // 0x88
    u8 _90[0xD8 - 0x90];
    bool mActive;             // 0xD8

    void Activate();  // 0x71004358AC
};

// m: the original shares the final indirect jump of both calls (tail merge).
// 0x71004358AC
void Obj4358AC::Activate() {
    mActive = true;
    if ((mKind & 0xF8) == 0xD8) {
        if (mTargetA)
            mTargetA->Set(mValueA, true);
    } else {
        if (mTargetB)
            mTargetB->Set(mValueB, false);
    }
}
