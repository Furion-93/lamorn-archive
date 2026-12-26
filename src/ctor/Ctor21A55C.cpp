// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710021A780(void*, u64, u64) __asm__("Fn_710021A780");
u64 FillBytes(u64, u64, u64) __asm__("_Z9FillBytesPvjm");

struct Obj21A55C {
    u32 mUnk00;  // 0x00
    u8 mPad04[0xC];
    u64 mUnk10;  // 0x10
};

struct Arg1_21A55C {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

u64 Fn_710021A55C(Obj21A55C* self, Arg1_21A55C* a1, u64 a2, u64 a3) __asm__("Fn_710021A55C");

// 0x710021A55C
u64 Fn_710021A55C(Obj21A55C* self, Arg1_21A55C* a1, u64 a2, u64 a3) {
    u64 v0 = a1->mUnk08;
    u64 r0 = Fn_710021A780(self, v0, a2);
    u64 v1 = (u64)(s32)self->mUnk00;
    if ((v0 + (u64)a2) != v1) {
        if ((u64)a2 != 0) {
            u64 l0 = a2;
            u64 l1 = v0;
            for (;;) {
                u32 t1 = (u32)(1 << ((u32)l1 & 31));
                u64 m0;
                u64 m1;
                u32 m3;
                if ((((u32)a3 >> 0) & 1) == 0) {
                    u64 v2 = self->mUnk10;
                    u64 t3 = (l1 >> 3) & 0x1FFFFFFFFFFFFFFCull;
                    u8* t4 = (u8*)((u64)((u8*)v2) + t3);
                    u32 t5 = At<u32>(t4, 0) & ~ t1;
                    m0 = v2;
                    m1 = t3;
                    m3 = t5;
                } else {
                    u64 v4 = self->mUnk10;
                    u64 t7 = (l1 >> 3) & 0x1FFFFFFFFFFFFFFCull;
                    u8* t8 = (u8*)((u64)((u8*)v4) + t7);
                    u32 t9 = At<u32>(t8, 0) | t1;
                    m0 = v4;
                    m1 = t7;
                    m3 = t9;
                }
                u64 t10 = l0 - 1;
                u8* t11 = (u8*)((u64)((u8*)m0) + m1);
                At<u32>(t11, 0) = m3;
                if (l0 == 1) {
                    break;
                }
                l0 = t10;
                l1 = (u64)l1 + 0x1;
            }
        }
        return r0;
    }
    u64 t12 = v0 & 0x1Full;
    u64 m23;
    u64 m24;
    if ((u64)(v0 & 0x1Full) != 0) {
        u64 t13 = 0x20ull - t12;
        u64 t14 = (u64)((t13 < (u64)a2) ? t13 : (u64)a2);
        u32 t15 = (u32)(0xFFFFFFFFu << ((u32)t14 & 31));
        u32 t17 = (u32)((~t15) << ((u32)t12 & 31));
        u64 m16;
        u64 m17;
        u32 m19;
        if ((((u32)a3 >> 0) & 1) != 0) {
            u64 v6 = self->mUnk10;
            u64 t19 = (v0 >> 3) & 0x1FFFFFFFFFFFFFFCull;
            u8* t20 = (u8*)((u64)((u8*)v6) + t19);
            u32 t21 = At<u32>(t20, 0) | t17;
            m16 = v6;
            m17 = t19;
            m19 = t21;
        } else {
            u64 v8 = self->mUnk10;
            u64 t23 = (v0 >> 3) & 0x1FFFFFFFFFFFFFFCull;
            u8* t24 = (u8*)((u64)((u8*)v8) + t23);
            u32 t25 = At<u32>(t24, 0) & ~ t17;
            m16 = v8;
            m17 = t23;
            m19 = t25;
        }
        u64 t27 = (u64)a2 - t14;
        u8* t28 = (u8*)((u64)((u8*)m16) + m17);
        At<u32>(t28, 0) = m19;
        m23 = t27;
        m24 = t14 + v0;
    } else {
        m23 = a2;
        m24 = v0;
    }
    u64 v10 = self->mUnk10;
    u64 t30 = (u64)((u64)((u8*)m23 + 0x1F) >> 3);
    u64 t31 = t30 & 0x1FFFFFFFFFFFFFFCull;
    u32 t33 = (u32)(((u32)((u32)a3 & 1) != 0) ? 0xFFu : 0);
    return FillBytes(v10 + ((m24 >> 5) << 2), (u64)t33, t31);
}
