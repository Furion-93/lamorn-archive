// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "unk/ParamSet.h"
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
[[gnu::cold]] u32 Get5AC460(Obj5AC460* self, u64 a1, u8* a2) {
    u8* v0 = At<u8*>(a2, 0x20);
    const ParamSet* setP0 = (const ParamSet*)(v0);
    const u32* keysP0 = setP0->mKeys;
    s32 nP0 = setP0->mCount;
    const u32* endP0 = keysP0 + nP0;
    const u32* itP0 = keysP0;
    if (nP0 != 0) {
        for (; itP0 != endP0; ++itP0) {  // count 10000
            if (*itP0 == 0xCDF88CA0u) {  // count 10000
                break;
            }
        }
    } else {
        asm("");  // count 1
    }
    const u32* valueP0 = &kParamDefault;
    if (itP0 != endP0) {
        valueP0 = &setP0->mValues[itP0 - keysP0];
    }
    EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, *valueP0, 0xCDF88CA0u);
    if (!ent0) {
        return 0;
    }
    u8* v7 = (u8*)((u64)ent0);
    u64 v15 = (u64)(s32)At<u32>(v7, 0xA8);
    u32 v16 = At<u32>(((u8*)self->mUnk08), 0x254);
    u64 v17 = At<u64>(v7, 0xB0);
    u64 t12 = v17 + (v15 << 2);
    u64 m21;
    if ((s32)(u32)v15 < (s32)1) {
        m21 = v17;  // count 2
    } else {
        u64 m15;  // count 998
        u64 l2 = v17;  // count 998
        u64 l3 = v15 & 0x3FFFFFFFFFFFFFFFull;  // count 998
        for (;;) {
            u64 t14 = l3 >> 1;
            u8* t17 = (u8*)((u64)&((f32*)(l2))[t14]);
            u32 v18 = At<u32>(t17, 0);
            u64 t18 = (v18 < v16) ? (l3 + (0xFFFFFFFFFFFFFFFFull ^ (l3 >> 1))) : t14;
            u64 t19 = (u64)((v18 < v16) ? (u64)((u64)t17 + 0x4) : l2);
            if ((s64)t18 > (s64)0) {
                l2 = t19;
                l3 = t18;
                continue;
            }
            m15 = t19;
            break;
        }
        m21 = m15;  // count 998
    }
    if (t12 == m21) {
        return 0;
    }
    if (At<u32>(m21, 0) <= v16) {
        u64 v20 = At<u64>(v7, 0xC0);  // cold
        if (v20 == 0) {  // cold
            return 0;  // cold
        }
        if (At<u8>(((u8*)((u64)(v20 + ((m21 - v17) << 1)))), 0x4) == 0) {  // cold
            return 0;  // cold
        }
        u64 r2 = GetGameState(a1);  // cold
        u64 r3 = GetVariablesOf(r2);  // cold
        return IsPositive5339D0(r3, ((u8*)self->mUnk08) + 0x240);  // cold
    }
    return 0;
}
