// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710033B5A0(void*, u64, void*, void*) __asm__("Fn_710033B5A0");

struct Obj6C0528 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x4];
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x14];
    u32 mUnkA0;  // 0xA0
    u8 mPadA4[0x4];
    u64 mUnkA8;  // 0xA8
};

u64 Fn_71006C0528(Obj6C0528* self, f32 f0) __asm__("Fn_71006C0528");

// 0x71006C0528
u64 Fn_71006C0528(Obj6C0528* self, f32 f0) {
    u64 v0 = self->mUnk30;
    u32 v1 = At<u32>((void*)v0, 0x48);
    u64 m16;
    if (v1 == 0) {
        m16 = (u64)(u64)self;
        goto tail0;
    } else {
        u64 v2 = At<u64>((void*)v0, 0x50);
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = v2;
        u64 l3 = (u64)v1;
        u64 l4 = v2;
        for (;;) {
            u64 v3 = At<u64>((void*)l2, 0x0);
            u64 m7;
            u64 m6;
            u64 m4;
            if (v3 == 0) {
                m7 = l4;
                m6 = l3;
                m4 = v3;
                goto tail1;
            } else {
                u64 v4 = At<u64>((void*)v3, 0x0);
                u64 v5 = At<u64>((void*)v4, 0x10);
                u64 r0 = ((u64 (*)(u64))v5)(v3);
                if ((s32)(u32)r0 <= (s32)0x6C7E0ADu) {
                    if ((((u32)r0 != 0xCEF3FCF1u) ? (u32)r0 != 0xF80976BDu : 0) ? (u32)r0 == 0x80DA4F71u : 1) {
                        u64 v6 = self->mUnk30;
                        u64 v7 = self->mUnk20;
                        u64 v8 = At<u64>((void*)v7, 0x38);
                        return Fn_710033B5A0((u8*)v6 + 0x38, v7, (u8*)v8 + 0x30, (u8*)self + 0x80);
                    } else {
                        goto tail2;
                    }
                } else {
                    if ((((u32)r0 != 0x6EDE23E6u) ? (u32)r0 != 0x6C7E0AEu : 0) ? (u32)r0 == 0x32FA4C2Du : 1) {
                        u64 v9 = self->mUnk30;
                        u64 v10 = self->mUnk20;
                        u64 v11 = At<u64>((void*)v10, 0x38);
                        return Fn_710033B5A0((u8*)v9 + 0x38, v10, (u8*)v11 + 0x30, (u8*)self + 0x80);
                    } else {
                        goto tail2;
                    }
                }
                tail2:;
                {
                    u64 v12 = At<u64>((void*)v0, 0x50);
                    u32 v13 = At<u32>((void*)v0, 0x48);
                    m7 = v12;
                    m6 = (u64)v13;
                    m4 = r0;
                    goto tail1;
                }
            }
            tail1:;
            {
                u64 t0 = (u64)(m7 + ((u64)(s32)(u32)m6 << 4));
                if ((u64)((u64)l2 + 0x10) != t0) {
                    u64 nl1 = m4;
                    u64 nl2 = (u64)((u64)l2 + 0x10);
                    u64 nl3 = m6;
                    u64 nl4 = m7;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                } else {
                    m16 = m4;
                    goto tail0;
                }
            }
        }
    }
    tail0:;
    {
        u32 v14 = self->mUnk88;
        self->mUnk80 = 0x0;
        u64 m65;
        if ((s32)v14 >= (s32)0x1u) {
            u64 m51;  // cold
            u64 l5 = m16;  // cold
            u64 l6 = 0x0;  // cold
            for (;;) {  // cold
                u64 t1 = (u64)((u64)((u64)self + 0x90) + (l6 << 4));  // cold
                u64 v15 = At<u64>((void*)t1, 0x8);  // cold
                u32 m35;  // cold
                u32 t3 = __atomic_sub_fetch((u32*)((u8*)v15 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                m35 = t3;  // cold
                u64 m41;  // cold
                if ((s32)m35 <= (s32)0x0u) {  // cold
                    u64 v16 = At<u64>((void*)t1, 0x8);  // cold
                    u64 v17 = At<u64>((void*)v16, 0x0);  // cold
                    u64 v18 = At<u64>((void*)v17, 0x8);  // cold
                    u64 r3 = ((u64 (*)(u64))v18)(v16);  // cold
                    m41 = r3;  // cold
                } else {
                    m41 = l5;  // cold
                }
                u64 v19 = (u64)(s32)self->mUnk88;  // cold
                if ((s64)(u64)((u64)l6 + 0x1) >= (s64)v19) {  // cold
                    m51 = m41;  // cold
                    break;
                } else {
                    u64 nl5 = m41;  // cold
                    u64 nl6 = (u64)((u64)l6 + 0x1);  // cold
                    l5 = nl5;  // cold
                    l6 = nl6;  // cold
                    continue;
                }
            }
            m65 = m51;  // cold
        } else {
            m65 = m16;
        }
        u64 v20 = (u64)(s32)self->mUnkA0;
        self->mUnk88 = 0x0;
        u64 m107;
        if ((u32)v20 == 0) {
            m107 = m65;
        } else {
            u64 v21 = self->mUnkA8;
            u64 t6 = (u64)(v21 + (v20 << 4));
            u64 m94;
            u64 l7 = m65;
            u64 l8 = v21;
            for (;;) {
                u64 v22 = At<u64>((void*)l8, 0x8);
                u32 m80;
                u32 t8 = __atomic_sub_fetch((u32*)((u8*)v22 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m80 = t8;
                u64 m85;
                if ((s32)m80 <= (s32)0x0u) {
                    u64 v23 = At<u64>((void*)l8, 0x8);
                    u64 v24 = At<u64>((void*)v23, 0x0);
                    u64 v25 = At<u64>((void*)v24, 0x8);
                    u64 r4 = ((u64 (*)(u64))v25)(v23);
                    m85 = r4;
                } else {
                    m85 = l7;
                }
                if ((u64)((u64)l8 + 0x10) != t6) {
                    u64 nl7 = m85;
                    u64 nl8 = (u64)((u64)l8 + 0x10);
                    l7 = nl7;
                    l8 = nl8;
                    continue;
                } else {
                    m94 = m85;
                    break;
                }
            }
            m107 = m94;
        }
        self->mUnkA0 = 0x0;
        return m107;
    }
}
