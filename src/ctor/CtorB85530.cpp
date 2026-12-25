// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71008DE0A8(void*, u32, u32) __asm__("Fn_71008DE0A8");

struct ObjB85530 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0xC];
    u64 mUnk10;  // 0x10
};

u32 Fn_7100B85530(ObjB85530* self) __asm__("Fn_7100B85530");

// 0x7100B85530
u32 Fn_7100B85530(ObjB85530* self) {
    u32 v0 = self->mUnk00;
    u64 m18;
    if (v0 == 0) {
        u32 t0 = (u32)(v0 << 1);
        u32 t1 = (u32)((v0 == 0x0u) ? 0x4u : t0);
        Fn_71008DE0A8(self, (u64)t1, 0x0);
        u64 v1 = self->mUnk10;
        u64 t2 = (u64)((u64)v0 >> 3);
        u64 t3 = (u64)(t2 & 0x1FFFFFFCull);
        u32 t4 = (u32)(0x1u << (v0 & 31));
        u64 t5 = (u64)((u8*)v1) + t3;
        u32 v2 = At<u32>((void*)t5, 0x0);
        u32 t6 = (u32)(v2 | t4);
        u64 t7 = (u64)((u8*)v1) + t3;
        At<u32>((void*)t7, 0x0) = t6;
        m18 = (u64)v0;
    } else {
        u64 v3 = self->mUnk10;
        u64 m8;
        u64 l0 = 0x0;
        for (;;) {  // warm
            u32 t13 = (u32)((u32)l0 + 0x1u);  // warm
            u32 t8 = (u32)((u32)l0 >> 5);  // warm
            u32 t9 = (u32)(0x1u << ((u32)l0 & 31));  // warm
            u64 t10 = (u64)((u8*)v3) + ((u64)(u32)t8 << 2);  // warm
            u32 v4 = At<u32>((void*)t10, 0x0);  // warm
            if ((u32)(t9 & v4) == 0) {  // warm
                u32 t11 = (u32)(t9 | v4);  // warm
                u64 t12 = (u64)((u8*)v3) + ((u64)t8 << 2);  // warm
                At<u32>((void*)t12, 0x0) = t11;  // warm
                m8 = l0;  // warm
                break;  // warm
            } else {
                if (v0 != t13) {  // warm
                    l0 = (u64)t13;  // cold
                    continue;  // cold
                } else {
                    u32 t14 = (u32)(v0 << 1);  // warm
                    u32 t15 = (u32)((v0 == 0x0u) ? 0x4u : t14);  // warm
                    Fn_71008DE0A8(self, (u64)t15, 0x0);  // warm
                    u64 v5 = self->mUnk10;  // warm
                    u64 t16 = (u64)((u64)v0 >> 3);  // warm
                    u64 t17 = (u64)(t16 & 0x1FFFFFFCull);  // warm
                    u32 t18 = (u32)(0x1u << (v0 & 31));  // warm
                    u64 t19 = (u64)((u8*)v5) + t17;  // warm
                    u32 v6 = At<u32>((void*)t19, 0x0);  // warm
                    u32 t20 = (u32)(v6 | t18);  // warm
                    u64 t21 = (u64)((u8*)v5) + t17;  // warm
                    At<u32>((void*)t21, 0x0) = t20;  // warm
                    m8 = (u64)v0;  // warm
                    break;  // warm
                }
            }
        }
        m18 = m8;
    }
    return (u32)m18;
}
