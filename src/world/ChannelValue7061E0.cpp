// The value of an object's channel: one of the two inline channels (+0x120 when +0x224 is set,
// otherwise +0x60; the first word stays kNoChannelId, then the words at +8, +0x1C, +0, +4), the value bound to the key at +0x38 (+0x118 set) or the value named by the id at
// +0x4C (+0x90 set) in the world's binding set (+0x6F0290). Names are guesses.
#include "types.h"

extern const u32 kNoChannelId;  // 0x71013CB294

struct Value20 {
    u32 mData[5];
};

extern const Value20 kDefaultValue20;  // 0x71013CF508

struct Key20 {
    u32 mKey;
    u32 mData[4];
};

struct BindingSet {
    u8 unk00[8];
    s32 mValueCount;     // 0x08
    u8 unk0C[4];
    Key20* mValueKeys;   // 0x10
    u8 unk18[8];
    Value20* mValues;    // 0x20, parallel to mValueKeys
};

// GetBoundValue (0x710036366C, src/world/BindingValueLookup.cpp); the caller passes itself on in x2
const Value20* GetBoundValue7061E0(const BindingSet* self, const u32* key, const void* caller)
    __asm__("_Z13GetBoundValuePK10BindingSetPKj");

static inline Key20* LowerBound20(Key20* first, Key20* last, u32 k) {
    s64 bytes = (u8*)last - (u8*)first;
    if (bytes > 0) {
        s64 len = (u64)bytes / sizeof(Key20);
        do {
            s64 half = (u64)len >> 1;
            Key20* mid = first + half;
            bool lt = mid->mKey < k;
            first = lt ? mid + 1 : first;
            len = lt ? len - (half + 1) : half;
        } while (len > 0);
    }
    return first;
}

// an inline channel (0x20 bytes)
struct Channel7061E0 {
    u32 mId;     // 0x00
    u32 mA;      // 0x04
    u32 mB;      // 0x08
    u8 _0C[8];
    u32 mE;      // 0x14
    u8 _18[4];
    u32 mC;      // 0x1C
};

struct ChannelObj7061E0 {
    u8 _000[0x38];
    u32 mKey;               // 0x38
    u8 _03C[0x4C - 0x3C];
    u32 mValueId;           // 0x4C
    u8 _050[0x60 - 0x50];
    Channel7061E0 mLocal;   // 0x60
    u8 _080[0x90 - 0x80];
    bool mUseValueId;       // 0x90
    u8 _091[0x118 - 0x91];
    bool mUseKey;           // 0x118
    u8 _119[0x120 - 0x119];
    Channel7061E0 mOverride;  // 0x120
    u8 _140[0x224 - 0x140];
    bool mUseOverride;      // 0x224
};

struct ChannelOwner7061E0 {
    u8 _00[0x30];
    ChannelObj7061E0* mObj;  // 0x30
};

struct World7061E0 {
    u8 _000[0x6F0290];
    BindingSet* mBindings;  // 0x6F0290
};

Value20 ChannelValue7061E0(ChannelOwner7061E0* self, World7061E0* world);

// M: block layout and register choice differ (equiv EQUAL, 100 % coverage)
// 0x71007061E0
Value20 ChannelValue7061E0(ChannelOwner7061E0* self, World7061E0* world) {
    Value20 r = {{kNoChannelId, kNoChannelId, kNoChannelId, 0, 0}};
    ChannelObj7061E0* o = self->mObj;
    const u32 *p0, *p1, *p2, *p3, *p4;
    if (o->mUseOverride) {
        const Channel7061E0* c = &o->mOverride;
        p0 = &kNoChannelId, p1 = &c->mB, p2 = &c->mC, p3 = &c->mId, p4 = &c->mA;
    } else {
        BindingSet* set = world->mBindings;
        const Value20* v;
        if (o->mUseKey) {
            v = GetBoundValue7061E0(set, &o->mKey, self);
        } else if (o->mUseValueId) {
            u32 id = o->mValueId;
            Key20* vkeys = set->mValueKeys;
            Key20* vend = vkeys + set->mValueCount;
            Key20* vit = LowerBound20(vkeys, vend, id);
            v = nullptr;
            if (vit != vend && !(id < vit->mKey))
                v = &set->mValues[vit - vkeys];
            v = v ? v : &kDefaultValue20;
        } else {
            const Channel7061E0* c = &o->mLocal;
            p0 = &kNoChannelId, p1 = &c->mB, p2 = &c->mC, p3 = &c->mId, p4 = &c->mA;
            goto copy;
        }
        p0 = &v->mData[0], p1 = &v->mData[1], p2 = &v->mData[2], p3 = &v->mData[3], p4 = &v->mData[4];
    }
copy:
    r.mData[0] = *p0;
    r.mData[1] = *p1;
    r.mData[2] = *p2;
    r.mData[3] = *p3;
    r.mData[4] = *p4;
    return r;
}
