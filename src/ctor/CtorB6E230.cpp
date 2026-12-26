// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_710005FD88(u64, void*, void*, void*, void*, void*, void*) __asm__("Fn_710005FD88");
void Free(u64) __asm__("_Z4FreePv");
u64 InitB6E474(u64, void*, void*, void*, void*, void*, void*, u64) __asm__("_Z10InitB6E474P9ObjB6E474PhS1_S1_mmmm");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");
void RawMemset(u64, int, u64) __asm__("memset");

struct ObjB6E230 {
    u8 mPad00[0x24];
    u32 mUnk24;  // 0x24
    u8 mPad28[0x18];
    u64 mUnk40;  // 0x40
    u8 mPad48[0x8];
    u64 mUnk50;  // 0x50
};

struct Arg1_B6E230 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

struct Arg2_B6E230 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

struct Arg3_B6E230 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0xC4];
    u8 mUnkC8;  // 0xC8
};

u64 Fn_7100B6E230(ObjB6E230* self, Arg1_B6E230* a1, Arg2_B6E230* a2, Arg3_B6E230* a3, u64 a4) __asm__("Fn_7100B6E230");

// 0x7100B6E230
u64 Fn_7100B6E230(ObjB6E230* self, Arg1_B6E230* a1, Arg2_B6E230* a2, Arg3_B6E230* a3, u64 a4) {
    alignas(8) u8 loc0[0xC];
    alignas(4) u8 locC[0x24];
    u32 v0 = self->mUnk24;
    u64 v1 = (u64)(s32)a1->mUnk00;
    u32 m31;
    if (v1 != (u64)v0) {
        if (!(v1 >= (u64)v0)) {
            u64 v2 = (u64)(s32)a1->mUnk04;
            u64 m11;
            u64 m12;
            if (v2 < (u64)v0) {
                u64 t0 = (u64)((u64)v0 << 2);
                u64 r0 = AllocArrayTagged(t0, kAllocTag, 0);
                u64 v3 = (u64)(s32)a1->mUnk00;
                At<u64>(loc0, 0) = r0;
                u64 v4 = a1->mUnk08;
                u64 m2;
                if ((u32)v3 == 0) {
                    m2 = v4;
                } else {
                    u64 t1 = (u64)(v3 << 2);
                    u64 l0 = v4;
                    u64 l1 = r0;
                    u64 l2 = t1;
                    for (;;) {
                        u32 v5 = At<u32>((void*)l0, 0);
                        u64 t2 = (u64)(l2 - 4);
                        At<u32>((void*)l1, 0) = v5;
                        if (l2 == 4) {
                            break;
                        }
                        l0 = (u64)(u8*)l0 + 0x4;
                        l1 = (u64)(u8*)l1 + 0x4;
                        l2 = t2;
                    }
                    m2 = a1->mUnk08;
                }
                Free(m2);
                u64 v7 = At<u64>(loc0, 0);
                a1->mUnk04 = v0;
                a1->mUnk08 = v7;
                u64 v8 = (u64)(s32)a1->mUnk00;
                m11 = v8;
                m12 = v7;
            } else {
                u64 v9 = a1->mUnk08;
                m11 = v1;
                m12 = v9;
            }
            u64 t3 = (u64)((u64)v0 - m11);
            if (!((s64)(u64)v0 <= (s64)m11)) {
                u64 t4 = (u64)(m12 + (m11 << 2));
                u64 t5 = (u64)(t3 << 2);
                RawMemset(t4, 0, t5);
            }
        }
        a1->mUnk00 = v0;
        m31 = self->mUnk24;
    } else {
        m31 = v0;
    }
    u64 v11 = (u64)(s32)a2->mUnk00;
    if ((u64)m31 != v11) {
        if (!((u64)m31 <= v11)) {
            u64 v12 = (u64)(s32)a2->mUnk04;
            u64 m43;
            u64 m44;
            if ((u64)m31 > v12) {
                u64 t6 = (u64)((u64)m31 << 2);
                u64 r3 = AllocArrayTagged(t6, kAllocTag, 0);
                u64 v13 = (u64)(s32)a2->mUnk00;
                At<u64>(loc0, 0) = r3;
                u64 v14 = a2->mUnk08;
                u64 m34;
                if ((u32)v13 == 0) {
                    m34 = v14;
                } else {
                    u64 t7 = (u64)(v13 << 2);
                    u64 l3 = v14;
                    u64 l4 = r3;
                    u64 l5 = t7;
                    for (;;) {
                        u32 v15 = At<u32>((void*)l3, 0);
                        u64 t8 = (u64)(l5 - 4);
                        At<u32>((void*)l4, 0) = v15;
                        if (l5 == 4) {
                            break;
                        }
                        l3 = (u64)(u8*)l3 + 0x4;
                        l4 = (u64)(u8*)l4 + 0x4;
                        l5 = t8;
                    }
                    m34 = a2->mUnk08;
                }
                Free(m34);
                u64 v17 = At<u64>(loc0, 0);
                a2->mUnk04 = m31;
                a2->mUnk08 = v17;
                u64 v18 = (u64)(s32)a2->mUnk00;
                m43 = v18;
                m44 = v17;
            } else {
                u64 v19 = a2->mUnk08;
                m43 = v11;
                m44 = v19;
            }
            u64 t9 = (u64)((u64)m31 - m43);
            if (!((s64)(u64)m31 <= (s64)m43)) {
                u64 t10 = (u64)(m44 + (m43 << 2));
                u64 t11 = (u64)(t9 << 2);
                RawMemset(t10, 0, t11);
            }
        }
        a2->mUnk00 = m31;
    }
    u32 v20 = a3->mUnk00;
    if (v20 != 0) {
        u32 v21 = (u32)a3->mUnkC8;
        u64 l6 = (u64)(u8*)a3 + 0xC;
        u64 l7 = (u64)(locC + 0x2);
        u64 l8 = 0;
        for (;;) {
            u32 t12 = (u32)(v21 >> ((u32)l8 & 31));
            if (!(((t12 >> 0) & 1) == 0)) {
                f32 v22 = At<f32>((void*)l6, -8);
                f32 v23 = At<f32>((void*)l6, -4);
                f32 v24 = At<f32>((void*)l6, 0);
                u32 t13 = (u32)((v22 >= 0.0f) ? 0 : 3);
                u32 t14 = (u32)((v22 >= 0.0f) ? 3 : 0);
                At<u8>((void*)l7, -2) = (u8)t13;
                At<u8>((void*)l7, 0x1) = (u8)t14;
                u32 t15 = (u32)((!(v23 >= 0.0f)) ? 4 : 0 + 1);
                u32 t16 = (u32)((v23 >= 0.0f) ? 4 : 0 + 1);
                At<u8>((void*)l7, -1) = (u8)t15;
                At<u8>((void*)l7, 0x2) = (u8)t16;
                u32 t17 = (u32)((v24 >= 0.0f) ? 2 : 5);
                At<u8>((void*)l7, 0) = (u8)t17;
                u32 t18 = (u32)((v24 >= 0.0f) ? 5 : 2);
                At<u8>((void*)l7, 0x3) = (u8)t18;
            }
            if ((u64)v20 != (u64)((u8*)l8 + 0x1)) {
                l6 = (u64)(u8*)l6 + 0x10;
                l7 = (u64)(u8*)l7 + 0x6;
                l8 = (u64)(u8*)l8 + 0x1;
                continue;
            } else {
                break;
            }
        }
    }
    u8* v25 = (u8*)self->mUnk40;
    u64 v26 = self->mUnk50;
    u64 t19 = (u64)(v26 + (u64)At<u32>(v25, 0));
    u64 m69;
    if ((u64)a4 != 0) {
        u64 r6 = InitB6E474(t19, a1, a2, self, (u8*)self + 0xC, a3, (locC + 0), a4);
        m69 = r6;
    } else {
        u64 r7 = Fn_710005FD88(t19, a1, a2, self, (u8*)self + 0xC, a3, (locC + 0));
        m69 = r7;
    }
    return m69;
}
