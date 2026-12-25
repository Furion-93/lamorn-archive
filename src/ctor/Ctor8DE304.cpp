// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71008DE430(void*, u64, u64) __asm__("Fn_71008DE430");
u64 Fn_FillBytes(u64, u64, u64) __asm__("_Z9FillBytesPvjm");

struct Obj8DE304 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0xC];
    u64 mUnk10;  // 0x10
};

u64 Fn_71008DE304(Obj8DE304* self, u8* a1, u64 a2, u64 a3) __asm__("Fn_71008DE304");

// 0x71008DE304
u64 Fn_71008DE304(Obj8DE304* self, u8* a1, u64 a2, u64 a3) {
    u64 v0 = At<u64>(a1, 0x8);
    u64 r0 = Fn_71008DE430(self, v0, a2);
    u64 v1 = (u64)(s32)self->mUnk00;
    u64 t0 = (u64)(v0 + (u64)a2);
    if (t0 != v1) {
        if (!((u64)a2 == 0)) {
            u64 l0 = a2;
            u64 l1 = v0;
            for (;;) {
                u32 t1 = (u32)(0x1u << ((u32)l1 & 31));
                u64 m0;
                u64 m1;
                u32 m3;
                if ((((u32)a3 >> 0) & 1) == 0) {
                    u64 v2 = self->mUnk10;
                    u64 t2 = (u64)(l1 >> 3);
                    u64 t3 = (u64)(t2 & 0x1FFFFFFFFFFFFFFCull);
                    u64 t4 = (u64)((u8*)v2) + t3;
                    u32 v3 = At<u32>((void*)t4, 0x0);
                    u32 t5 = (u32)(v3 & ~ t1);
                    m0 = v2;
                    m1 = t3;
                    m3 = t5;
                } else {
                    u64 v4 = self->mUnk10;
                    u64 t6 = (u64)(l1 >> 3);
                    u64 t7 = (u64)(t6 & 0x1FFFFFFFFFFFFFFCull);
                    u64 t8 = (u64)((u8*)v4) + t7;
                    u32 v5 = At<u32>((void*)t8, 0x0);
                    u32 t9 = (u32)(v5 | t1);
                    m0 = v4;
                    m1 = t7;
                    m3 = t9;
                }
                u64 t10 = (u64)(l0 - 0x1ull);
                u64 t11 = (u64)((u8*)m0) + m1;
                At<u32>((void*)t11, 0x0) = m3;
                if (l0 != 0x1ull) {
                    u64 nl0 = t10;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x1;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
        return r0;
    } else {
        u64 t12 = (u64)(v0 & 0x1Full);
        u64 m23;
        u64 m24;
        if ((u64)(v0 & 0x1Full) == 0) {
            m23 = a2;
            m24 = v0;
        } else {
            u64 t13 = (u64)(0x20ull - t12);
            u64 t14 = (u64)((t13 < (u64)a2) ? t13 : (u64)a2);
            u32 t15 = (u32)(0xFFFFFFFFu << ((u32)t14 & 31));
            u32 t16 = (u32)(~t15);
            u32 t17 = (u32)(t16 << ((u32)t12 & 31));
            u64 m16;
            u64 m17;
            u32 m19;
            if ((((u32)a3 >> 0) & 1) != 0) {
                u64 v6 = self->mUnk10;
                u64 t18 = (u64)(v0 >> 3);
                u64 t19 = (u64)(t18 & 0x1FFFFFFFFFFFFFFCull);
                u64 t20 = (u64)((u8*)v6) + t19;
                u32 v7 = At<u32>((void*)t20, 0x0);
                u32 t21 = (u32)(v7 | t17);
                m16 = v6;
                m17 = t19;
                m19 = t21;
            } else {
                u64 v8 = self->mUnk10;
                u64 t22 = (u64)(v0 >> 3);
                u64 t23 = (u64)(t22 & 0x1FFFFFFFFFFFFFFCull);
                u64 t24 = (u64)((u8*)v8) + t23;
                u32 v9 = At<u32>((void*)t24, 0x0);
                u32 t25 = (u32)(v9 & ~ t17);
                m16 = v8;
                m17 = t23;
                m19 = t25;
            }
            u64 t26 = (u64)(t14 + v0);
            u64 t27 = (u64)((u64)a2 - t14);
            u64 t28 = (u64)((u8*)m16) + m17;
            At<u32>((void*)t28, 0x0) = m19;
            m23 = t27;
            m24 = t26;
        }
        u64 v10 = self->mUnk10;
        u64 t29 = (u64)(m24 >> 5);
        u64 t30 = (u64)((u64)(u64)((u8*)m23 + 0x1F) >> 3);
        u64 t31 = (u64)(t30 & 0x1FFFFFFFFFFFFFFCull);
        u64 t32 = (u64)(v10 + (t29 << 2));
        u32 t33 = (u32)(((u32)((u32)a3 & 0x1u) != 0) ? 0xFFu : 0x0u);
        return Fn_FillBytes(t32, (u64)t33, t31);
    }
}
