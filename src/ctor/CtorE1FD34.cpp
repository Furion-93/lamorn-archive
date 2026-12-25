// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjE1FD34 {
    u8 mPad0[0x60];
    u64 mUnk60;  // 0x60
    u32 mUnk68;  // 0x68
    u8 mPad6C[0x34];
    u64 mUnkA0;  // 0xA0
    u32 mUnkA8;  // 0xA8
    u8 mUnkAC;  // 0xAC
    u8 mPadAD[0x40B];
    u32 mUnk4B8;  // 0x4B8
    u8 mPad4BC[0x4];
    u64 mUnk4C0;  // 0x4C0
    u32 mUnk4C8;  // 0x4C8
    u8 mPad4CC[0x4];
    u64 mUnk4D0;  // 0x4D0
    u32 mUnk4D8;  // 0x4D8
    u8 mPad4DC[0x4];
    u64 mUnk4E0;  // 0x4E0
    u32 mUnk4E8;  // 0x4E8
    u8 mPad4EC[0x4];
    u64 mUnk4F0;  // 0x4F0
    u8 mPad4F8[0x60];
    u16 mUnk558;  // 0x558
};

void InitE1FD34(ObjE1FD34* self, u8* a1, f32 f0);

// 0x7100E1FD34
void InitE1FD34(ObjE1FD34* self, u8* a1, f32 f0) {
    u64 v0 = At<u64>(a1, 0x0);
    u32 v1 = At<u32>(a1, 0x8);
    self->mUnkA0 = v0;
    u32 v2 = (u32)self->mUnkAC;
    self->mUnkA8 = v1;
    if (!(v2 != 0)) {
        self->mUnkAC = 0x1;
    }
    u64 v3 = (u64)(s32)self->mUnk68;
    u64 m12;
    if ((u32)v3 == 0) {
        m12 = (u64)(u64)self;
    } else {
        u64 v4 = self->mUnk60;
        u64 t0 = (u64)(v3 << 3);
        u64 m5;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = v4;
        u64 l3 = t0;
        for (;;) {
            u64 v5 = At<u64>((void*)l2, 0x0);
            u64 v6 = At<u64>((void*)v5, 0x0);
            u64 v7 = At<u64>((void*)v6, 0x120);
            f32 r0 = ((f32 (*)(u64, void*))v7)(v5, a1);
            u64 xj0_0 = JUNK_X(0);
            u64 t1 = (u64)(l3 - 0x8ull);
            if (l3 != 0x8ull) {
                f32 nl0 = r0;
                u64 nl1 = xj0_0;
                u64 nl2 = (u64)((u64)l2 + 0x8);
                u64 nl3 = t1;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m5 = xj0_0;
                break;
            }
        }
        m12 = m5;
    }
    u32 v8 = (u32)self->mUnk558;
    u32 m34;
    u64 m32;
    if (((v8 >> 1) & 1) == 0) {
        m34 = v8;
        m32 = m12;
    } else {
        u64 v9 = (u64)(s32)self->mUnk4B8;
        u32 m27;
        u64 m25;
        if ((u32)v9 == 0) {
            m27 = v8;
            m25 = m12;
        } else {
            u64 v10 = self->mUnk4C0;
            u64 t2 = (u64)(v9 << 4);
            u64 m18;
            u64 l4 = m12;
            u64 l5 = t2;
            u64 l6 = (u64)((u64)v10 + 0x8);
            for (;;) {
                u64 v11 = At<u64>((void*)l6, 0x0);
                u64 v12 = At<u64>((void*)v11, 0x0);
                u64 v13 = At<u64>((void*)v12, 0x120);
                u64 r1 = ((u64 (*)(u64, void*))v13)(v11, a1);
                u64 t3 = (u64)(l5 - 0x10ull);
                if (l5 != 0x10ull) {
                    u64 nl4 = r1;
                    u64 nl5 = t3;
                    u64 nl6 = (u64)((u64)l6 + 0x10);
                    l4 = nl4;
                    l5 = nl5;
                    l6 = nl6;
                    continue;
                } else {
                    m18 = r1;
                    break;
                }
            }
            u32 v14 = (u32)self->mUnk558;
            m27 = v14;
            m25 = m18;
        }
        m34 = m27;
        m32 = m25;
    }
    u32 m55;
    u64 m53;
    if (((m34 >> 2) & 1) == 0) {
        m55 = m34;
        m53 = m32;
    } else {
        u64 v15 = (u64)(s32)self->mUnk4C8;
        u32 m48;
        u64 m46;
        if ((u32)v15 == 0) {
            m48 = m34;
            m46 = m32;
        } else {
            u64 v16 = self->mUnk4D0;
            u64 t4 = (u64)(v15 << 4);
            u64 m39;
            u64 l7 = m32;
            u64 l8 = t4;
            u64 l9 = (u64)((u64)v16 + 0x8);
            for (;;) {
                u64 v17 = At<u64>((void*)l9, 0x0);
                u64 v18 = At<u64>((void*)v17, 0x0);
                u64 v19 = At<u64>((void*)v18, 0x120);
                u64 r2 = ((u64 (*)(u64, void*))v19)(v17, a1);
                u64 t5 = (u64)(l8 - 0x10ull);
                if (l8 != 0x10ull) {
                    u64 nl7 = r2;
                    u64 nl8 = t5;
                    u64 nl9 = (u64)((u64)l9 + 0x10);
                    l7 = nl7;
                    l8 = nl8;
                    l9 = nl9;
                    continue;
                } else {
                    m39 = r2;
                    break;
                }
            }
            u32 v20 = (u32)self->mUnk558;
            m48 = v20;
            m46 = m39;
        }
        m55 = m48;
        m53 = m46;
    }
    u32 m76;
    u64 m74;
    if (((m55 >> 3) & 1) == 0) {
        m76 = m55;
        m74 = m53;
    } else {
        u64 v21 = (u64)(s32)self->mUnk4D8;
        u32 m69;
        u64 m67;
        if ((u32)v21 == 0) {
            m69 = m55;
            m67 = m53;
        } else {
            u64 v22 = self->mUnk4E0;
            u64 t6 = (u64)(v21 << 4);
            u64 m60;
            u64 l10 = m53;
            u64 l11 = t6;
            u64 l12 = (u64)((u64)v22 + 0x8);
            for (;;) {
                u64 v23 = At<u64>((void*)l12, 0x0);
                u64 v24 = At<u64>((void*)v23, 0x0);
                u64 v25 = At<u64>((void*)v24, 0x120);
                u64 r3 = ((u64 (*)(u64, void*))v25)(v23, a1);
                u64 t7 = (u64)(l11 - 0x10ull);
                if (l11 != 0x10ull) {
                    u64 nl10 = r3;
                    u64 nl11 = t7;
                    u64 nl12 = (u64)((u64)l12 + 0x10);
                    l10 = nl10;
                    l11 = nl11;
                    l12 = nl12;
                    continue;
                } else {
                    m60 = r3;
                    break;
                }
            }
            u32 v26 = (u32)self->mUnk558;
            m69 = v26;
            m67 = m60;
        }
        m76 = m69;
        m74 = m67;
    }
    u64 m95;
    if (((m76 >> 4) & 1) == 0) {
        m95 = m74;
    } else {
        u64 v27 = (u64)(s32)self->mUnk4E8;
        u64 m88;
        if ((u32)v27 == 0) {
            m88 = m74;
        } else {
            u64 v28 = self->mUnk4F0;
            u64 t8 = (u64)(v27 << 4);
            u64 m81;
            u64 l13 = m74;
            u64 l14 = t8;
            u64 l15 = (u64)((u64)v28 + 0x8);
            for (;;) {
                u64 v29 = At<u64>((void*)l15, 0x0);
                u64 v30 = At<u64>((void*)v29, 0x0);
                u64 v31 = At<u64>((void*)v30, 0x120);
                u64 r4 = ((u64 (*)(u64, void*))v31)(v29, a1);
                u64 t9 = (u64)(l14 - 0x10ull);
                if (l14 != 0x10ull) {
                    u64 nl13 = r4;
                    u64 nl14 = t9;
                    u64 nl15 = (u64)((u64)l15 + 0x10);
                    l13 = nl13;
                    l14 = nl14;
                    l15 = nl15;
                    continue;
                } else {
                    m81 = r4;
                    break;
                }
            }
            m88 = m81;
        }
        m95 = m88;
    }

}
