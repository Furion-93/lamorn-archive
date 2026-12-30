// The value of an object's channel: one of the two inline channels (+0x120 when +0x224 is set,
// otherwise +0x60; the first word stays kNoChannelId, then the words at +8, +0x1C, +0, +4), the value bound to the key at +0x38 (+0x118 set) or the value named by the id at
// +0x4C (+0x90 set) in the world's binding set (+0x6F0290). Names are guesses.
#include "game/EntityWorld.h"
#include "world/BindingValues.h"

struct BindingSet {
    u8 unk00[8];
    s32 mValueCount;     // 0x08
    u8 unk0C[4];
    Key20* mValueKeys;   // 0x10
    u8 unk18[8];
    Value20* mValues;    // 0x20, parallel to mValueKeys
};

// GetBoundValue (0x710036366C, src/world/BindingValueLookup.cpp); the caller passes itself on in x2
const Value20* GetBoundValue(const BindingSet* self, const u32* key, const void* caller)
    __asm__("_Z13GetBoundValuePK10BindingSetPKj");

// an inline channel (0x20 bytes)
struct Channel {
    u32 mId;     // 0x00
    u32 mA;      // 0x04
    u32 mB;      // 0x08
    u8 _0C[8];
    u32 mE;      // 0x14
    u8 _18[4];
    u32 mC;      // 0x1C
};

struct ChannelObj {
    u8 _000[0x38];
    u32 mKey;               // 0x38
    u8 _03C[0x4C - 0x3C];
    u32 mValueId;           // 0x4C
    u8 _050[0x60 - 0x50];
    Channel mLocal;   // 0x60
    u8 _080[0x90 - 0x80];
    bool mUseValueId;       // 0x90
    u8 _091[0x118 - 0x91];
    bool mUseKey;           // 0x118
    u8 _119[0x120 - 0x119];
    Channel mOverride;  // 0x120
    u8 _140[0x224 - 0x140];
    bool mUseOverride;      // 0x224
};

struct ChannelOwner {
    u8 _00[0x30];
    ChannelObj* mObj;  // 0x30
};

Value20 ChannelValue(ChannelOwner* self, EntityWorld* world)
    __asm__("_Z18ChannelValue7061E0P18ChannelOwner7061E0P11World7061E0");

// M: block layout and register choice differ (equiv EQUAL, 100 % coverage)
// 0x71007061E0
Value20 ChannelValue(ChannelOwner* self, EntityWorld* world) {
    Value20 r = {{kNoChannelId, kNoChannelId, kNoChannelId, 0, 0}};
    ChannelObj* o = self->mObj;
    const u32 *p0, *p1, *p2, *p3, *p4;
    const Channel* c = nullptr;
    if (o->mUseOverride)
        c = &o->mOverride;
    else if (!o->mUseKey && !o->mUseValueId)
        c = &o->mLocal;
    if (c) {
        p0 = &kNoChannelId, p1 = &c->mB, p2 = &c->mC, p3 = &c->mId, p4 = &c->mA;
    } else {
        BindingSet* set = (BindingSet*)world->mUnk6F0290;
        const Value20* v;
        if (o->mUseKey) {
            v = GetBoundValue(set, &o->mKey, self);
        } else {
            u32 id = o->mValueId;
            Key20* vkeys = set->mValueKeys;
            Key20* vend = vkeys + set->mValueCount;
            Key20* vit = LowerBoundSelect(vkeys, vend, &Key20::mKey, id);
            v = nullptr;
            if (vit != vend && !(id < vit->mKey))
                v = &set->mValues[vit - vkeys];
            v = v ? v : &kDefaultValue20;
        }
        p0 = &v->mData[0], p1 = &v->mData[1], p2 = &v->mData[2], p3 = &v->mData[3], p4 = &v->mData[4];
    }
    r.mData[0] = *p0;
    r.mData[1] = *p1;
    r.mData[2] = *p2;
    r.mData[3] = *p3;
    r.mData[4] = *p4;
    return r;
}
