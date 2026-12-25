// Computes an "enabled" flag from an object's state and passes it to a listener. Layout only from this
// function; names are guesses.
#include "types.h"

extern const u16 kKindFlags3D7EE4[];  // 0x71013D3764, per kind

struct Info3D7EE4 {
    u8 pad00[0x28];
    s32 mKind;  // 0x28
    u8 pad2C[0x42 - 0x2C];
    u8 mBit0;   // 0x42
    u8 mBit1;   // 0x43
    u8 mBit2;   // 0x44
    u8 pad45[0xC4 - 0x45];
    u8 mModeC4;  // 0xC4
    u8 padC5[0xF8 - 0xC5];
    u8 mF8;
    u8 mF9;
    u8 padFA[0xFE - 0xFA];
    u8 mFE;
    u8 mFF;
    u8 pad100[3];
    u8 m103;
};
static_assert(offsetof(Info3D7EE4, m103) == 0x103);

class Listener3D7EE4 {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Notify(void* source, bool enabled);  // +0x10
};

struct Owner3D7EE4 {
    u8 pad00[0x1C];
    u8 mType;  // 0x1C
    u8 pad1D[0x30 - 0x1D];
    Info3D7EE4* mInfo;  // 0x30
    u8 pad38[0x80 - 0x38];
    u8 mSource[8];  // 0x80
    Listener3D7EE4* mListener;  // 0x88
    u8 pad90[0x250 - 0x90];
    s32 m250;
    u8 pad254[0x290 - 0x254];
    s32 m290;
};
static_assert(offsetof(Owner3D7EE4, m290) == 0x290);

void NotifyEnabled3D7EE4(Owner3D7EE4* o);  // 0x71003D7EE4

// M: the original keeps the unused bit 2 / 0x100 of the kind-5 flags and orders the blocks differently.
// 0x71003D7EE4
void NotifyEnabled3D7EE4(Owner3D7EE4* o) {  // hot
    bool enabled = false;
    if ((o->mType & 0xF8) == 0xD8) {
        Info3D7EE4* info = o->mInfo;
        if (info->mF8) {
            u16 bits = info->mKind == 5 ? (u16)(info->mBit0 | info->mBit1 << 1 | info->mBit2 << 2 | 0x100) : kKindFlags3D7EE4[info->mKind];  // cold
            if (!(bits & 3))  // cold
                goto notify;  // cold
        } else if (!info->mFF) {
            if (info->mF9)
                goto notify;
        }
        if (info->mModeC4) {
            if (info->mModeC4 == 1)  // cold
                goto notify;  // cold
        } else if (info->mFE) {
            goto notify;
        }
        if (o->m250 != -1 || o->m290 != 0)
            enabled = info->m103 == 0;  // cold
    }
notify:
    if (!o->mListener)
        return;  // cold
    o->mListener->Notify(o->mSource, enabled);
}
