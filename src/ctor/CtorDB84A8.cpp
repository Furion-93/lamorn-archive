// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100DB8590(void*, u64, u64) __asm__("Fn_7100DB8590");
u64 Fn_FillBytes(u64, u64, u64) __asm__("_Z9FillBytesPvjm");

struct ObjDB84A8 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x34];
    u64 mUnk38;  // 0x38
};

u64 Fn_7100DB84A8(ObjDB84A8* self, u8* a1, u64 a2) __asm__("Fn_7100DB84A8");

// 0x7100DB84A8
u64 Fn_7100DB84A8(ObjDB84A8* self, u8* a1, u64 a2) {
    u64 v0 = At<u64>(a1, 0x8);
    u64 r0 = Fn_7100DB8590(self, v0, a2);
    u64 v1 = (u64)(s32)self->mUnk00;
    u64 t0 = (u64)(v0 + (u64)a2);
    if (t0 != v1) {
        if (!((u64)a2 == 0)) {
            u64 l0 = a2;
            u64 l1 = v0;
            for (;;) {
                u64 v2 = self->mUnk38;
                u64 t1 = (u64)(l1 >> 3);
                u32 t2 = (u32)(0x1u << ((u32)l1 & 31));
                u64 t3 = (u64)(t1 & 0x1FFFFFFFFFFFFFFCull);
                u64 t4 = (u64)(l0 - 0x1ull);
                u64 t5 = (u64)((u8*)v2) + t3;
                u32 v3 = At<u32>((void*)t5, 0x0);
                u32 t6 = (u32)(v3 & ~ t2);
                u64 t7 = (u64)((u8*)v2) + t3;
                At<u32>((void*)t7, 0x0) = t6;
                if (l0 != 0x1ull) {
                    u64 nl0 = t4;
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
        u64 t8 = (u64)(v0 & 0x1Full);
        u64 m9;
        u64 m10;
        if ((u64)(v0 & 0x1Full) == 0) {
            m9 = a2;
            m10 = v0;
        } else {
            u64 v4 = self->mUnk38;
            u64 t9 = (u64)(0x20ull - t8);
            u64 t10 = (u64)(v0 >> 3);
            u64 t11 = (u64)(t10 & 0x1FFFFFFFFFFFFFFCull);
            u64 t12 = (u64)((t9 < (u64)a2) ? t9 : (u64)a2);
            u32 t13 = (u32)(0xFFFFFFFFu << ((u32)t12 & 31));
            u64 t14 = (u64)(t12 + v0);
            u64 t15 = (u64)((u64)a2 - t12);
            u32 t16 = (u32)(~t13);
            u32 t17 = (u32)(t16 << ((u32)t8 & 31));
            u64 t18 = (u64)((u8*)v4) + t11;
            u32 v5 = At<u32>((void*)t18, 0x0);
            u32 t19 = (u32)(v5 & ~ t17);
            u64 t20 = (u64)((u8*)v4) + t11;
            At<u32>((void*)t20, 0x0) = t19;
            m9 = t15;
            m10 = t14;
        }
        u64 v6 = self->mUnk38;
        u64 t21 = (u64)(m10 >> 5);
        u64 t22 = (u64)((u64)(u64)((u8*)m9 + 0x1F) >> 3);
        u64 t23 = (u64)(t22 & 0x1FFFFFFFFFFFFFFCull);
        u64 t24 = (u64)(v6 + (t21 << 2));
        return Fn_FillBytes(t24, 0x0, t23);
    }
}
