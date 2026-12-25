// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
void Fn_7100524CF4(u64) __asm__("Fn_7100524CF4");

struct Obj524BAC {
    u8 mPad0[0x10];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x18];
    u64 mUnk38;  // 0x38
};

u64 Fn_7100524BAC(Obj524BAC* self) __asm__("Fn_7100524BAC");

// 0x7100524BAC
u64 Fn_7100524BAC(Obj524BAC* self) {
    u64 v0 = self->mUnk38;
    u64 m10;
    if (v0 != 0) {
        u64 v1 = At<u64>(G_710182C348, 0x10);  // cold
        u64 v2 = At<u64>(G_710182C348, 0);  // cold
        u64 t0 = (u64)(v0 - v2);  // cold
        u64 t1 = (u64)(t0 >> 17);  // cold
        u64 t2 = (u64)(t1 & 0x7FFFFFFFFFF8ull);  // cold
        u64 v3 = At<u64>((u8*)v1 + (u64)t2, 0x0);  // cold
        u64 v4 = At<u64>(G_710182C368, 0);  // cold
        u64 t4 = (u64)((v3 == 0x0ull) ? v4 : v3);  // cold
        u64 m4;  // cold
        if (t4 == 0) {  // cold
            m4 = t4;  // cold
        } else {
            u64 v5 = At<u64>((void*)t4, 0x0);  // cold
            u64 v6 = At<u64>((void*)v5, 0x30);  // cold
            u64 r0 = ((u64 (*)(u64, u64))v6)(t4, v0);  // cold
            m4 = r0;  // cold
        }
        m10 = m4;  // cold
    } else {
        m10 = (u64)(u64)self;
    }
    u64 v7 = self->mUnk18;
    u64 v8 = (u64)(s32)self->mUnk10;
    u64 m23;
    u64 m22;
    if ((u32)v8 == 0) {
        m23 = v7;
        m22 = m10;
    } else {
        u64 t5 = (u64)(v8 << 3);
        u64 m19;
        u64 l0 = m10;
        u64 l1 = v7;
        u64 l2 = t5;
        for (;;) {
            u64 v9 = At<u64>((void*)l1, 0x0);
            u64 m18;
            if (v9 == 0) {
                m18 = l0;
            } else {
                At<u64>((void*)l1, 0x0) = 0x0;
                Fn_7100524CF4(v9);
                u64 v10 = At<u64>(G_710182C348, 0);
                u64 t6 = (u64)(v9 - v10);
                u64 v11 = At<u64>(G_710182C348, 0x10);
                u64 t7 = (u64)(t6 >> 17);
                u64 t8 = (u64)(t7 & 0x7FFFFFFFFFF8ull);
                u64 v12 = At<u64>((u8*)v11 + (u64)t8, 0x0);
                u64 v13 = At<u64>(G_710182C368, 0);
                u64 t10 = (u64)((v12 == 0x0ull) ? v13 : v12);
                u64 m16;
                if (t10 == 0) {
                    m16 = t10;
                } else {
                    u64 v14 = At<u64>((void*)t10, 0x0);
                    u64 v15 = At<u64>((void*)v14, 0x30);
                    u64 r2 = ((u64 (*)(u64, u64))v15)(t10, v9);
                    m16 = r2;
                }
                m18 = m16;
            }
            u64 t11 = (u64)(l2 - 0x8ull);
            if (l2 != 0x8ull) {
                u64 nl0 = m18;
                u64 nl1 = (u64)((u64)l1 + 0x8);
                u64 nl2 = t11;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m19 = m18;
                break;
            }
        }
        u64 v16 = self->mUnk18;
        m23 = v16;
        m22 = m19;
    }
    if (m23 != 0) {
        u64 v17 = At<u64>(G_710182C348, 0x10);  // cold
        u64 v18 = At<u64>(G_710182C348, 0);  // cold
        u64 t12 = (u64)(m23 - v18);  // cold
        u64 t13 = (u64)(t12 >> 17);  // cold
        u64 t14 = (u64)(t13 & 0x7FFFFFFFFFF8ull);  // cold
        u64 v19 = At<u64>((u8*)v17 + (u64)t14, 0x0);  // cold
        u64 v20 = At<u64>(G_710182C368, 0);  // cold
        u64 t16 = (u64)((v19 == 0x0ull) ? v20 : v19);  // cold
        if (t16 == 0) {  // cold
            return t16;  // cold
        } else {
            u64 v21 = At<u64>((void*)t16, 0x0);  // cold
            u64 v22 = At<u64>((void*)v21, 0x30);  // cold
            return ((u64 (*)(u64, u64, u64))v22)(t16, m23, v22);  // cold
        }
    } else {
        return m22;
    }
}
