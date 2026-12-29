// Tells a listener about an object, with whether its first active slot differs from the default one
// (work3). Names are guesses.
#include "game/ComponentState.h"
#include "types.h"
#include "util/Opaque.h"

struct Slot {
    u8 unk00[0x14];
    enum Flags : u8 { kActive = 1 << 6 };
    u8 mFlags;  // 0x14
    u8 unk15[3];
};

struct Listener {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Notify(void* data, bool changed);  // +0x10
};

struct Object {
    u8 unk00[0x1C];
    u8 mFlags;  // 0x1C
    u8 unk1D[0x40 - 0x1D];
    u8 mData[8];                  // 0x40
    Listener* mListener;    // 0x48
    u8 unk50[0xA0 - 0x50];
    Slot mSlots[4];         // 0xA0
    Slot mDefault;          // 0x100
};

void NotifySlot(Object* o) __asm__("_Z16NotifySlotACEE5CP9ObjACEE5C");  // 0x7100ACEE5C

// 0x7100ACEE5C
[[gnu::cold]] void NotifySlot(Object* o) {
    Listener* l = o->mListener;
    if (!l)  // count 2
        return;  // count 100000
    u8* data = Opaque(o->mData);
    Slot* def = Opaque(&o->mDefault);
    Slot* s;
    if (o->mSlots[0].mFlags & Slot::kActive)
        s = &o->mSlots[0];  // count 5
    else if (o->mSlots[1].mFlags & Slot::kActive)  // count 1
        s = Opaque(&o->mSlots[1]);  // count 100000
    else if (o->mSlots[2].mFlags & Slot::kActive)  // count 20
        s = &o->mSlots[2];  // count 100
    else  // count 1
        s = (o->mSlots[3].mFlags & Slot::kActive) ? &o->mSlots[3] : def;  // count 1
    bool changed;
    if (IsActiveState(o->mFlags))  // count 5
        changed = *(u8*)def != 0 && s != def;  // count 10000
    else  // count 100000
        changed = false;  // count 5
    l->Notify(data, changed);  // count 5
}
