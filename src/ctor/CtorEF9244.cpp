// Whether the object behind a handle may be used now (0x7100EF9244): its component's 0xAFD50F72 child
// must share a bit with the mask of the current player view (the latest entry of the view ring at
// world+0x6F0268, type 0x3BBBE401), the parameters must be accepted (Fn_71001CBC40), its 0x97422C3F child
// must not be armed without a count, the state pair at +0x90 -> +0x3ECF must be (set, clear), and the
// owner of its 0x2095A979 child must have flag 0x80. Names are guesses.
#include "game/EntityWorld.h"

extern const u32 kNoHandleEF9244 __asm__("g_71013CE3C0");
extern const u32 kNoMaskEF9244 __asm__("g_71013D20F0");
extern const u32 kNoFlagsEF9244 __asm__("g_71013D20FC");

struct CompEF9244 {
    u8 _00[0x8C];
    u16 mFlags;      // 0x8C
    u8 _8E[2];
    u8* mState;      // 0x90
    u8 _98[0xB0 - 0x98];
    u32* mHandles;   // 0xB0
    u8 _B8[0xC8 - 0xB8];
    s32 mCountA;     // 0xC8
    u8 _CC[4];
    u32* mKeysA;     // 0xD0
    u8 _D8[0xE8 - 0xD8];
    s32 mCountB;     // 0xE8
    u8 _EC[4];
    u32* mKeysB;     // 0xF0
};

struct ViewRingEF9244 {
    u8 _00[0x78];
    u32* mData;   // 0x78
    u64 mCap;     // 0x80
    u8 _88[8];
    s32 mHead;    // 0x90
    s32 mCount;   // 0x94
};

struct ViewEF9244 {
    u8 _00[0x30];
    u8* mData;    // 0x30, mask at +0x1C
};

struct ArmedEF9244 {
    u8 _00[0x30];
    u8* mData;    // 0x30, armed at +0x20
    u8 _38[0x88 - 0x38];
    s32 mCount;   // 0x88
};

struct LinkEF9244 {
    u8 _00[0x120];
    u32 mOwner;  // 0x120
};

bool AcceptParamsEF9244(EntityWorld* world, CompEF9244* comp) __asm__("Fn_71001CBC40");

[[gnu::always_inline]] inline EntityBase* AliveEF9244(EntityWorld* world, u32 h) {
    if (h == 0xFFFFFFFF)
        return nullptr;
    EntityBase* e = world->mEntries[h & 0x1FFFF].mEntity;
    if (!e || e->mHandle != h || (e->mFlags & 6) != 2)
        return nullptr;
    return e;
}

[[gnu::always_inline]] inline const u32* ChildA(CompEF9244* c, u32 key) {
    for (u32 *it = c->mKeysA, *end = c->mKeysA + c->mCountA; it != end; ++it)
        if (*it == key)
            return &c->mHandles[it - c->mKeysA];
    return &kNoHandleEF9244;
}

[[gnu::always_inline]] inline const u32* ChildB(CompEF9244* c, u32 key) {
    for (u32 *it = c->mKeysB, *end = c->mKeysB + c->mCountB; it != end; ++it)
        if (*it == key)
            return &c->mHandles[it - c->mKeysB];
    return &kNoHandleEF9244;
}

bool UsableEF9244(void* self, EntityWorld* world, u32 handle) __asm__("_Z9GetEF9244P9ObjEF9244Phm");

// 0x7100EF9244
// equiv: REAL-EQUAL 97/97 % (tools/synth/UsableEF9244.py); breaks of the ring index, the mask test, the
// state pair, the armed child and the owner flag are DIFFERENT
bool UsableEF9244(void* self, EntityWorld* world, u32 handle) {
    if (handle == 0xFFFFFFFF)
        return false;
    EntityBase* e = AliveEF9244(world, handle);
    if (!e)
        return false;
    CompEF9244* comp = *(CompEF9244**)((u8*)e + 0x20);
    if (!comp)
        return false;
    ViewRingEF9244* ring = *(ViewRingEF9244**)((u8*)world + 0x6F0268);
    const u32* vh = &kNoHandleEF9244;
    if (ring->mCount != 0) {
        u64 cap = ring->mCap;
        u64 head = (s64)ring->mHead;
        vh = &ring->mData[cap < head ? cap : cap - head];
    }
    EntityBase* v = AliveEF9244(world, *vh);
    if (v && v->GetTypeId() != 0x3BBBE401)
        v = nullptr;
    const u32* mask = v ? (const u32*)(((ViewEF9244*)v)->mData + 0x1C) : &kNoMaskEF9244;
    EntityBase* f = AliveEF9244(world, *ChildA(comp, 0xAFD50F72));
    if (f && f->GetTypeId() != 0xAFD50F72)
        f = nullptr;
    const u32* flags = f ? (const u32*)((u8*)f + 0x38) : &kNoFlagsEF9244;
    if (!(*mask & *flags))
        return false;
    if (!AcceptParamsEF9244(world, comp))
        return false;
    EntityBase* a = AliveEF9244(world, *ChildB(comp, 0x97422C3F));
    if (a && a->GetTypeId() == 0x97422C3F && a->GetTypeId() == 0x97422C3F) {
        ArmedEF9244* ar = (ArmedEF9244*)a;
        if (ar->mData[0x20] && ar->mCount == 0)
            return false;
    }
    u8* st = comp->mState + 0x3ECF;
    if (!st[0] || st[1])
        return false;
    EntityBase* l = AliveEF9244(world, *ChildB(comp, 0x2095A979));
    if (!l || l->GetTypeId() != 0x2095A979 || l->GetTypeId() != 0x2095A979)
        return false;
    EntityBase* o = AliveEF9244(world, ((LinkEF9244*)l)->mOwner);
    if (!o)
        return false;
    CompEF9244* oc = *(CompEF9244**)((u8*)o + 0x20);
    return oc && (oc->mFlags & 0x80);
}
