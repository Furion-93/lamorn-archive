// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_7100462170(void*, u64, u32, u64, void*, u64, f32, f32, f32, f32) __asm__("Fn_7100462170");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj461F9C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

void Fn_7100461F9C(Obj461F9C* self, u64 a1, u64 a2, u64 a3, f32 f0) __asm__("Fn_7100461F9C");

// 0x7100461F9C
void Fn_7100461F9C(Obj461F9C* self, u64 a1, u64 a2, u64 a3, f32 f0) {
    alignas(8) u8 loc8[0xA8];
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
                u64 v5 = At<u64>((void*)t0, 0x0);  // warm 300
                u64 t1 = (u64)((u8*)v5) + v3;  // warm 300
                u64 v6 = At<u64>((void*)t1, 0x0);  // warm 300
                m0 = v6;  // warm 300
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
    At<u64>(loc8, 0x0) = 0x0;
    At<u64>(loc8, 0x8) = 0x0;
    At<u32>(loc8, 0x10) = 0x0;
    u32 m27;
    u64 m26;
    if (v8 == 0) {
        m27 = 0x0;
        m26 = 0x0;
    } else {
        u64 v9 = At<u64>((void*)v8, 0x0);  // cold
        u64 v10 = At<u64>((void*)v9, 0x18);  // cold
        ((void (*)(u64, u64, void*))v10)(v8, a1, (loc8 + 0x10));  // cold
        u32 v11 = At<u32>(loc8, 0x10);  // cold
        u64 m23;  // cold
        if ((s32)v11 >= (s32)0x1u) {  // cold
            u64 t2 = (u64)(s32)v11;  // cold
            u64 t3 = (u64)(t2 << 3);  // cold
            u64 t4 = (u64)(t3 & 0x7FFFFFFF8ull);  // cold
            u64 r2 = Fn__ZnamPKcPv(t4, G_71013B3A56, 0x0);  // cold
            u64 l3 = 0x0;  // cold
            for (;;) {  // cold
                u64 t5 = (u64)((loc8 + 0x18)) + l3;  // cold
                u64 v12 = At<u64>((void*)t5, 0x0);  // cold
                u64 t6 = (u64)((u8*)r2) + l3;  // cold
                At<u64>((void*)t6, 0x0) = v12;  // cold
                if (t3 != (u64)((u64)l3 + 0x8)) {  // cold
                    l3 = (u64)((u64)l3 + 0x8);  // cold
                    continue;  // cold
                } else {  // cold
                    break;  // cold
                }
            }
            u64 v13 = At<u64>(loc8, 0x8);  // cold
            if (!(v13 == 0)) {  // cold
                HeapFreeSel((void*)v13);  // inline HeapFreeSel
            }
            m23 = r2;  // cold
        } else {  // cold
            m23 = 0x0;  // cold
        }
        m27 = v11;  // cold
        m26 = m23;  // cold
    }
    u64 v20 = self->mUnk00;
    At<u32>(loc8, 0x0) = m27;
    At<u32>(loc8, 0x4) = m27;
    At<u64>(loc8, 0x8) = m26;
    Fn_7100462170((u8*)v20 + 0x28, a1, (u64)(u32)a2, v20, (loc8 + 0x0), a3, f0, JUNK_S(1), JUNK_S(2), JUNK_S(3));
    u64 v21 = At<u64>(loc8, 0x8);
    if (v21 != 0) {
        HeapFree((void*)v21);
    }
}
