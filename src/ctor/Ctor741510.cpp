// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_710056B8E8(u64, u64) __asm__("Fn_710056B8E8");
f32 Fn_710065A43C(u64, u64) __asm__("Fn_710065A43C");
u64 Fn_7100741630(u64) __asm__("Fn_7100741630");
u64 Fn_CastEntity56B8F8(u64) __asm__("_Z16CastEntity56B8F8P10EntityBase");
u64 Fn_FlaggedU32Table_IsFlagged(void*, void*) __asm__("_ZNK15FlaggedU32Table9IsFlaggedERKj");

struct Obj741510 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x20];
    u32 mUnk58;  // 0x58
    u8 mPad5C[0xC];
    u32 mUnk68;  // 0x68
};

u32 Get741510(Obj741510* self, u64 a1);

// 0x7100741510
u32 Get741510(Obj741510* self, u64 a1) {
    u32 v0 = self->mUnk58;
    u64 m6;
    u64 m3;
    EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v0);
    if (!ent0) {
        m3 = 0x0;
    } else {
        u64 m1;
        u64 m0;
        u64 v1 = (u64)ent0;
        m0 = v1;
        m1 = m0;
        m3 = m1;
    }
    m6 = m3;
    u64 r0 = Fn_7100741630(m6);
    u64 v4 = self->mUnk30;
    u64 r1 = Fn_FlaggedU32Table_IsFlagged((u8*)v4 + 0x120, (u8*)r0 + 0x784);
    u32 m16;
    if ((((u32)r1 >> 0) & 1) != 0) {
        u32 v5 = self->mUnk68;  // cold
        u64 m14;  // cold
        u64 m11;  // cold
        EntityBase* ent1 = FindLiveEntityRare((EntityWorld*)a1, v5);  // cold
        if (!ent1) {  // cold
            m11 = 0x0;
        } else {  // cold
            u64 m9;
            u64 m8;
            u64 v6 = (u64)ent1;
            m8 = v6;
            m9 = m8;
            m11 = m9;
        }
        m14 = m11;  // cold
        u64 r2 = Fn_CastEntity56B8F8(m14);  // cold
        f32 r3 = Fn_710056B8E8(r2, a1);  // cold
        f32 r4 = Fn_710065A43C(r2, a1);  // cold
        f32 t8 = r3 / r4;  // cold
        u32 t9 = (u32)((t8 < 0.75f) ? 0x3u : 0x2u);  // cold
        u32 t10 = (u32)((t8 < 0.5f) ? 0x4u : t9);  // cold
        m16 = t10;  // cold
    } else {
        m16 = 0x1;
    }
    return m16;
}
