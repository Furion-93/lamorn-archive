// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_710188F6D0[] __asm__("g_710188F6D0") __attribute__((aligned(8)));

struct ObjEE8464 {
    u8 mData[1];
};

void* Fn_7100EE8464(ObjEE8464* self, u64 a1, f32 f0) __asm__("Fn_7100EE8464");

// 0x7100EE8464
void* Fn_7100EE8464(ObjEE8464* self, u64 a1, f32 f0) {
    if (!((u64)(u64)self == (u64)a1)) {
        u64 l2 = (u64)(u64)self;  // cold
        for (;;) {  // cold
            u64 v0 = At<u64>((void*)l2, 0x8);
            u32 m1;
            u32 t1 = __atomic_sub_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m1 = t1;
            if ((s32)m1 <= (s32)0x0u) {
                u64 v1 = At<u64>((void*)l2, 0x8);  // cold
                u64 v2 = At<u64>((void*)v1, 0x0);  // cold
                u64 v3 = At<u64>((void*)v2, 0x8);  // cold
                ((u64 (*)(u64))v3)(v1);  // cold
            }
            if ((u64)((u64)l2 + 0x10) != (u64)a1) {
                u64 nl2 = (u64)((u64)l2 + 0x10);
                l2 = nl2;
                continue;
            } else {
                break;
            }
        }
        u64 v4 = (u64)(s32)At<u32>(G_710188F6D0, 0);  // cold
        u64 t4 = (u64)((u64)(u64)self - (u64)(u64)(G_710188F6D0 + 0x8));  // cold
        u64 t5 = (u64)((s64)t4 >> 4);  // cold
        u64 t6 = (u64)((u64)(u64)(G_710188F6D0 + 0x8) + (v4 << 4));  // cold
        u64 m50;  // cold
        if (t6 == (u64)a1) {  // cold
            m50 = t5;
        } else {  // cold
            u64 l4 = a1;
            u64 l5 = t5;
            for (;;) {
                u64 t7 = (u64)((u64)(u64)G_710188F6D0 + (l5 << 4));
                u64 v5 = At<u64>((void*)l4, 0x0);
                At<u64>((void*)t7, 0x8) = v5;
                u64 v6 = At<u64>((void*)l4, 0x8);
                At<u64>((void*)t7, 0x10) = v6;
                At<u64>((void*)l4, 0x0) = 0x0;
                At<void*>((void*)l4, 0x8) = G_7101825338;
                __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 v7 = At<u64>((void*)l4, 0x8);
                u32 m23;
                u32 t13 = __atomic_sub_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m23 = t13;
                if ((s32)m23 <= (s32)0x0u) {
                    u64 v8 = At<u64>((void*)l4, 0x8);  // warm 300
                    u64 v9 = At<u64>((void*)v8, 0x0);  // warm 300
                    u64 v10 = At<u64>((void*)v9, 0x8);  // warm 300
                    ((u64 (*)(u64))v10)(v8);  // warm 300
                }
                u64 v11 = (u64)(s32)At<u32>(G_710188F6D0, 0);
                u64 t16 = (u64)((u64)(u64)G_710188F6D0 + (v11 << 4));
                u64 t17 = (u64)(t16 + 0x8ull);
                if ((u64)((u64)l4 + 0x10) != t17) {
                    u64 nl4 = (u64)((u64)l4 + 0x10);
                    u64 nl5 = (u64)((u64)l5 + 0x1);
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    break;
                }
            }
            m50 = (u64)((u64)l5 + 0x1);
        }
        At<u32>(G_710188F6D0, 0) = (u32)m50;  // cold
    }
    return self;
}

