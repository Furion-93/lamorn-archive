// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100060614[] __asm__("g_7100060614");
extern u8 G_7100BA6420[] __asm__("g_7100BA6420");
extern u8 G_7100E4EFE4[] __asm__("g_7100E4EFE4");
extern u8 G_7100E4F02C[] __asm__("g_7100E4F02C");
extern u8 G_71017B2CB0[] __asm__("g_71017B2CB0");
extern u8 G_71017B2D48[] __asm__("g_71017B2D48");
u64 Fn_AllocGameBlock(s32, s32) __asm__("_Z14AllocGameBlockii");

struct ObjBA6D10 {
    u8 mPad0[0x48];
    u64 mUnk48;  // 0x48
};

u64 InitBA6D10(ObjBA6D10* self, u8* a1, u8* a2, f32 f0);

// 0x7100BA6D10
u64 InitBA6D10(ObjBA6D10* self, u8* a1, u8* a2, f32 f0) {
    alignas(16) u8 frame[0x50];
    u64 v0 = self->mUnk48;
    u64 v1 = At<u64>(a1, 0xB8);
    u64 v2 = At<u64>((void*)v0, 0x8);
    u64 v3 = At<u64>((void*)v2, 0x48);
    u64 t0 = (u64)(v1 & v3);
    u64 m43;
    if ((u64)(v1 & v3) != 0) {
        u32 v4 = At<u32>((void*)v0, 0x4);
        u64 t1 = (u64)(v0 + (u64)v4);
        u64 v5 = At<u64>(a1, 0x78);
        u32 v6 = At<u32>((void*)v5, 0x0);
        u32 v7 = At<u32>((void*)v5, 0x4);
        u64 t2 = (u64)(s32)v6;
        u32 t3 = (u32)((u32)t2 + 0x30u);
        u64 m19;
        u64 m15;
        u64 m13;
        u64 m14;
        if ((s32)t3 > (s32)v7) {
            u64 m11;
            u64 m8;
            u32 m9;
            u64 m6;
            u64 m4;
            u64 m5;
            f32 l0 = f0;
            u64 l1 = (u64)(u64)self;
            u64 l2 = (u64)(u64)a1;
            u64 l3 = t1;
            u64 l4 = v5;
            u64 l5 = 0x0;
            u64 l6 = (u64)v7;
            for (;;) {
                u32 t4 = (u32)((u32)l6 + (u32)l5);
                u32 t5 = (u32)(t4 + 0x30u);
                u64 v8 = At<u64>((void*)l4, 0x8);
                u64 m3;
                u64 m0;
                u64 m1;
                u64 m2;
                if (v8 == 0) {
                    At<u64>(frame, 0x18) = l1;
                    At<u64>(frame, 0x8) = l3;
                    At<u64>(frame, 0x10) = l2;
                    u64 r0 = Fn_AllocGameBlock((u64)t5, 0x30);
                    u64 v9 = At<u64>(frame, 0x8);
                    u64 v10 = At<u64>(frame, 0x10);
                    u64 v11 = At<u64>(frame, 0x18);
                    At<u64>((void*)l4, 0x8) = r0;
                    m3 = r0;
                    m0 = v11;
                    m1 = v10;
                    m2 = v9;
                } else {
                    m3 = v8;
                    m0 = l1;
                    m1 = l2;
                    m2 = l3;
                }
                u32 v12 = At<u32>((void*)m3, 0x0);
                u32 v13 = At<u32>((void*)m3, 0x4);
                u64 t6 = (u64)(s32)v12;
                u32 t7 = (u32)((u32)t6 + 0x30u);
                if ((s32)t7 > (s32)v13) {
                    u64 nl1 = m0;
                    u64 nl2 = m1;
                    u64 nl3 = m2;
                    u64 nl4 = m3;
                    u64 nl5 = (u64)t5;
                    u64 nl6 = (u64)v13;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    l6 = nl6;
                    continue;
                } else {
                    m11 = m3;
                    m8 = t6;
                    m9 = t7;
                    m6 = m2;
                    m4 = m0;
                    m5 = m1;
                    break;
                }
            }
            u64 t8 = (u64)(m11 + m8);
            At<u32>((void*)m11, 0x0) = m9;
            u64 t9 = (u64)(t8 + 0x10ull);
            m19 = t9;
            m15 = m6;
            m13 = m4;
            m14 = m5;
        } else {
            u64 t10 = (u64)(v5 + t2);
            At<u32>((void*)v5, 0x0) = t3;
            u64 t11 = (u64)(t10 + 0x10ull);
            m19 = t11;
            m15 = t1;
            m13 = (u64)(u64)self;
            m14 = (u64)(u64)a1;
        }
        At<u64>((void*)m19, 0x10) = m15;
        At<u64>((void*)m19, 0x18) = 0x0;
        At<void*>((void*)m19, 0x0) = G_71017B2CB0;
        At<u64>((void*)m19, 0x8) = t0;
        At<u64>((void*)m19, 0x20) = 0x0;
        At<u64>((void*)m19, 0x28) = m13;
        u32 v14 = At<u32>((void*)m13, 0x8);
        u32 t12 = (u32)(v14 + 0x1u);
        At<u32>((void*)m13, 0x8) = t12;
        At<void*>((void*)m19, 0x18) = G_7100E4F02C;
        At<void*>((void*)m19, 0x20) = G_7100E4EFE4;
        u64 m37;
        if ((u64)a2 != 0) {
            u64 v15 = At<u64>((void*)m14, 0x78);
            u32 v16 = At<u32>((void*)v15, 0x0);
            u32 v17 = At<u32>((void*)v15, 0x4);
            u64 t13 = (u64)(s32)v16;
            u32 t14 = (u32)((u32)t13 + 0x40u);
            u64 m31;
            u64 m32;
            if ((s32)t14 > (s32)v17) {
                At<u64>(frame, 0x18) = m19;
                u64 m21;
                u64 m26;
                u32 m22;
                u64 l7 = m13;
                u64 l8 = v15;
                u64 l9 = 0x0;
                u64 l10 = (u64)v17;
                for (;;) {
                    u64 v18 = At<u64>((void*)l8, 0x8);
                    u32 t15 = (u32)((u32)l10 + (u32)l9);
                    u32 t16 = (u32)(t15 + 0x40u);
                    u64 m20;
                    if (v18 == 0) {
                        u64 r1 = Fn_AllocGameBlock((u64)t16, 0x40);
                        At<u64>((void*)l8, 0x8) = r1;
                        m20 = r1;
                    } else {
                        m20 = v18;
                    }
                    u32 v19 = At<u32>((void*)m20, 0x0);
                    u32 v20 = At<u32>((void*)m20, 0x4);
                    u64 t17 = (u64)(s32)v19;
                    u32 t18 = (u32)((u32)t17 + 0x40u);
                    if ((s32)t18 > (s32)v20) {
                        u64 nl7 = m20;
                        u64 nl8 = m20;
                        u64 nl9 = (u64)t16;
                        u64 nl10 = (u64)v20;
                        l7 = nl7;
                        l8 = nl8;
                        l9 = nl9;
                        l10 = nl10;
                        continue;
                    } else {
                        m21 = m20;
                        m26 = t17;
                        m22 = t18;
                        break;
                    }
                }
                u64 t19 = (u64)(m21 + m26);
                u64 v21 = At<u64>(frame, 0x18);
                At<u32>((void*)m21, 0x0) = m22;
                m31 = t19;
                m32 = v21;
            } else {
                u64 t20 = (u64)(v15 + t13);
                At<u32>((void*)v15, 0x0) = t14;
                m31 = t20;
                m32 = m19;
            }
            u64 v22 = At<u64>(a2, 0x8);
            u64 v23 = At<u64>((void*)m32, 0x8);
            At<u64>((void*)m31, 0x40) = m32;
            At<u64>((void*)m31, 0x48) = 0x0;
            u64 t21 = (u64)(v23 | v22);
            At<void*>((void*)m31, 0x30) = G_7100BA6420;
            At<void*>((void*)m31, 0x38) = a2;
            At<void*>((void*)m31, 0x10) = G_71017B2D48;
            At<u64>((void*)m31, 0x18) = t21;
            At<u64>((void*)m31, 0x20) = 0x0;
            At<void*>((void*)m31, 0x28) = G_7100060614;
            m37 = (u64)(u64)(u8*)m31 + 0x10;
        } else {
            m37 = m19;
        }
        m43 = m37;
    } else {
        m43 = (u64)(u64)a2;
    }
    return m43;
}
