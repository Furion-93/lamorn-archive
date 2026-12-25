// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_71001ECABC(void*, u64, u64, void*, u64, u64, f32, f32, f32, f32) __asm__("Fn_71001ECABC");
u64 Fn__ZnamPKcPv(u64, void*, u32) __asm__("_ZnamPKcPv");

struct Obj1EC92C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

void Fn_71001EC92C(Obj1EC92C* self, u64 a1, u64 a2, u64 a3, f32 f0) __asm__("Fn_71001EC92C");

// 0x71001EC92C
void Fn_71001EC92C(Obj1EC92C* self, u64 a1, u64 a2, u64 a3, f32 f0) {
    alignas(16) u8 frame[0xB0];
    u64 v0 = self->mUnk00;
    u64 v1 = At<u64>((void*)v0, 0x6F8);
    if (v1 != 0) {
        u64 l2 = v1;
        for (;;) {
            u64 v2 = At<u64>((void*)l2, 0x18);
            u64 v3 = At<u64>((void*)l2, 0x20);
            u64 v4 = At<u64>((void*)l2, 0x28);
            u64 t0 = (u64)(v2 + (u64)((s64)v4 >> 1));
            u64 m0;
            if ((((u32)v4 >> 0) & 1) == 0) {
                m0 = v3;
            } else {
                u64 v5 = At<u64>((void*)t0, 0x0);
                u64 t1 = (u64)((u8*)v5) + v3;
                u64 v6 = At<u64>((void*)t1, 0x0);
                m0 = v6;
            }
            u64 v7 = At<u64>((void*)l2, 0x10);
            ((f32 (*)(u64, u64, u64, u64, f32))m0)(t0, a1, (u64)(u32)a2, a3, f0);
            u64 xj0_0 = JUNK_X(0);
            if (v7 == 0) {
                break;
            } else {
                u64 nl2 = v7;
                l2 = nl2;
                continue;
            }
        }
    }
    u64 v8 = self->mUnk08;
    At<u64>(frame, 0x10) = 0x0;
    At<u32>(frame, 0x18) = 0x0;
    u32 m23;
    u64 m22;
    if (v8 == 0) {
        m23 = 0x0;
        m22 = 0x0;
    } else {
        u64 v9 = At<u64>((void*)v8, 0x0);
        u64 v10 = At<u64>((void*)v9, 0x18);
        ((void (*)(u64, u64, void*))v10)(v8, a1, (frame + 0x18));
        u32 v11 = At<u32>(frame, 0x18);
        u64 m19;
        if ((s32)v11 >= (s32)0x1u) {
            u64 t2 = (u64)(s32)v11;
            u64 t3 = (u64)(t2 << 3);
            u64 t4 = (u64)(t3 & 0x7FFFFFFF8ull);
            u64 r2 = Fn__ZnamPKcPv(t4, G_71013B3A56, 0x0);
            u64 l3 = 0x0;
            for (;;) {
                u64 t5 = (u64)((frame + 0x20)) + l3;
                u64 v12 = At<u64>((void*)t5, 0x0);
                u64 t6 = (u64)((u8*)r2) + l3;
                At<u64>((void*)t6, 0x0) = v12;
                if (t3 != (u64)((u64)l3 + 0x8)) {
                    l3 = (u64)((u64)l3 + 0x8);
                    continue;
                } else {
                    break;
                }
            }
            m19 = r2;
        } else {
            m19 = 0x0;
        }
        m23 = v11;
        m22 = m19;
    }
    u64 v13 = self->mUnk00;
    At<u32>(frame, 0x8) = m23;
    At<u32>(frame, 0xC) = m23;
    At<u64>(frame, 0x10) = m22;
    Fn_71001ECABC((u8*)v13 + 0x4D0, a1, v13, (frame + 0x8), (u64)(u32)a2, a3, f0, JUNK_S(1), JUNK_S(2), JUNK_S(3));
    if (m22 != 0) {
        HeapFree((void*)m22);
    }
}
