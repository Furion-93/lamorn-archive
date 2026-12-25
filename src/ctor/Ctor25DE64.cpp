// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u64 G_710182C348 __asm__("g_710182C348");
extern u64 G_710182C358 __asm__("g_710182C358");
extern u64 G_710182C368 __asm__("g_710182C368");
u64 Fn_ReleaseBlobsBB3F5C(void*) __asm__("_Z18ReleaseBlobsBB3F5CP10ListBB3F5C");

struct Obj25DE64 {
    u8 mPad0[0x100];
    u32 mUnk100;  // 0x100
    u8 mPad104[0x4];
    u64 mUnk108;  // 0x108
};

void Get25DE64(Obj25DE64* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x710025DE64
void Get25DE64(Obj25DE64* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk108;
    u64 v1 = (u64)(s32)self->mUnk100;
    u64 m11;
    if ((u32)v1 == 0) {
        m11 = v0;
    } else {
        u64 t0 = (u64)(v0 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x18u);
        u64 l10 = v0;
        for (;;) {
            u64 v2 = At<u64>((void*)l10, 0x8);
            if (v2 != 0) {
                u32 m2;  // warm 10
                for (;;) {  // warm 10
                    u32 t1 = __atomic_load_n((u32*)((u8*)v2 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t2 = (u32)(t1 - 0x1u);
                    u32 t3 = t1;
                    u32 t4 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v2 + 0x8), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t4 != 0) {
                        continue;
                    } else {
                        m2 = (u32)(t1 != 0x1u);
                        break;
                    }
                }
                if (!(m2 != 0)) {  // warm 10
                    u64 v3 = At<u64>((void*)l10, 0x8);
                    if (!(v3 == 0)) {
                        u64 v4 = G_710182C348;
                        u64 t5 = (u64)(v3 - v4);
                        u64 v5 = G_710182C358;
                        u64 t6 = (u64)(t5 >> 17);
                        u64 t7 = (u64)(t6 & 0x7FFFFFFFFFF8ull);
                        u64 t8 = (u64)((u8*)v5) + t7;
                        u64 v6 = At<u64>((void*)t8, 0x0);
                        u64 v7 = G_710182C368;
                        u64 t9 = (u64)((v6 == 0x0ull) ? v7 : v6);
                        if (!(t9 == 0)) {
                            u64 v8 = At<u64>((void*)t9, 0x0);
                            u64 v9 = At<u64>((void*)v8, 0x30);
                            ((u64 (*)(u64, u64))v9)(t9, v3);
                        }
                    }
                }
            }
            if ((u64)(u64)((u8*)l10 + 0x18) != t0) {
                u64 nl10 = (u64)(u64)(u8*)l10 + 0x18;
                l10 = nl10;
                continue;
            } else {
                break;
            }
        }
        u64 v10 = self->mUnk108;
        m11 = v10;
    }
    if (m11 != 0) {
        u64 v11 = G_710182C358;  // cold
        u64 v12 = G_710182C348;  // cold
        u64 t10 = (u64)(m11 - v12);  // cold
        u64 t11 = (u64)(t10 >> 17);  // cold
        u64 t12 = (u64)(t11 & 0x7FFFFFFFFFF8ull);  // cold
        u64 t13 = (u64)((u8*)v11) + t12;  // cold
        u64 v13 = At<u64>((void*)t13, 0x0);  // cold
        u64 v14 = G_710182C368;  // cold
        u64 t14 = (u64)((v13 == 0x0ull) ? v14 : v13);  // cold
        if (!(t14 == 0)) {  // cold
            u64 v15 = At<u64>((void*)t14, 0x0);
            u64 v16 = At<u64>((void*)v15, 0x30);
            ((void (*)(u64, u64))v16)(t14, m11);
        }
    }
    Fn_ReleaseBlobsBB3F5C((u8*)self + 0x8);
}
