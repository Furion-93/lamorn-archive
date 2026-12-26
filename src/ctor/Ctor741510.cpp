// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

f32 Fn_710056B8E8(u64, u64) __asm__("Fn_710056B8E8");
f32 Fn_710065A43C(u64, u64) __asm__("Fn_710065A43C");
u64 Fn_7100741630(u64) __asm__("Fn_7100741630");
u64 CastEntity56B8F8(u64) __asm__("_Z16CastEntity56B8F8P10EntityBase");
u64 FlaggedU32Table_IsFlagged(void*, void*) __asm__("_ZNK15FlaggedU32Table9IsFlaggedERKj");

struct Obj741510 {
    u8 mPad00[0x30];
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
        m3 = 0;
    } else {
        m3 = (u64)ent0;
    }
    m6 = m3;
    u8* r0 = (u8*)Fn_7100741630(m6);
    u64 r1 = FlaggedU32Table_IsFlagged(((u8*)self->mUnk30) + 0x120, r0 + 0x784);
    u32 m16;
    if ((((u32)r1 >> 0) & 1) != 0) {
        u32 v5 = self->mUnk68;  // cold
        u64 m14;  // cold
        u64 m11;  // cold
        EntityBase* ent1 = FindLiveEntityRare((EntityWorld*)a1, v5);  // cold
        if (!ent1) {  // cold
            m11 = 0;
        } else {  // cold
            m11 = (u64)ent1;
        }
        m14 = m11;  // cold
        u64 r2 = CastEntity56B8F8(m14);  // cold
        f32 r3 = Fn_710056B8E8(r2, a1);  // cold
        f32 r4 = Fn_710065A43C(r2, a1);  // cold
        f32 t8 = r3 / r4;  // cold
        m16 = (t8 < 0.5f) ? 4 : ((t8 < 0.75f) ? 3 : 2);  // cold
    } else {
        m16 = 1;
    }
    return m16;
}
