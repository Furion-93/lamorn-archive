// Small functions with several identical copies (D) each. Names are guesses.
#include "types.h"
#include "util/DefaultId20.h"
#include "util/Opaque.h"
#include "util/SignalLink.h"
#include "util/VirtualSlots.h"

// --- 0x7101083D7C: calls virtual +0x20 on every set object of a {key, object} array
struct ResettableD7C : VirtualSlots<4> {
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

void ResetAll(OwnerD7C* self) __asm__("Fn_7101083D7C");
// 0x7101083D7C
void ResetAll(OwnerD7C* self) {  // hot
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

// --- 0x7100069860: switches the signal link of a component: on while the component is active, bit 6 of +0xA4 is set
// and +0xA8 is clear
struct LinkedComponent {
    u8 unk00[0x1C];
    u8 mKindLow : 3;  // 0x1C
    u8 mKind : 5;
    u8 unk1D[0x40 - 0x1D];
    SignalLink mLink;  // 0x40
    u8 _80[0xA4 - 0x80];
    u8 mFlagsA4;                 // 0xA4
    u8 unkA5[3];
    u8 mA8;                      // 0xA8
};

void UpdateLink(LinkedComponent* self) __asm__("Fn_7100069860");
// 0x7100069860
void UpdateLink(LinkedComponent* self) {  // hot
    SignalBase* signal = self->mLink.mSignal;
    if (!signal)
        return;  // cold
    SignalLink* link = Opaque(&self->mLink);  // before the flag tests, as in the original
    signal->SetActive(link, self->mKind == 0x1B && (self->mFlagsA4 & 0x40) && !self->mA8);
}

// --- 0x710091E550: a copy of the default 0x14-byte block, then 0x40 zeroed bytes from +0x18

struct Object {
    u8 mBlock[0x14];  // 0x00
    u8 unk14[4];
    u64 mZero[8];     // 0x18

    Object() __asm__("Fn_710091E550");
};

// 0x710091E550
Object::Object() {
    __builtin_memcpy(mBlock, GetDefaultBlock(), 0x14);
    for (int i = 0; i < 8; i++)
        mZero[i] = 0;
}

// --- 0x71012C9FAC: sets the value at +0xBDC by mode: 2 -> -1, 0 -> 1 when the state at +0xBCC is 1,
// else 0; other modes leave it
struct StateValueOwner {
    u8 unk00[0xBCC];
    s32 mState;  // 0xBCC
    u8 unkBD0[0xC];
    s32 mValue;  // 0xBDC
};

void SetByMode(StateValueOwner* self, void* unused, s32 mode) __asm__("Fn_71012C9FAC");
// 0x71012C9FAC
void SetByMode(StateValueOwner* self, void* unused, s32 mode) {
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
