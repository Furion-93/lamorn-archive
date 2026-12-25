// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u32 G_7101A676C4 __asm__("g_7101A676C4");
Pair2 Fn_FilteredIterator_Next(void*, u64, u64) __asm__("_ZN16FilteredIterator4NextEv");
Pair2 Fn_FindEntry50B01C(void*) __asm__("_Z15FindEntry50B01CP11Query50B01C");
void Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
u64 Fn_LinkedComponentValue791EBC(void*, u64) __asm__("_Z26LinkedComponentValue791EBCP11Owner791EBCP11EntityWorld");
f32 Fn_RandomRangeF(u64, u64, u64, f32, f32) __asm__("_Z12RandomRangeFPjff");

struct ObjAB2814 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x608];
    u32 mUnk640;  // 0x640
    u8 mPad644[0x4];
    u64 mUnk648;  // 0x648
    u8 mUnk650;  // 0x650
    u8 mPad651[0x27];
    f32 mUnk678;  // 0x678
    u8 mPad67C[0x14];
    u8 mUnk690;  // 0x690
};

void Fn_7100AB2814(ObjAB2814* self, u64 a1) __asm__("Fn_7100AB2814");

// 0x7100AB2814
void Fn_7100AB2814(ObjAB2814* self, u64 a1) {
    alignas(8) u8 loc8[0x68];
    u64 r0 = Fn_LinkedComponentValue791EBC(self, a1);
    u64 v0 = self->mUnk30;
    u64 v1 = self->mUnk10;
    u64 v2 = At<u64>((void*)v0, 0x20);
    u32 v3 = self->mUnk18;
    At<u8>(loc8, 0x64) = 0x0;
    At<u32>(loc8, 0x30) = v3;
    u32 v4 = G_7101A676C4;
    u64 t0 = (u64)((u64)v4 | 0xA62A133D00000000ull);
    At<void*>(loc8, 0x20) = (u8*)v1 + 0x20;
    At<u64>(loc8, 0x28) = t0;
    Pair2 p1 = Fn_FindEntry50B01C((loc8 + 0x20));
    u64 r1 = p1.x;
    u64 y1 = p1.y;
    u64 v5 = At<u64>(loc8, 0x20);
    At<u64>(loc8, 0x10) = r1;
    At<u64>(loc8, 0x18) = y1;
    u64 v6 = At<u64>((void*)v5, 0x18);
    u64 v7 = (u64)(s32)At<u32>((void*)v5, 0x10);
    u64 t1 = (u64)(v6 + (v7 << 6));
    u64 m22;
    if (t1 == y1) {
        m22 = y1;
    } else {
        u64 t2 = (u64)(v2 + (u64)(s64)(s32)(u32)r0 * (u64)(s64)(s32)0x38u);
        u64 t3 = (u64)(t2 + 0x20ull);
        u64 m15;
        u64 l0 = y1;
        for (;;) {
            u64 v8 = At<u64>((void*)l0, 0x20);
            u32 v9 = At<u32>((void*)t3, 0x0);
            u32 v10 = At<u32>((void*)v8, 0x8);
            if (v10 == v9) {
                At<u64>(loc8, 0x0) = 0x0;
                At<void*>(loc8, 0x8) = G_7101825338;
                for (;;) {
                    u32 t4 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t5 = (u32)(t4 + 0x1u);
                    u32 t6 = t4;
                    u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t7 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                Fn_FireConnection(self, a1, l0, (loc8 + 0x0), (loc8 + 0x30));
                u64 v11 = At<u64>(loc8, 0x8);
                u32 m3;
                for (;;) {
                    u32 t8 = __atomic_load_n((u32*)((u8*)v11 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t9 = (u32)(t8 - 0x1u);
                    u32 t10 = t8;
                    u32 t11 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v11 + 0x8), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t11 != 0) {
                        continue;
                    } else {
                        m3 = t9;
                        break;
                    }
                }
                if (!((s32)m3 > (s32)0x0u)) {
                    u64 v12 = At<u64>(loc8, 0x8);
                    u64 v13 = At<u64>((void*)v12, 0x0);
                    u64 v14 = At<u64>((void*)v13, 0x8);
                    ((void (*)(u64))v14)(v12);
                }
            }
            Pair2 p4 = Fn_FilteredIterator_Next((loc8 + 0x10), JUNK_X(1), JUNK_X(2));
            u64 r4 = p4.x;
            u64 y4 = p4.y;
            u64 v15 = At<u64>(loc8, 0x18);
            if (v15 != t1) {
                l0 = v15;
                continue;
            } else {
                m15 = y4;
                break;
            }
        }
        m22 = m15;
    }
    self->mUnk650 = 0x0;
    self->mUnk648 = 0x7F7FFFFFFFFFFFFF;
    self->mUnk690 = 0x1;
    u64 v16 = self->mUnk20;
    self->mUnk640 = 0x0;
    u64 v17 = At<u64>((void*)v16, 0x90);
    f32 r5 = Fn_RandomRangeF(v17, m22, JUNK_X(2), 10.0f, 20.0f);
    self->mUnk678 = r5;
}
