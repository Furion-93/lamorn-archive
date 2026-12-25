// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_71004DB120(u64) __asm__("Fn_71004DB120");
u64 Fn_71004DB12C(u64) __asm__("Fn_71004DB12C");
u32 Fn_IsPositive5339D0(u64, void*) __asm__("_Z16IsPositive5339D0P11Table5339D0PKj");

struct Obj5AC460 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

u32 Get5AC460(Obj5AC460* self, u64 a1, u8* a2);

// 0x71005AC460
u32 Get5AC460(Obj5AC460* self, u64 a1, u8* a2) {
    u64 v0 = At<u64>(a2, 0x20);
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));
        u64 m0;
        if (v1 == t0) {
            m0 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m0 = t2;
        }
        m11 = m0;
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m4;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u64 t7 = (u64)(l1 - 0x4ull);
            u64 nl0 = (u64)((u64)l0 + 0x4);
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0xCDF88CA0u) {
                u64 t4 = (u64)(v1 + (v2 << 2));
                if (l0 == t4) {
                    m4 = (u64)(u64)G_71013CE3C0;  // cold
                    break;
                } else {
                    u64 v5 = At<u64>((void*)v0, 0xB0);
                    u64 t5 = (u64)(l0 - v1);
                    u64 t6 = (u64)(v5 + t5);
                    m4 = t6;
                    break;
                }
            } else {
                if (l1 != 0x4ull) {
                    u64 nl1 = t7;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m11 = m4;
    }
    u32 v6 = At<u32>((void*)m11, 0x0);
    EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v6, 0xCDF88CA0u);
    if (!ent0) {
        return 0x0;
    } else {
        u64 v7 = (u64)ent0;
        u64 v14 = self->mUnk08;
        u64 v15 = (u64)(s32)At<u32>((void*)v7, 0xA8);
        u32 v16 = At<u32>((void*)v14, 0x254);
        u64 v17 = At<u64>((void*)v7, 0xB0);
        u64 t12 = (u64)(v17 + (v15 << 2));
        u64 m21;
        if ((s32)(u32)v15 < (s32)0x1u) {
            m21 = v17;  // cold
        } else {
            u64 t13 = (u64)(v15 & 0x3FFFFFFFFFFFFFFFull);
            u64 m15;
            u64 l2 = v17;
            u64 l3 = t13;
            for (;;) {
                u64 t14 = (u64)(l3 >> 1);
                u64 t15 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l3 >> 1));
                u64 t16 = (u64)(l3 + t15);
                u64 t17 = (u64)&((f32*)(l2))[t14];
                u32 v18 = At<u32>((void*)t17, 0x0);
                u64 t18 = (u64)((v18 < v16) ? t16 : t14);
                u64 t19 = (u64)((v18 < v16) ? (u64)((u64)t17 + 0x4) : l2);
                if ((s64)t18 > (s64)0x0ull) {
                    u64 nl2 = t19;
                    u64 nl3 = t18;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m15 = t19;
                    break;
                }
            }
            m21 = m15;
        }
        if (t12 == m21) {
            return 0x0;
        } else {
            u32 v19 = At<u32>((void*)m21, 0x0);
            if (v19 <= v16) {
                u64 v20 = At<u64>((void*)v7, 0xC0);  // cold
                if (v20 == 0) {  // cold
                    return 0x0;  // cold
                } else {
                    u64 t20 = (u64)(m21 - v17);  // cold
                    u64 t21 = (u64)(v20 + (t20 << 1));  // cold
                    u32 v21 = (u32)At<u8>((void*)t21, 0x4);  // cold
                    if (v21 == 0) {  // cold
                        return 0x0;  // cold
                    } else {
                        u64 r2 = Fn_71004DB120(a1);  // cold
                        u64 r3 = Fn_71004DB12C(r2);  // cold
                        u64 v22 = self->mUnk08;  // cold
                        return Fn_IsPositive5339D0(r3, (u8*)v22 + 0x240);  // cold
                    }
                }
            } else {
                return 0x0;
            }
        }
    }
}
