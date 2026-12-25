// Tells a listener about an object, with whether its first active slot differs from the default one
// (work3). Names are guesses.
#include "types.h"
#include "util/Opaque.h"

struct SlotACEE5C {
    u8 unk00[0x14];
    u8 mFlags;  // 0x14, bit 6 = active
    u8 unk15[3];
};

struct ListenerACEE5C {
    virtual void V00();
    virtual void V08();
    virtual void Notify(void* data, bool changed);  // +0x10
};

struct ObjACEE5C {
    u8 unk00[0x1C];
    u8 mKind;  // 0x1C
    u8 unk1D[0x40 - 0x1D];
    u8 mData[8];                  // 0x40
    ListenerACEE5C* mListener;    // 0x48
    u8 unk50[0xA0 - 0x50];
    SlotACEE5C mSlots[4];         // 0xA0
    SlotACEE5C mDefault;          // 0x100
};

void NotifySlotACEE5C(ObjACEE5C* o);  // 0x7100ACEE5C

// M: block layout (the original places the ret and the slot tests in a different order)
// 0x7100ACEE5C
void NotifySlotACEE5C(ObjACEE5C* o) {
    ListenerACEE5C* l = o->mListener;
    if (!l)
        return;
    u8* data = Opaque(o->mData);
    SlotACEE5C* def = Opaque(&o->mDefault);
    SlotACEE5C* s;
    if (o->mSlots[0].mFlags & 0x40)
        s = &o->mSlots[0];
    else if (o->mSlots[1].mFlags & 0x40)  // warm 10
        s = &o->mSlots[1];  // warm 10
    else if (o->mSlots[2].mFlags & 0x40)  // warm 5
        s = &o->mSlots[2];  // warm 5
    else
        s = (o->mSlots[3].mFlags & 0x40) ? &o->mSlots[3] : def;  // cold
    bool changed;
    if ((o->mKind & 0xF8) == 0xD8)
        changed = *(u8*)def != 0 && s != def;
    else
        changed = false;  // warm 8
    l->Notify(data, changed);
}
