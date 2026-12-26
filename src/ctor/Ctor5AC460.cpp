// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 GetGameState(u64) __asm__("Fn_71004DB120");
u64 GetVariablesOf(u64) __asm__("Fn_71004DB12C");
u32 IsPositive5339D0(u64, void*) __asm__("_Z16IsPositive5339D0P11Table5339D0PKj");

struct Obj5AC460 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

u32 Get5AC460(Obj5AC460* self, u64 a1, u8* a2);

// 0x71005AC460
u32 Get5AC460(Obj5AC460* self, u64 a1, u8* a2) {
    u8* v0 = At<u8*>(a2, 0x20);
    u64 v1 = At<u64>(v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>(v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 t0 = v1 + (v2 << 2);
        u64 m0 = v1 == t0 ? (u64)kNoParam : At<u64>(v0, 0xB0) + (v1 - v1);
        m11 = m0;
    } else {
        u64 m4;
        u64 l0 = v1;
        u64 l1 = v2 << 2;
        for (;;) {
            u64 t7 = l1 - 4;
            u64 nl0 = (u64)l0 + 0x4;
            if (At<u32>(l0, 0) == 0xCDF88CA0u) {
                if (l0 == (v1 + (v2 << 2))) {
                    m4 = (u64)kNoParam;  // cold
                    break;
                }
                m4 = At<u64>(v0, 0xB0) + (l0 - v1);
                break;
            }
            if (l1 == 4) {
                m4 = (u64)kNoParam;
                break;
            }
            l0 = nl0;
            l1 = t7;
        }
        m11 = m4;
    }
    EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, At<u32>(m11, 0), 0xCDF88CA0u);
    if (!ent0) {
        return 0;
    }
    u8* v7 = (u8*)((u64)ent0);
    u8* v14 = (u8*)self->mUnk08;
    u64 v15 = (u64)(s32)At<u32>(v7, 0xA8);
    u32 v16 = At<u32>(v14, 0x254);
    u64 v17 = At<u64>(v7, 0xB0);
    u64 t12 = v17 + (v15 << 2);
    u64 m21;
    if ((s32)(u32)v15 < (s32)1) {
        m21 = v17;  // cold
    } else {
        u64 m15;
        u64 l2 = v17;
        u64 l3 = v15 & 0x3FFFFFFFFFFFFFFFull;
        for (;;) {
            u64 t14 = l3 >> 1;
            u64 t16 = l3 + (0xFFFFFFFFFFFFFFFFull ^ (l3 >> 1));
            u8* t17 = (u8*)((u64)&((f32*)(l2))[t14]);
            u32 v18 = At<u32>(t17, 0);
            u64 t18 = (v18 < v16) ? t16 : t14;
            u64 t19 = (u64)((v18 < v16) ? (u64)((u64)t17 + 0x4) : l2);
            if ((s64)t18 > (s64)0) {
                l2 = t19;
                l3 = t18;
                continue;
            }
            m15 = t19;
            break;
        }
        m21 = m15;
    }
    if (t12 == m21) {
        return 0;
    }
    if (At<u32>(m21, 0) <= v16) {
        u64 v20 = At<u64>(v7, 0xC0);  // cold
        if (v20 == 0) {  // cold
            return 0;  // cold
        }
        u8* t21 = (u8*)((u64)(v20 + ((m21 - v17) << 1)));  // cold
        if (At<u8>(t21, 0x4) == 0) {  // cold
            return 0;  // cold
        }
        u64 r2 = GetGameState(a1);  // cold
        u64 r3 = GetVariablesOf(r2);  // cold
        return IsPositive5339D0(r3, ((u8*)self->mUnk08) + 0x240);  // cold
    }
    return 0;
}
