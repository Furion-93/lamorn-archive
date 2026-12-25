// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100EF7514[] __asm__("g_7100EF7514");
f32 Fn_Init1FD15C(void*, u64, u64, void*, u64, void*, u64, u64, u64, void*) __asm__("_Z10Init1FD15CP9Obj1FD15CPhmS1_mmmmmS1_");
u64 Fn_ReserveArraysB5B790(void*, u64) __asm__("_Z19ReserveArraysB5B790P17ArraysArrayB5B790m");

struct Obj1FCFD0 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u32 mUnk24;  // 0x24
    u64 mUnk28;  // 0x28
    u8 mPad30[0x30];
    u32 mUnk60;  // 0x60
    u8 mPad64[0x60];
    u32 mUnkC4;  // 0xC4
    u8 mPadC8[0x60];
    u8 mUnk128;  // 0x128
};

void Init1FCFD0(Obj1FCFD0* self, u64 a1, u64 a2, u8* a3, f32 f0);

// 0x71001FCFD0
void Init1FCFD0(Obj1FCFD0* self, u64 a1, u64 a2, u8* a3, f32 f0) {
    alignas(16) u8 loc10[0x130];
    u64 v0 = (u64)(s32)At<u32>(a3, 0x0);
    u64 m49;
    if ((u32)v0 == 0) {
        m49 = (u64)(u64)self;
    } else {
        u32 v1 = self->mUnk20;
        u64 m41;
        if (v1 != 0) {
            u64 t0 = (u64)((u64)(u64)((u8*)a3 + 0x4) + (u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x5Cu);
            u64 m4;
            f32 l0 = f0;
            u64 l1 = (u64)(u64)self;
            u64 l2 = (u64)(u64)(u8*)a3 + 0x4;
            for (;;) {
                At<u8>(loc10, 0xCC) = 0x0;
                f32 r0 = Fn_Init1FD15C(self, l2, a2, (u8*)self + 0x60, a1, G_7100EF7514, 0x0, 0x0, 0x0, (loc10 + 0x0));
                if ((u64)(u64)((u8*)l2 + 0x5C) != t0) {
                    f32 nl0 = r0;
                    u64 nl1 = 0x0;
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x5C;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    m4 = 0x0;
                    break;
                }
            }
            m41 = m4;
        } else {
            u64 v2 = self->mUnk18;
            At<u8>((void*)v2, 0x0) = 0x0;
            u32 v3 = self->mUnk20;
            u32 v4 = self->mUnk24;
            u32 m12;
            u64 m10;
            if ((s32)v3 >= (s32)v4) {
                u32 t1 = (u32)(v4 << 1);
                u32 t2 = (u32)((v4 == 0x0u) ? 0x4u : t1);
                u64 t3 = (u64)(s32)t2;
                u64 r1 = Fn_ReserveArraysB5B790((u8*)self + 0x20, t3);
                u32 v5 = self->mUnk20;
                m12 = v5;
                m10 = r1;
            } else {
                m12 = v3;
                m10 = (u64)(u64)self;
            }
            u64 v6 = self->mUnk28;
            u32 t4 = (u32)(m12 + 0x1u);
            self->mUnk20 = t4;
            u64 t5 = (u64)(s32)m12;
            u64 t6 = (u64)(v6 + (u64)(s64)(s32)m12 * (u64)(s64)(s32)0xCCu);
            u64 v7 = (u64)(s32)self->mUnk60;
            At<u32>((void*)t6, 0x0) = (u32)v7;
            if (!((u32)v7 == 0)) {
                u64 t7 = (u64)(t6 + 0x4ull);
                u64 l3 = v7;
                u64 l4 = t7;
                u64 l5 = (u64)(u64)(u8*)self + 0x64;
                for (;;) {
                    u64 v8 = At<u64>((void*)l5, 0x0);
                    u64 v9 = At<u64>((void*)l5, 0x8);
                    u64 t8 = (u64)(l3 - 0x1ull);
                    At<u64>((void*)l4, 0x0) = v8;
                    At<u64>((void*)l4, 0x8) = v9;
                    if (l3 != 0x1ull) {
                        u64 nl3 = t8;
                        u64 nl4 = (u64)(u64)(u8*)l4 + 0x10;
                        u64 nl5 = (u64)(u64)(u8*)l5 + 0x10;
                        l3 = nl3;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            u64 t9 = (u64)(v6 + (u64)(s64)(s32)(u32)t5 * (u64)(s64)(s32)0xCCu);
            u64 v10 = (u64)(s32)self->mUnkC4;
            At<u32>((void*)t9, 0x64) = (u32)v10;
            if (!((u32)v10 == 0)) {
                u64 t10 = (u64)(v6 + (u64)(s64)(s32)(u32)t5 * (u64)(s64)(s32)0xCCu);
                u64 t11 = (u64)(t10 + 0x68ull);
                u64 l6 = v10;
                u64 l7 = t11;
                u64 l8 = (u64)(u64)(u8*)self + 0xC8;
                for (;;) {
                    u64 v11 = At<u64>((void*)l8, 0x0);
                    u64 t12 = (u64)(l6 - 0x1ull);
                    u32 v12 = At<u32>((void*)l8, 0x8);
                    At<u32>((void*)l7, 0x8) = v12;
                    At<u64>((void*)l7, 0x0) = v11;
                    if (l6 != 0x1ull) {
                        u64 nl6 = t12;
                        u64 nl7 = (u64)(u64)(u8*)l7 + 0xC;
                        u64 nl8 = (u64)(u64)(u8*)l8 + 0xC;
                        l6 = nl6;
                        l7 = nl7;
                        l8 = nl8;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            u64 t13 = (u64)(v6 + (u64)(s64)(s32)(u32)t5 * (u64)(s64)(s32)0xCCu);
            u32 v13 = (u32)self->mUnk128;
            At<u8>((void*)t13, 0xC8) = (u8)v13;
            u64 v14 = (u64)(s32)At<u32>(a3, 0x0);
            u64 m33;
            if ((u32)v14 == 0) {
                m33 = m10;
            } else {
                u64 t14 = (u64)((u64)(u64)((u8*)a3 + 0x4) + (u64)(s64)(s32)(u32)v14 * (u64)(s64)(s32)0x5Cu);
                u64 m27;
                u64 l9 = m10;
                u64 l10 = (u64)(u64)(u8*)a3 + 0x4;
                for (;;) {
                    At<u8>(loc10, 0xCC) = 0x0;
                    u64 r2 = ((u64 (*)(void*, u64, u64, void*, u64, void*, u64, u64, u64, void*))Fn_Init1FD15C)(self, l10, a2, (u8*)self + 0x60, a1, G_7100EF7514, 0x0, 0x0, 0x0, (loc10 + 0x0));
                    if ((u64)(u64)((u8*)l10 + 0x5C) != t14) {
                        u64 nl9 = r2;
                        u64 nl10 = (u64)(u64)(u8*)l10 + 0x5C;
                        l9 = nl9;
                        l10 = nl10;
                        continue;
                    } else {
                        m27 = r2;
                        break;
                    }
                }
                m33 = m27;
            }
            m41 = m33;
        }
        m49 = m41;
    }
}
