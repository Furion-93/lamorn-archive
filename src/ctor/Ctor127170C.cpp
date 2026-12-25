// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_7100960698(void*, void*, u64, u32) __asm__("Fn_7100960698");

struct Obj127170C {
    u8 mData[1];
};

u32 Get127170C(Obj127170C* self, u8* a1, u64 a2);

// 0x710127170C
u32 Get127170C(Obj127170C* self, u8* a1, u64 a2) {
    u64 t0 = (u64)((u64)a2 & 0x1FFFFull);
    u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
    u64 v0 = At<u64>((void*)t2, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x20);
    u64 v2 = At<u64>((void*)v1, 0xF0);
    u64 v3 = (u64)(s32)At<u32>((void*)v1, 0xE8);
    u64 m12;
    if ((u32)v3 == 0) {
        u64 t3 = (u64)(v2 + (v3 << 2));
        u64 m1;
        if (v2 == t3) {
            m1 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v4 = At<u64>((void*)v1, 0xB0);
            u64 t4 = (u64)(v2 - v2);
            u64 t5 = (u64)(v4 + t4);
            m1 = t5;
        }
        m12 = m1;
    } else {
        u64 t6 = (u64)(v3 << 2);
        u64 m5;
        u64 l0 = v2;
        u64 l1 = t6;
        for (;;) {
            u64 t10 = (u64)(l1 - 0x4ull);
            u64 nl0 = (u64)((u64)l0 + 0x4);
            u32 v5 = At<u32>((void*)l0, 0x0);
            if (v5 == 0x77E8FA5Cu) {
                u64 t7 = (u64)&((f32*)(v2))[v3];
                if (l0 == t7) {
                    m5 = (u64)(u64)G_71013CE3C0;  // cold
                    break;
                } else {
                    u64 v6 = At<u64>((void*)v1, 0xB0);
                    u64 t8 = (u64)(l0 - v2);
                    u64 t9 = (u64)(v6 + t8);
                    m5 = t9;
                    break;
                }
            } else {
                if (l1 != 0x4ull) {
                    u64 nl1 = t10;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m5 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m12 = m5;
    }
    u32 v7 = At<u32>((void*)m12, 0x0);
    u64 t11 = (u64)((u64)v7 & 0x1FFFFull);
    u64 t13 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t11];
    u64 v8 = At<u64>((void*)t13, 0x0);
    u32 v9 = (u32)At<u8>((void*)v8, 0x1C);
    u32 v10 = At<u32>((void*)v8, 0xDBC);
    u32 t14 = (u32)(v9 & 0xF8u);
    u32 t15 = (u32)((v10 >> 15) & 0x1);
    u32 t16 = (u32)(v10 & 0x100u);
    u32 t17 = (u32)((t14 == 0xD8u) ? t15 : 0x0u + 1);
    u32 m15;
    if ((t17 == 0x1u) ? t16 == 0x0u : 0) {
        m15 = 0x0;
    } else {
        u64 t18 = (u64)((u64)a2 & 0xFFFFFFFFull);
        u64 r0 = Fn_7100960698(self, a1, t18, 0x0);
        u32 t19 = (u32)(((u32)r0 != 0x0u) ? 1 : 0);
        m15 = t19;
    }
    return m15;
}
