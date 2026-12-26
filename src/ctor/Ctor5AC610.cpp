// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 Fn_710021E8F0(void*, u64, u32, f32) __asm__("Fn_710021E8F0");

struct Obj5AC610 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x1A9];
    u8 mUnk1E1;  // 0x1E1
};

u64 Get5AC610(Obj5AC610* self, u64 a1, f32 f0);

// 0x71005AC610
u64 Get5AC610(Obj5AC610* self, u64 a1, f32 f0) {
    u32 v0 = self->mUnk1E1;
    u32 m74;
    if (v0 != 0) {
        m74 = 1;  // cold
    } else {
        u8* v1 = (u8*)self->mUnk20;
        u64 v2 = At<u64>(v1, 0xF0);
        u64 v3 = (u64)(s32)At<u32>(v1, 0xE8);
        u64 m11;
        if ((u32)v3 == 0) {
            u64 t0 = v2 + (v3 << 2);
            u64 m0 = v2 == t0 ? (u64)kNoParam : At<u64>(v1, 0xB0) + (v2 - v2);
            m11 = m0;
        } else {
            u64 m4;
            u64 l0 = v2;
            u64 l1 = v3 << 2;
            for (;;) {
                u64 t7 = l1 - 4;
                u64 nl0 = (u64)l0 + 0x4;
                if (At<u32>(l0, 0) == 0xCDF88CA0u) {
                    if (l0 == (v2 + (v3 << 2))) {
                        m4 = (u64)kNoParam;  // cold
                        break;
                    }
                    m4 = At<u64>(v1, 0xB0) + (l0 - v2);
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
        u32 v7 = At<u32>(m11, 0);
        u32 m67;
        u32 m60;
        EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v7, 0xCDF88CA0u);
        if (!ent0) {
            m60 = 0;
        } else {
            u32 m53;
            u32 m46;
            u32 m39;
            u32 m32;
            u8* v8 = (u8*)((u64)ent0);
            u8* v15 = (u8*)self->mUnk30;
            u64 v16 = (u64)(s32)At<u32>(v8, 0xA8);
            u32 v17 = At<u32>(v15, 0x1C);
            u64 v18 = At<u64>(v8, 0xB0);
            u64 t12 = v18 + (v16 << 2);
            u64 m21;
            if ((s32)(u32)v16 < (s32)1) {
                m21 = v18;  // cold
            } else {
                u64 m15;
                u64 l2 = v18;
                u64 l3 = v16 & 0x3FFFFFFFFFFFFFFFull;
                for (;;) {
                    u64 t14 = l3 >> 1;
                    u64 t16 = l3 + (0xFFFFFFFFFFFFFFFFull ^ (l3 >> 1));
                    u8* t17 = (u8*)((u64)&((f32*)(l2))[t14]);
                    u32 v19 = At<u32>(t17, 0);
                    u64 t18 = (v19 < v17) ? t16 : t14;
                    u64 t19 = (u64)((v19 < v17) ? (u64)((u64)t17 + 0x4) : l2);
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
            u32 m29;
            if (t12 == m21) {
                m29 = 0;
            } else {
                u32 v20 = At<u32>(m21, 0);
                u32 m25;
                if (v20 <= v17) {
                    u64 v21 = At<u64>(v8, 0xC0);  // cold
                    u32 m23;  // cold
                    if (v21 == 0) {  // cold
                        m23 = 0;  // cold
                    } else {
                        u8* t21 = (u8*)((u64)(v21 + ((m21 - v18) << 1)));  // cold
                        u32 v22 = At<u8>(t21, 0x5);  // cold
                        u32 m22 = v22 == 0 ? 0 : 1;
                        m23 = m22;  // cold
                    }
                    m25 = m23;  // cold
                } else {
                    m25 = 0;
                }
                m29 = m25;
            }
            m32 = m29;
            m39 = m32;
            m46 = m39;
            m53 = m46;
            m60 = m53;
        }
        m67 = m60;
        m74 = m67;
    }
    return Fn_710021E8F0(self, a1, (u64)m74, f0);
}
