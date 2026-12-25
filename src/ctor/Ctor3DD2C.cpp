// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017D2D58[] __asm__("g_71017D2D58");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
void Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo") NOCAPTURE;
void Fn_memcpy(void*, u64, u64) __asm__("memcpy") NOCAPTURE;

struct Obj3DD2C {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x4];
    u64 mUnk40;  // 0x40
};

void Fn_710003DD2C(Obj3DD2C* self, u64 a1, u32 a2, f32 f0) __asm__("Fn_710003DD2C");

// 0x710003DD2C
void Fn_710003DD2C(Obj3DD2C* self, u64 a1, u32 a2, f32 f0) {
    alignas(8) u8 loc8[0x48];
    u64 v0 = self->mUnk40;
    if (v0 != 0) {
        u32 v1 = self->mUnk38;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = v0;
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
            f32 r0 = ((f32 (*)(u64, u64, u32, u32))m0)(t0, a1, (u64)(u32)a2, (u64)v1);
            if (v7 == 0) {
                break;
            } else {
                f32 nl0 = r0;
                u64 nl1 = 0x0;
                u64 nl2 = v7;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            }
        }
    }
    u32 t2 = (u32)((u32)a2 - 0x1u);
    if (!(t2 > 0x5u)) {
        u32 t3 = (u32)(0x2Fu >> (t2 & 31));
        if (!(((t3 >> 0) & 1) == 0)) {
            u64 t4 = (u64)(G_71017D2D58) + ((u64)(s32)t2 << 3);
            u64 v8 = At<u64>((void*)t4, 0x0);
            u64 v9 = self->mUnk20;
            u32 v10 = At<u32>((void*)v8, 0x0);
            u32 v11 = self->mUnk18;
            u64 v12 = At<u64>((void*)v9, 0x38);
            At<u32>(loc8, 0x0) = v11;
            At<u8>(loc8, 0x34) = 0x1;
            Fn_memcpy((loc8 + 0x4), v12, 0x30);
            At<u64>(loc8, 0x38) = 0x0;
            At<void*>(loc8, 0x40) = G_7101825338;
            for (;;) {
                u32 t5 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                u32 t6 = (u32)(t5 + 0x1u);
                u32 t7 = t5;
                u32 t8 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t8 != 0) {
                    continue;
                } else {
                    break;
                }
            }
            u64 v13 = self->mUnk10;
            u64 v14 = (u64)(s32)At<u32>((void*)v13, 0x30);
            if (!((u32)v14 == 0)) {
                u64 v15 = At<u64>((void*)v13, 0x38);
                u64 t9 = (u64)(v14 << 6);
                u64 l3 = v15;
                u64 l4 = t9;
                for (;;) {
                    u32 v16 = At<u32>((void*)l3, 0x0);
                    if (v16 == v10) {
                        Fn_FireConnection(self, a1, l3, (loc8 + 0x38), (loc8 + 0x0));
                    }
                    u64 t10 = (u64)(l4 - 0x40ull);
                    if (l4 != 0x40ull) {
                        u64 nl3 = (u64)((u64)l3 + 0x40);
                        u64 nl4 = t10;
                        l3 = nl3;
                        l4 = nl4;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            u64 v17 = At<u64>(loc8, 0x40);
            u32 m22;
            for (;;) {
                u32 t11 = __atomic_load_n((u32*)((u8*)v17 + 0x8), __ATOMIC_ACQUIRE);
                u32 t12 = (u32)(t11 - 0x1u);
                u32 t13 = t11;
                u32 t14 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v17 + 0x8), &t13, t12, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t14 != 0) {
                    continue;
                } else {
                    m22 = t12;
                    break;
                }
            }
            if ((s32)m22 <= (s32)0x0u) {
                u64 v18 = At<u64>(loc8, 0x40);
                u64 v19 = At<u64>((void*)v18, 0x0);
                u64 v20 = At<u64>((void*)v19, 0x8);
                ((void (*)(u64))v20)(v18);
            }
        }
    }
}
