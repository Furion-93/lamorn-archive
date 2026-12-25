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

extern u8 G_71013BE550[] __asm__("g_71013BE550");
extern u8 G_71013D66F4[] __asm__("g_71013D66F4");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn_FilteredIterator_Next(void*, u64, u64) __asm__("_ZN16FilteredIterator4NextEv");
Pair2 Fn_FindEntry50B01C(void*) __asm__("_Z15FindEntry50B01CP11Query50B01C");
void Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct ObjCEE2E8 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
};

u64 InitCEE2E8(ObjCEE2E8* self, u64 a1, u8* a2);

// 0x7100CEE2E8
u64 InitCEE2E8(ObjCEE2E8* self, u64 a1, u8* a2) {
    alignas(8) u8 loc8[0x68];
    u64 v0 = self->mUnk20;
    u32 v1 = self->mUnk18;
    u64 v2 = At<u64>((void*)v0, 0x38);
    At<u32>(loc8, 0x30) = v1;
    At<u8>(loc8, 0x64) = 0x1;
    Fn_memcpy((loc8 + 0x34), v2, 0x30);
    u64 v3 = (u64)(s32)At<u32>(a2, 0x8);
    u64 m0;
    if ((u32)v3 > 0x2u) {
        m0 = (u64)(u64)G_71013BE550;
    } else {
        u64 t0 = (u64)(G_71013D66F4) + (v3 << 2);
        u64 v4 = (u64)(s32)At<u32>((void*)t0, 0x0);
        u64 t1 = (u64)((u64)(u64)G_71013D66F4 + v4);
        m0 = t1;
    }
    u32 v5 = At<u32>((void*)m0, 0x0);
    u64 v6 = self->mUnk10;
    u64 t2 = (u64)((u64)v5 | 0xA62A133D00000000ull);
    At<void*>(loc8, 0x20) = (u8*)v6 + 0x20;
    At<u64>(loc8, 0x28) = t2;
    Pair2 p1 = Fn_FindEntry50B01C((loc8 + 0x20));
    u64 r1 = p1.x;
    u64 y1 = p1.y;
    u64 v7 = At<u64>(loc8, 0x20);
    At<u64>(loc8, 0x10) = r1;
    At<u64>(loc8, 0x18) = y1;
    u64 v8 = At<u64>((void*)v7, 0x18);
    u64 v9 = (u64)(s32)At<u32>((void*)v7, 0x10);
    u64 t3 = (u64)(v8 + (v9 << 6));
    u64 m22;
    if ((u8*)t3 == (u8*)y1) {
        m22 = r1;
    } else {
        u64 v10 = (u64)Got_7101822E08;
        u64 m15;
        u64 l0 = y1;
        for (;;) {
            u64 v11 = At<u64>((void*)l0, 0x20);
            u32 v12 = At<u32>(a2, 0xC);
            u32 v13 = At<u32>((void*)v11, 0x8);
            if (v12 == v13) {
                At<u64>(loc8, 0x0) = 0x0;
                At<u64>(loc8, 0x8) = v10;
                for (;;) {
                    u32 t4 = __atomic_load_n((u32*)((u8*)v10 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t5 = (u32)(t4 + 0x1u);
                    u32 t6 = t4;
                    u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v10 + 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t7 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                Fn_FireConnection(self, a1, l0, (loc8 + 0x0), (loc8 + 0x30));
                u64 v14 = At<u64>(loc8, 0x8);
                u32 m4;
                for (;;) {
                    u32 t8 = __atomic_load_n((u32*)((u8*)v14 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t9 = (u32)(t8 - 0x1u);
                    u32 t10 = t8;
                    u32 t11 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v14 + 0x8), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t11 != 0) {
                        continue;
                    } else {
                        m4 = t9;
                        break;
                    }
                }
                if (!((s32)m4 > (s32)0x0u)) {
                    u64 v15 = At<u64>(loc8, 0x8);
                    u64 v16 = At<u64>((void*)v15, 0x0);
                    u64 v17 = At<u64>((void*)v16, 0x8);
                    ((void (*)(u64))v17)(v15);
                }
            }
            u64 r4 = Fn_FilteredIterator_Next((loc8 + 0x10), JUNK_X(1), JUNK_X(2));
            u64 v18 = At<u64>(loc8, 0x18);
            if ((u8*)v18 != (u8*)t3) {
                l0 = v18;
                continue;
            } else {
                m15 = r4;
                break;
            }
        }
        m22 = m15;
    }
    return m22;
}
