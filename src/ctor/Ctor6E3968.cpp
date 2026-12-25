// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj6E3968 {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad5[0x3];
    u32 mUnk08;  // 0x08
    u8 mPadC[0xC];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
};

void* Fn_71006E3968(Obj6E3968* self, u64 a1, u64 a2) __asm__("Fn_71006E3968");

// 0x71006E3968
void* Fn_71006E3968(Obj6E3968* self, u64 a1, u64 a2) {
    u64 v0 = self->mUnk28;
    u64 t0 = (u64)((u64)a1 - v0);
    u32 v1 = self->mUnk00;
    u64 t1 = (u64)((u64)a2 - v0);
    u64 t2 = (u64)((s64)t0 >> 2);
    u64 t3 = (u64)((s64)t1 >> 2);
    u32 t4 = (u32)((u32)t2 - (u32)t3);
    u32 t5 = (u32)(v1 + t4);
    self->mUnk00 = t5;
    u32 v2 = (u32)self->mUnk04;
    if (v2 != 0) {
        u64 v3 = self->mUnk20;
        u64 m14;
        if ((u8*)t2 == (u8*)t3) {
            m14 = v3;
        } else {
            u64 v4 = (u64)(s32)self->mUnk18;
            u64 m7;
            u64 m8;
            if ((u8*)t3 == (u8*)v4) {
                m7 = t2;
                m8 = v3;
            } else {
                u64 t6 = (u64)(t3 << 2);
                u64 m0;
                u64 l0 = t6;
                u64 l1 = t2;
                for (;;) {
                    u64 t7 = (u64)((u8*)v3) + l0;
                    u32 v5 = At<u32>((void*)t7, 0x0);
                    u64 t8 = (u64)(v3 + (u64)(u64)((u8*)l0 + 0x4));
                    u64 t9 = (u64)&((f32*)(v3))[l1];
                    At<u32>((void*)t9, 0x0) = v5;
                    u64 v6 = self->mUnk20;
                    u64 v7 = (u64)(s32)self->mUnk18;
                    u64 t10 = (u64)(v6 + (v7 << 2));
                    if ((u8*)t8 != (u8*)t10) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                        u64 nl1 = (u64)(u64)(u8*)l1 + 0x1;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m0 = v6;
                        break;
                    }
                }
                m7 = (u64)(u64)(u8*)l1 + 0x1;
                m8 = m0;
            }
            self->mUnk18 = (u32)m7;
            m14 = m8;
        }
        self->mUnk28 = m14;
        return self;
    } else {
        if (!((u8*)t2 == (u8*)t3)) {
            u64 v8 = (u64)(s32)self->mUnk08;
            u64 m18;
            if ((u8*)t3 != (u8*)v8) {
                u64 t11 = (u64)((u64)(u64)((u8*)self + 0xC) + (t3 << 2));
                u64 l2 = t11;
                u64 l3 = t2;
                for (;;) {
                    u32 v9 = At<u32>((void*)l2, 0x0);
                    u64 t12 = (u64)((u8*)self + 0xC) + (l3 << 2);
                    At<u32>((void*)t12, 0x0) = v9;
                    u64 v10 = (u64)(s32)self->mUnk08;
                    u64 t13 = (u64)((u64)(u64)((u8*)self + 0xC) + (v10 << 2));
                    if ((u8*)((u8*)l2 + 0x4) == (u8*)t13) {
                        break;
                    } else {
                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                        u64 nl3 = (u64)(u64)(u8*)l3 + 0x1;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    }
                }
                m18 = (u64)(u64)(u8*)l3 + 0x1;
            } else {
                m18 = t2;
            }
            self->mUnk08 = (u32)m18;
        }
        return self;
    }
}
