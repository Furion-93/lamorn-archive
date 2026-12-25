// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100AF375C(u64, u64) __asm__("Fn_7100AF375C");
void Fn_7100AF37C0(u64, void*) __asm__("Fn_7100AF37C0");
void Fn_7100AF3860(u64, u64, u64, u64, u64, u64, u64, u64) __asm__("Fn_7100AF3860");

struct ObjAF358C {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad5[0x3];
    u32 mUnk08;  // 0x08
};

void InitAF358C(ObjAF358C* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7);

// 0x7100AF358C
void InitAF358C(ObjAF358C* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    alignas(16) u8 frame[0x70];
    u64 v0 = (u64)(s32)self->mUnk00;
    u32 v1 = (u32)self->mUnk04;
    u32 m36;
    u64 m24;
    u64 m25;
    u64 m27;
    u64 m30;
    u64 m31;
    u64 m32;
    u64 m33;
    u64 m34;
    if (((u32)(u64)(u64)(u8*)v0 + 0x1 >= 0x81u) ? v1 == 0x0u : 0) {
        At<u64>(frame, 0x10) = a1;
        self->mUnk04 = 0x1;
        u64 t0 = (u64)((u64)(u64)self + 0x6C10ull);
        At<u64>(frame, 0x30) = a2;
        At<u64>(frame, 0x18) = a3;
        At<u64>(frame, 0x38) = a5;
        At<u64>(frame, 0x28) = a6;
        At<u64>(frame, 0x20) = a7;
        At<u64>(frame, 0x8) = a4;
        Fn_7100AF37C0(t0, (u8*)v0 + 0x1);
        u64 v2 = (u64)(s32)self->mUnk08;
        At<void*>(frame, 0x58) = self;
        if (!((u32)v2 == 0)) {
            u64 v3 = At<u64>(frame, 0x58);
            u64 t1 = (u64)((u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0xD8u);
            u64 l0 = (u64)(u64)(u8*)v3 + 0xC;
            u64 l1 = t1;
            for (;;) {
                Fn_7100AF375C(t0, l0);
                u64 t2 = (u64)(l1 - 0xD8ull);
                if (l1 != 0xD8ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0xD8;
                    u64 nl1 = t2;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v4 = At<u64>(frame, 0x58);
        u64 v5 = At<u64>(frame, 0x8);
        u64 v6 = At<u64>(frame, 0x10);
        u64 v7 = At<u64>(frame, 0x18);
        u64 v8 = At<u64>(frame, 0x20);
        u64 v9 = At<u64>(frame, 0x38);
        u64 v10 = At<u64>(frame, 0x28);
        u64 v11 = At<u64>(frame, 0x30);
        u64 v12 = At<u64>((void*)v4, 0x6C18);
        At<u64>((void*)v4, 0x6C20) = v12;
        u32 v13 = (u32)At<u8>((void*)v4, 0x4);
        m36 = v13;
        m24 = v4;
        m25 = v6;
        m27 = v11;
        m30 = v7;
        m31 = v5;
        m32 = v9;
        m33 = v10;
        m34 = v8;
    } else {
        m36 = v1;
        m24 = (u64)(u64)self;
        m25 = a1;
        m27 = a2;
        m30 = a3;
        m31 = a4;
        m32 = a5;
        m33 = a6;
        m34 = a7;
    }
    u64 m61;
    if (m36 != 0) {
        u64 t3 = (u64)(m24 + 0x6C10ull);
        Fn_7100AF3860(t3, m25, m27, m30, m31, m32, m33, m34);
        u64 v14 = At<u64>((void*)m24, 0x6C18);
        At<u64>((void*)m24, 0x6C20) = v14;
        m61 = m24;
    } else {
        u64 v15 = (u64)(s32)At<u32>((void*)m24, 0x8);
        f32 v16 = At<f32>((void*)m30, 0x0);
        u64 t4 = (u64)((u64)(u64)((u8*)m24 + 0xC) + (u64)(s64)(s32)(u32)v15 * (u64)(s64)(s32)0xD8u);
        u32 v17 = (u32)At<u8>((void*)m25, 0x0);
        u32 v18 = (u32)At<u8>((void*)m27, 0x0);
        u32 v19 = (u32)At<u8>((void*)m32, 0x0);
        u32 v20 = (u32)At<u8>((void*)m33, 0x0);
        u32 v21 = (u32)At<u8>((void*)m34, 0x0);
        At<f32>((void*)t4, 0x0) = v16;
        u64 v22 = (u64)(s32)At<u32>((void*)m31, 0x0);
        At<u32>((void*)t4, 0x4) = (u32)v22;
        if (!((u32)v22 == 0)) {
            u64 t5 = (u64)((u64)(u64)((u8*)m24 + 0xC) + (u64)(s64)(s32)(u32)v15 * (u64)(s64)(s32)0xD8u);
            u64 t6 = (u64)(t5 + 0x8ull);
            u64 l2 = v22;
            u64 l3 = t6;
            u64 l4 = (u64)(u64)(u8*)m31 + 0x4;
            for (;;) {
                u64 v23 = At<u64>((void*)l4, 0x0);
                u64 v24 = At<u64>((void*)l4, 0x8);
                u64 t7 = (u64)(l2 - 0x1ull);
                At<u64>((void*)l3, 0x0) = v23;
                At<u64>((void*)l3, 0x8) = v24;
                if (l2 != 0x1ull) {
                    u64 nl2 = t7;
                    u64 nl3 = (u64)(u64)(u8*)l3 + 0x10;
                    u64 nl4 = (u64)(u64)(u8*)l4 + 0x10;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 t8 = (u64)((u64)(u64)((u8*)m24 + 0xC) + (u64)(s64)(s32)(u32)v15 * (u64)(s64)(s32)0xD8u);
        u64 v25 = (u64)(s32)At<u32>((void*)m31, 0x64);
        At<u32>((void*)t8, 0x68) = (u32)v25;
        if (!((u32)v25 == 0)) {
            u64 t9 = (u64)((u64)(u64)((u8*)m24 + 0xC) + (u64)(s64)(s32)(u32)v15 * (u64)(s64)(s32)0xD8u);
            u64 t10 = (u64)(t9 + 0x6Cull);
            u64 l5 = v25;
            u64 l6 = t10;
            u64 l7 = (u64)(u64)(u8*)m31 + 0x68;
            for (;;) {
                u64 v26 = At<u64>((void*)l7, 0x0);
                u64 t11 = (u64)(l5 - 0x1ull);
                u32 v27 = At<u32>((void*)l7, 0x8);
                At<u32>((void*)l6, 0x8) = v27;
                At<u64>((void*)l6, 0x0) = v26;
                if (l5 != 0x1ull) {
                    u64 nl5 = t11;
                    u64 nl6 = (u64)(u64)(u8*)l6 + 0xC;
                    u64 nl7 = (u64)(u64)(u8*)l7 + 0xC;
                    l5 = nl5;
                    l6 = nl6;
                    l7 = nl7;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 t12 = (u64)((u64)(u64)((u8*)m24 + 0xC) + (u64)(s64)(s32)(u32)v15 * (u64)(s64)(s32)0xD8u);
        u32 v28 = (u32)At<u8>((void*)m31, 0xC8);
        At<u8>((void*)t12, 0xD4) = (u8)v21;
        At<u8>((void*)t12, 0xD0) = (u8)v17;
        At<u8>((void*)t12, 0xD1) = (u8)v18;
        At<u8>((void*)t12, 0xD2) = (u8)v19;
        At<u8>((void*)t12, 0xD3) = (u8)v20;
        At<u8>((void*)t12, 0xCC) = (u8)v28;
        u32 v29 = At<u32>((void*)m24, 0x8);
        u32 t13 = (u32)(v29 + 0x1u);
        At<u32>((void*)m24, 0x8) = t13;
        m61 = m24;
    }
    u32 v30 = At<u32>((void*)m61, 0x0);
    u32 t14 = (u32)(v30 + 0x1u);
    At<u32>((void*)m61, 0x0) = t14;
}
