// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71003AA0D4(void*, void*) __asm__("Fn_71003AA0D4");
u64 Fn_71003ABE9C(void*, u64) __asm__("Fn_71003ABE9C");
u64 Fn_71003ABF40(void*, u64) __asm__("Fn_71003ABF40");
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");

struct Obj3A9EAC {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad5[0x3];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x38C];
    u64 mUnk398;  // 0x398
    u64 mUnk3A0;  // 0x3A0
};

u64 Init3A9EAC(Obj3A9EAC* self, u8* a1);

// 0x71003A9EAC
u64 Init3A9EAC(Obj3A9EAC* self, u8* a1) {
    alignas(16) u8 frame[0x70];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u32>(frame, 0x4) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (frame + 0x4), 0x4, 0x0);  // cold
        u32 v1 = At<u32>(frame, 0x4);  // cold
        m6 = v1;  // cold
        m4 = r0;  // cold
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = At<u32>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x4;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x4;
        m6 = v4;
        m4 = (u64)(u64)self;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)__builtin_bswap32(m6);
    u32 t2 = (u32)((v6 != 0x0u) ? m6 : t1);
    u64 v7 = (u64)(s32)self->mUnk00;
    u64 t3 = (u64)(v7 + (u64)(s32)t2);
    u32 v8 = (u32)self->mUnk04;
    u32 m25;
    u64 m24;
    if (((u32)t3 >= 0x21u) ? v8 == 0x0u : 0) {
        self->mUnk04 = 0x1;  // cold
        u64 r1 = Fn_71003ABF40((u8*)self + 0x390, t3);  // cold
        u64 v9 = (u64)(s32)self->mUnk08;  // cold
        u64 m18;  // cold
        if ((u32)v9 == 0) {  // cold
            m18 = r1;  // cold
        } else {
            u64 t4 = (u64)(v9 << 5);  // cold
            u64 t5 = (u64)(t4 - (v9 << 2));  // cold
            u64 m11;  // cold
            u64 l0 = (u64)((u64)self + 0xC);  // cold
            u64 l1 = t5;  // cold
            for (;;) {  // cold
                u64 r2 = Fn_71003ABE9C((u8*)self + 0x390, l0);  // cold
                u64 t6 = (u64)(l1 - 0x1Cull);  // cold
                if (l1 != 0x1Cull) {  // cold
                    u64 nl0 = (u64)((u64)l0 + 0x1C);  // cold
                    u64 nl1 = t6;  // cold
                    l0 = nl0;  // cold
                    l1 = nl1;  // cold
                    continue;
                } else {
                    m11 = r2;  // cold
                    break;
                }
            }
            m18 = m11;  // cold
        }
        u64 v10 = self->mUnk398;  // cold
        self->mUnk3A0 = v10;  // cold
        u32 v11 = (u32)self->mUnk04;  // cold
        m25 = v11;  // cold
        m24 = m18;  // cold
    } else {
        m25 = v8;
        m24 = m4;
    }
    u64 m30;
    if (m25 != 0) {
        u64 r3 = Fn_71003ABF40((u8*)self + 0x390, t3);  // cold
        u64 v12 = self->mUnk398;  // cold
        self->mUnk3A0 = v12;  // cold
        m30 = r3;  // cold
    } else {
        m30 = m24;
    }
    u64 m78;
    if ((s32)t2 < (s32)0x1u) {
        m78 = m30;
    } else {
        u64 m68;
        u64 l2 = m30;
        u64 l3 = (u64)t2;
        u64 l4 = 0x0;
        u64 l5 = 0x1C;
        for (;;) {
            u64 r4 = Fn_71003AA0D4((frame + 0x4), a1);
            u64 v13 = (u64)(s32)self->mUnk00;
            u32 v14 = (u32)self->mUnk04;
            u32 m56;
            u64 m55;
            u64 m54;
            u64 m53;
            u64 m51;
            if (((u32)(u64)((u64)v13 + 0x1) >= 0x21u) ? v14 == 0x0u : 0) {
                At<u32>(frame, 0x3C) = (u32)l4;  // cold
                self->mUnk04 = 0x1;  // cold
                u64 r5 = Fn_71003ABF40((u8*)self + 0x390, (u64)((u64)v13 + 0x1));  // cold
                u64 v15 = (u64)(s32)self->mUnk08;  // cold
                u64 m44;  // cold
                if ((u32)v15 == 0) {  // cold
                    m44 = r5;  // cold
                } else {
                    u64 t7 = (u64)(v15 << 5);  // cold
                    u64 t8 = (u64)(t7 - (v15 << 2));  // cold
                    u64 m37;  // cold
                    u64 l6 = (u64)((u64)self + 0xC);  // cold
                    u64 l7 = t8;  // cold
                    for (;;) {  // cold
                        u64 r6 = Fn_71003ABE9C((u8*)self + 0x390, l6);  // cold
                        u64 t9 = (u64)(l7 - 0x1Cull);  // cold
                        if (l7 != 0x1Cull) {  // cold
                            u64 nl6 = (u64)((u64)l6 + 0x1C);  // cold
                            u64 nl7 = t9;  // cold
                            l6 = nl6;  // cold
                            l7 = nl7;  // cold
                            continue;
                        } else {
                            m37 = r6;  // cold
                            break;
                        }
                    }
                    m44 = m37;  // cold
                }
                u64 v16 = self->mUnk398;  // cold
                u32 v17 = At<u32>(frame, 0x3C);  // cold
                self->mUnk3A0 = v16;  // cold
                u32 v18 = (u32)self->mUnk04;  // cold
                m56 = v18;  // cold
                m55 = 0x1C;  // cold
                m54 = (u64)v17;  // cold
                m53 = (u64)(u32)l3;  // cold
                m51 = m44;  // cold
            } else {
                m56 = v14;
                m55 = l5;
                m54 = l4;
                m53 = l3;
                m51 = r4;
            }
            u64 m61;
            if (m56 != 0) {
                u64 r7 = Fn_71003ABE9C((u8*)self + 0x390, (u64)(u64)(frame + 0x4));  // cold
                u64 v19 = self->mUnk398;  // cold
                self->mUnk3A0 = v19;  // cold
                m61 = r7;  // cold
            } else {
                u64 v20 = (u64)(s32)self->mUnk08;
                u64 t10 = (u64)((u64)((u64)self + 0xC) + (u64)(s64)(s32)(u32)v20 * (u64)(s64)(s32)(u32)m55);
                u64 v21 = At<u64>(frame, 0x4);
                u64 v22 = At<u64>(frame, 0xC);
                At<u64>((void*)t10, 0x0) = v21;
                At<u64>((void*)t10, 0x8) = v22;
                u64 v23 = At<u64>(frame, 0x14);
                At<u64>((void*)t10, 0x10) = v23;
                u32 v24 = At<u32>(frame, 0x1C);
                At<u32>((void*)t10, 0x18) = v24;
                u32 v25 = self->mUnk08;
                u32 t11 = (u32)(v25 + 0x1u);
                self->mUnk08 = t11;
                m61 = m51;
            }
            u32 v26 = self->mUnk00;
            u32 t12 = (u32)((u32)m54 + 0x1u);
            u32 t13 = (u32)(v26 + 0x1u);
            self->mUnk00 = t13;
            if (t12 != (u32)m53) {
                u64 nl2 = m61;
                u64 nl3 = m53;
                u64 nl4 = (u64)t12;
                u64 nl5 = m55;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                continue;
            } else {
                m68 = m61;
                break;
            }
        }
        m78 = m68;
    }
    return m78;
}
