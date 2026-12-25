// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_71001B354C(void*, u64) __asm__("Fn_71001B354C");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj1B2B4C {
    u8 mPad0[0x478];
    u32 mUnk478;  // 0x478
    u32 mUnk47C;  // 0x47C
    u64 mUnk480;  // 0x480
};

void Init1B2B4C(Obj1B2B4C* self, u8* a1, u32 a2, f32 f0, f32 f1, u32 a3, u32 a4);

// 0x71001B2B4C
void Init1B2B4C(Obj1B2B4C* self, u8* a1, u32 a2, f32 f0, f32 f1, u32 a3, u32 a4) {
    alignas(16) u8 frame[0x70];
    u32 v0 = self->mUnk478;
    u64 v1 = (u64)(s32)self->mUnk47C;
    u64 t0 = (u64)(s32)v0;
    u64 t1 = (u64)(t0 + 0x1ull);
    u32 m21;
    u64 m20;
    if (t1 <= v1) {
        m21 = v0;
        m20 = v1;
    } else {
        u32 t2 = (u32)((u32)v1 << 1);
        u32 t3 = (u32)((t2 > 0x1u) ? t2 : 0x0u + 1);
        u64 t4 = (u64)(s32)t3;
        u64 l0 = t4;
        for (;;) {
            u64 t5 = (u64)(l0 << 1);
            if (l0 < t1) {
                l0 = t5;
                continue;
            } else {
                break;
            }
        }
        u64 t6 = (u64)(l0 << 5);
        u32 m4;
        u64 m5;
        u64 m3;
        if (t6 == 0) {
            m4 = v0;  // cold
            m5 = t0;  // cold
            m3 = 0x0;  // cold
        } else {
            u64 r0 = Fn__ZnamPKcPv(t6, G_71013B3A56, 0x0);
            u32 v2 = self->mUnk478;
            u64 t7 = (u64)(s32)v2;
            m4 = v2;
            m5 = t7;
            m3 = r0;
        }
        u64 v3 = self->mUnk480;
        u64 m11;
        if (m4 == 0) {
            m11 = v3;
        } else {
            u64 t8 = (u64)(m5 << 5);
            u8* l1 = (u8*)(v3);
            u64 l3 = m3;
            u8* e2 = (u8*)((u64)(l1 + (t8)));
            for (;;) {
                u64 v4 = At<u64>(l1, 0x0);
                u64 v5 = At<u64>(l1, 0x8);
                u64 v6 = At<u64>(l1, 0x10);
                u64 v7 = At<u64>(l1, 0x18);
                At<u64>((void*)l3, 0x10) = v6;
                At<u64>((void*)l3, 0x18) = v7;
                At<u64>((void*)l3, 0x0) = v4;
                At<u64>((void*)l3, 0x8) = v5;
                u8* nl1 = l1 + 0x20;
                if (nl1 != e2) {
                    u64 nl3 = (u64)((u64)l3 + 0x20);
                    l1 = nl1;
                    l3 = nl3;
                    continue;
                } else {
                    break;
                }
            }
            u64 v8 = self->mUnk480;
            m11 = v8;
        }
        if (m11 != 0) {
            HeapFree((void*)m11);  // warm 1
        }
        u32 v15 = self->mUnk478;
        self->mUnk480 = m3;
        self->mUnk47C = (u32)l0;
        m21 = v15;
        m20 = l0;
    }
    u64 v16 = At<u64>(a1, 0x0);
    At<u64>(frame, 0x0) = v16;
    u32 v17 = At<u32>(a1, 0x8);
    At<u32>(frame, 0x8) = v17;
    u32 m24;
    if ((s32)m21 >= (s32)(u32)m20) {
        u32 t15 = (u32)((u32)m20 << 1);  // warm 1
        u32 t16 = (u32)(((u32)m20 == 0x0u) ? 0x4u : t15);  // warm 1
        u64 t17 = (u64)(s32)t16;  // warm 1
        Fn_71001B354C((u8*)self + 0x478, t17);  // warm 1
        u32 v18 = self->mUnk478;  // warm 1
        m24 = v18;  // warm 1
    } else {
        m24 = m21;
    }
    u32 t18 = (u32)(m24 + 0x1u);
    u64 t19 = (u64)(s32)m24;
    u64 v19 = At<u64>(frame, 0x0);
    self->mUnk478 = t18;
    u64 v20 = self->mUnk480;
    u64 t20 = (u64)(v20 + (t19 << 5));
    u32 v21 = At<u32>(frame, 0x8);
    At<f32>((void*)t20, 0xC) = f0;
    At<f32>((void*)t20, 0x1C) = f1;
    At<u32>((void*)t20, 0x10) = (u32)a2;
    At<u32>((void*)t20, 0x14) = (u32)a3;
    At<u32>((void*)t20, 0x18) = (u32)a4;
    At<u64>((void*)t20, 0x0) = v19;
    At<u32>((void*)t20, 0x8) = v21;
}
