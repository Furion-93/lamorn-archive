// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7100060614[] __asm__("g_7100060614");
extern u8 G_7100BA6420[] __asm__("g_7100BA6420");
extern u8 G_7100E4EFE4[] __asm__("g_7100E4EFE4");
extern u8 G_7100E4F02C[] __asm__("g_7100E4F02C");
extern u8 Vtable_71017B2CB0[] __asm__("g_71017B2CB0");
extern u8 G_71017B2D48[] __asm__("g_71017B2D48");
u64 AllocGameBlock(s32, s32) __asm__("_Z14AllocGameBlockii");

struct ObjBA6D10 {
    u8 mPad00[0x48];
    u64 mUnk48;  // 0x48
};

u64 InitBA6D10(ObjBA6D10* self, u8* a1, u8* a2, f32 f0);

// 0x7100BA6D10
u64 InitBA6D10(ObjBA6D10* self, u8* a1, u8* a2, f32 f0) {
    alignas(16) u8 frame[0x50];
    u64 v0 = self->mUnk48;
    u64 v1 = At<u64>(a1, 0xB8);
    u64 v3 = At<u64>(At<u8*>((void*)v0, 0x8), 0x48);
    u64 t0 = v1 & v3;
    u64 m43;
    if ((u64)(v1 & v3) != 0) {
        u64 t1 = (u64)(v0 + (u64)At<u32>((void*)v0, 0x4));
        u64 v5 = At<u64>(a1, 0x78);
        u32 v7 = At<u32>((void*)v5, 0x4);
        u64 t2 = (u64)(s32)At<u32>((void*)v5, 0);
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
            u64 l1 = (u64)self;
            u64 l2 = (u64)a1;
            u64 l3 = t1;
            u64 l4 = v5;
            u64 l5 = 0;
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
                    u64 r0 = AllocGameBlock((u64)t5, 0x30);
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
                u32 v12 = At<u32>((void*)m3, 0);
                u32 v13 = At<u32>((void*)m3, 0x4);
                u64 t6 = (u64)(s32)v12;
                u32 t7 = (u32)((u32)t6 + 0x30u);
                if ((s32)t7 > (s32)v13) {
                    l1 = m0;
                    l2 = m1;
                    l3 = m2;
                    l4 = m3;
                    l5 = (u64)t5;
                    l6 = (u64)v13;
                    continue;
                }
                m11 = m3;
                m8 = t6;
                m9 = t7;
                m6 = m2;
                m4 = m0;
                m5 = m1;
                break;
            }
            u64 t8 = m11 + m8;
            At<u32>((void*)m11, 0) = m9;
            m19 = t8 + 0x10ull;
            m15 = m6;
            m13 = m4;
            m14 = m5;
        } else {
            At<u32>((void*)v5, 0) = t3;
            m19 = (v5 + t2) + 0x10ull;
            m15 = t1;
            m13 = (u64)self;
            m14 = (u64)a1;
        }
        At<u64>((void*)m19, 0x10) = m15;
        At<u64>((void*)m19, 0x18) = 0;
        At<void*>((void*)m19, 0) = Vtable_71017B2CB0;
        At<u64>((void*)m19, 0x8) = t0;
        At<u64>((void*)m19, 0x20) = 0;
        At<u64>((void*)m19, 0x28) = m13;
        u32 t12 = (u32)(At<u32>((void*)m13, 0x8) + 1);
        At<u32>((void*)m13, 0x8) = t12;
        At<void*>((void*)m19, 0x18) = G_7100E4F02C;
        At<void*>((void*)m19, 0x20) = G_7100E4EFE4;
        u64 m37;
        if ((u64)a2 != 0) {
            u64 v15 = At<u64>((void*)m14, 0x78);
            u32 v16 = At<u32>((void*)v15, 0);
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
                u64 l9 = 0;
                u64 l10 = (u64)v17;
                for (;;) {
                    u64 v18 = At<u64>((void*)l8, 0x8);
                    u32 t15 = (u32)((u32)l10 + (u32)l9);
                    u32 t16 = (u32)(t15 + 0x40u);
                    u64 m20;
                    if (v18 == 0) {
                        u64 r1 = AllocGameBlock((u64)t16, 0x40);
                        At<u64>((void*)l8, 0x8) = r1;
                        m20 = r1;
                    } else {
                        m20 = v18;
                    }
                    u32 v19 = At<u32>((void*)m20, 0);
                    u32 v20 = At<u32>((void*)m20, 0x4);
                    u64 t17 = (u64)(s32)v19;
                    u32 t18 = (u32)((u32)t17 + 0x40u);
                    if ((s32)t18 > (s32)v20) {
                        l7 = m20;
                        l8 = m20;
                        l9 = (u64)t16;
                        l10 = (u64)v20;
                        continue;
                    }
                    m21 = m20;
                    m26 = t17;
                    m22 = t18;
                    break;
                }
                u64 t19 = m21 + m26;
                u64 v21 = At<u64>(frame, 0x18);
                At<u32>((void*)m21, 0) = m22;
                m31 = t19;
                m32 = v21;
            } else {
                u64 t20 = v15 + t13;
                At<u32>((void*)v15, 0) = t14;
                m31 = t20;
                m32 = m19;
            }
            u64 v22 = At<u64>(a2, 0x8);
            u64 v23 = At<u64>((void*)m32, 0x8);
            At<u64>((void*)m31, 0x40) = m32;
            At<u64>((void*)m31, 0x48) = 0;
            At<void*>((void*)m31, 0x30) = G_7100BA6420;
            At<void*>((void*)m31, 0x38) = a2;
            At<void*>((void*)m31, 0x10) = G_71017B2D48;
            At<u64>((void*)m31, 0x18) = v23 | v22;
            At<u64>((void*)m31, 0x20) = 0;
            At<void*>((void*)m31, 0x28) = G_7100060614;
            m37 = (u64)(u8*)m31 + 0x10;
        } else {
            m37 = m19;
        }
        m43 = m37;
    } else {
        m43 = (u64)a2;
    }
    return m43;
}
