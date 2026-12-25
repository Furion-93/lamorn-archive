// Whether the entity behind a handle may be used by the current actor: the actor is the 0x3BBBE401 entity the
// world's history ring (world + 0x6F0268) currently names; its masks (+0x1C / +0x24 of its info +0x30, shared
// defaults without one) must meet the flags (+0x38) of the 0xAFD50F72 object the entity's params name; the
// params must be accepted (Fn_71001CBC40), a 0x97422C3F object they name must be enabled (+0x88), and the
// 0x2095A979 object they name must link (+0x120) to an entity whose kind-0x1B object passes the second mask
// test the same way. Names are guesses.
// Status M: equiv REAL-EQUAL (94 % / 95 %, MP4_EQUIV_INTRET=1) with tools/synth/FnBCECA0.py; 24 of 24 mutants caught.
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"

extern const u32 kMaskADefaultBCECA0 __asm__("g_71013D20F0");  // 0x71013D20F0
extern const u32 kMaskBDefaultBCECA0 __asm__("g_71013D20F8");  // 0x71013D20F8
extern const u32 kFlagsDefaultBCECA0 __asm__("g_71013D20FC");  // 0x71013D20FC

// the parameter block of an entity (+0x20): two key lists over one value array
struct ParamsBCECA0 {
    u8 _00[0x1C];
    u8 mKind;      // 0x1C, bits 3..7
    u8 _1D[0xB0 - 0x1D];
    u32* mValues;  // 0xB0
    u8 _B8[0xC8 - 0xB8];
    s32 mCount2;   // 0xC8
    u32* mKeys2;   // 0xD0
    u8 _D8[0xE8 - 0xD8];
    s32 mCount;    // 0xE8
    u32* mKeys;    // 0xF0

    static const u32& Find(const u32* values, const u32* begin, s32 n, u32 key) {
        const u32* end = begin + n;
        const u32* it = begin;
        if (n != 0) {
            for (; it != end; ++it)
                if (*it == key)
                    break;
        }
        const u32* result = &kParamDefault;
        if (it != end)
            result = &values[it - begin];
        return *result;
    }
    const u32& Get(u32 key) const { return Find(mValues, mKeys, mCount, key); }
    const u32& Get2(u32 key) const { return Find(mValues, mKeys2, mCount2, key); }
};
static_assert(__builtin_offsetof(ParamsBCECA0, mKeys) == 0xF0);

struct HistoryBCECA0 {
    u8 _00[0x78];
    u32* mHandles;  // 0x78
    u64 mPosition;  // 0x80
    u8 _88[8];
    s32 mOffset;    // 0x90
    s32 mCount;     // 0x94
};

struct ActorInfoBCECA0 {
    u8 _00[0x1C];
    u32 mMaskA;  // 0x1C
    u8 _20[4];
    u32 mMaskB;  // 0x24
};

struct ObjBCECA0 : EntityBase {
    // as the actor (0x3BBBE401)
    ActorInfoBCECA0* Info() const { return *(ActorInfoBCECA0**)((u8*)this + 0x30); }
    // as the 0xAFD50F72 object
    const u32* Flags() const { return (const u32*)((u8*)this + 0x38); }
    // as the 0x97422C3F object
    s32 Enabled() const { return *(s32*)((u8*)this + 0x88); }
    // as the 0x2095A979 object
    u32 Link() const { return *(u32*)((u8*)this + 0x120); }
    ParamsBCECA0* Params() const { return *(ParamsBCECA0**)((u8*)this + 0x20); }
};

struct WorldBCECA0 {
    u8 _000[0x6F0268];
    HistoryBCECA0* mHistory;  // 0x6F0268
};

bool AcceptParamsBCECA0(EntityWorld* world, ParamsBCECA0* p) __asm__("Fn_71001CBC40");

u32 GetBCECA0(ObjBCECA0* self, EntityWorld* world, u32 handle) __asm__("_Z9GetBCECA0P9ObjBCECA0Phm");

static inline ObjBCECA0* CurrentActorBCECA0(EntityWorld* world) {
    HistoryBCECA0* h = ((WorldBCECA0*)world)->mHistory;
    const u32* hp = &kParamDefault;
    if (h->mCount != 0) {
        u64 pos = h->mPosition;
        u64 back = (u64)(s64)h->mOffset;
        u64 index = pos - back;
        asm("" : "+r"(index));  // keeps subs + csel
        if (pos < back)
            index = pos;
        hp = &h->mHandles[index];
    }
    return (ObjBCECA0*)FindTypedEntityOnce(world, *hp, 0x3BBBE401);
}

static inline ObjBCECA0* FlagsObjBCECA0(EntityWorld* world, const ParamsBCECA0* p) {
    return (ObjBCECA0*)FindTypedEntityOnce(world, p->Get2(0xAFD50F72), 0xAFD50F72);
}

// 0x7100BCECA0
u32 GetBCECA0(ObjBCECA0* self, EntityWorld* world, u32 handle) {
    EntityBase* e;
    if (handle == 0xFFFFFFFF || !(e = FindAliveEntity(world, handle)))
        return 0;
    ParamsBCECA0* p = ((ObjBCECA0*)e)->Params();
    if (!p)
        return 0;
    {
        ObjBCECA0* actor = CurrentActorBCECA0(world);
        const u32* mask = actor ? &actor->Info()->mMaskA : &kMaskADefaultBCECA0;
        ObjBCECA0* fo = FlagsObjBCECA0(world, p);
        const u32* flags = fo ? fo->Flags() : &kFlagsDefaultBCECA0;
        if (!(*mask & *flags))
            return 0;
    }
    if (!AcceptParamsBCECA0(world, p))
        return 0;
    ObjBCECA0* en = (ObjBCECA0*)FindTypedEntity(world, p->Get(0x97422C3F), 0x97422C3F);
    if (en && en->Enabled() == 0)
        return 0;
    ObjBCECA0* lo = (ObjBCECA0*)FindTypedEntity(world, p->Get(0x2095A979), 0x2095A979);
    if (!lo)
        return 0;
    u32 lh = lo->Link();
    ObjBCECA0* le;
    ParamsBCECA0* q;
    if (lh == 0xFFFFFFFF || !(le = (ObjBCECA0*)FindAliveEntity(world, lh)) || !(q = le->Params()) ||
        (q->mKind & 0xF8) != 0xD8)
        return 0;
    ObjBCECA0* actor = CurrentActorBCECA0(world);
    const u32* mask = actor ? &actor->Info()->mMaskB : &kMaskBDefaultBCECA0;
    ObjBCECA0* fo = FlagsObjBCECA0(world, q);
    const u32* flags = fo ? fo->Flags() : &kFlagsDefaultBCECA0;
    return (*mask & *flags) != 0;
}
