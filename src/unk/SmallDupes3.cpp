// Small functions with several identical copies (D) each. Names are guesses.
#include "types.h"
#include "util/Opaque.h"

// --- 0x7101083D7C: calls virtual +0x20 on every set object of a {key, object} array
struct ResettableD7C {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Reset();  // 0x20
};
struct ItemD7C {
    u64 mKey;
    ResettableD7C* mObj;  // 0x08
};
struct OwnerD7C {
    u8 unk00[0x18];
    s32 mCount;       // 0x18
    ItemD7C* mItems;  // 0x20
};

void ResetAll1083D7C(OwnerD7C* self) __asm__("Fn_7101083D7C");
// 0x7101083D7C
void ResetAll1083D7C(OwnerD7C* self) {  // hot
    if (self->mCount != 0) {
        ItemD7C* it = self->mItems;
        s64 left = self->mCount * (s32)sizeof(ItemD7C);
#pragma nounroll
        do {
            if (it->mObj)  // count 1000
                it->mObj->Reset();  // count 900
            ++it;  // count 1000
        } while ((left -= sizeof(ItemD7C)) != 0);  // count 1000
    }
}

// --- 0x7100069860: tells the listener about the payload, flagged when the object is enabled and
// active, bit 6 of +0xA4 is set and +0xA8 is clear
struct Listener069860 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Notify(void* source, bool flag);  // 0x10
};
struct Source069860 {
    u8 unk00[0x1C];
    u8 mKindLow : 3;  // 0x1C
    u8 mKind : 5;
    u8 unk1D[0x40 - 0x1D];
    u8 mPayload[8];              // 0x40
    Listener069860* mListener;   // 0x48
    u8 unk50[0xA4 - 0x50];
    u8 mFlagsA4;                 // 0xA4
    u8 unkA5[3];
    u8 mA8;                      // 0xA8
};

void Notify069860(Source069860* self) __asm__("Fn_7100069860");
// 0x7100069860
void Notify069860(Source069860* self) {  // hot
    Listener069860* l = self->mListener;
    if (!l)
        return;  // cold
    u8* payload = Opaque(self->mPayload);  // computed before the flag tests in the original
    l->Notify(payload, self->mKind == 0x1B && (self->mFlagsA4 & 0x40) && !self->mA8);
}

// --- 0x710091E550: a copy of the default 0x14-byte block, then 0x40 zeroed bytes from +0x18
const void* GetDefaultBlock1CFE90() __asm__("Fn_71001CFE90");  // 0x71001CFE90, 0x14 bytes

struct Obj91E550 {
    u8 mBlock[0x14];  // 0x00
    u8 unk14[4];
    u64 mZero[8];     // 0x18

    Obj91E550() __asm__("Fn_710091E550");
};

// 0x710091E550
Obj91E550::Obj91E550() {
    __builtin_memcpy(mBlock, GetDefaultBlock1CFE90(), 0x14);
    for (int i = 0; i < 8; i++)
        mZero[i] = 0;
}

// --- 0x71012C9FAC: sets the value at +0xBDC by mode: 2 -> -1, 0 -> 1 when the state at +0xBCC is 1,
// else 0; other modes leave it
struct ObjC9FAC {
    u8 unk00[0xBCC];
    s32 mState;  // 0xBCC
    u8 unkBD0[0xC];
    s32 mValue;  // 0xBDC
};

void SetByMode12C9FAC(ObjC9FAC* self, void* unused, s32 mode) __asm__("Fn_71012C9FAC");
// 0x71012C9FAC
void SetByMode12C9FAC(ObjC9FAC* self, void* unused, s32 mode) {
    switch (mode) {
    case 0:
        if (self->mState == 1)
            self->mValue = 1;
        else
            self->mValue = 0;
        break;
    case 2:
        self->mValue = -1;
        break;
    }
}
