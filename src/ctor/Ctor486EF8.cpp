// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_71000FBF14(u64) __asm__("Fn_71000FBF14");
u64 Fn_AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");
Pair2 Fn_PtrArrayEFFA50_Reserve(void*, u64) __asm__("_ZN14PtrArrayEFFA507ReserveEm");

struct Obj486EF8 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u32 mUnk24;  // 0x24
    u64 mUnk28;  // 0x28
};

void Init486EF8(Obj486EF8* self, u64 a1);

// 0x7100486EF8
void Init486EF8(Obj486EF8* self, u64 a1) {
    alignas(16) u8 frame[0x40];
    self->mUnk20 = 0x0;
    u32 v0 = self->mUnk10;
    u32 v1 = self->mUnk24;
    u32 t0 = (u32)(v0 + 0x1u);
    u32 m10;
    u64 m8;
    u64 m9;
    if (v1 < t0) {
        u64 t1 = (u64)((u64)((s64)(u64)((u64)t0 << 32) >> 32) << 3);
        u64 r0 = Fn_AllocGameMemory(t1, 0x1, 0xF, 0x0);
        u64 v2 = self->mUnk28;
        u64 v3 = (u64)(s32)self->mUnk20;
        u64 m2;
        if ((u32)v3 != 0) {
            u64 t2 = (u64)(v3 << 3);
            u64 l0 = v2;
            u64 l1 = t2;
            u64 l2 = r0;
            for (;;) {
                u64 v4 = At<u64>((void*)l0, 0x0);
                u64 t3 = (u64)(l1 - 0x8ull);
                At<u64>((void*)l2, 0x0) = v4;
                if (l1 != 0x8ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x8);
                    u64 nl1 = t3;
                    u64 nl2 = (u64)((u64)l2 + 0x8);
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
            u64 v5 = self->mUnk28;
            m2 = v5;
        } else {
            m2 = v2;
        }
        Pair2 p1 = Fn_71000FBF14(m2);
        u64 r1 = p1.x;
        u64 y1 = p1.y;
        u32 v6 = self->mUnk10;
        self->mUnk28 = r0;
        self->mUnk24 = t0;
        m10 = v6;
        m8 = r1;
        m9 = y1;
    } else {
        m10 = v0;
        m8 = (u64)(u64)self;
        m9 = a1;
    }
    u64 m21;
    if ((s32)m10 >= (s32)0x1u) {
        u64 m15;
        u64 l3 = m8;
        u64 l4 = m9;
        u64 l5 = 0x0;
        u64 l6 = 0x0;
        for (;;) {
            u64 v7 = self->mUnk18;
            u32 v8 = self->mUnk20;
            u32 v9 = self->mUnk24;
            u64 t4 = (u64)((u8*)v7) + l5;
            u64 v10 = At<u64>((void*)t4, 0x0);
            u32 m14;
            u64 m13;
            u64 m11;
            u64 m12;
            if ((s32)v8 >= (s32)v9) {
                u32 t5 = (u32)(v9 << 1);
                At<u64>(frame, 0x8) = v10;
                u32 t6 = (u32)((v9 == 0x0u) ? 0x4u : t5);
                u64 t7 = (u64)(s32)t6;
                Pair2 p2 = Fn_PtrArrayEFFA50_Reserve((u8*)self + 0x20, t7);
                u64 r2 = p2.x;
                u64 y2 = p2.y;
                u64 v11 = At<u64>(frame, 0x8);
                u32 v12 = self->mUnk20;
                m14 = v12;
                m13 = v11;
                m11 = r2;
                m12 = y2;
            } else {
                m14 = v8;
                m13 = v10;
                m11 = l3;
                m12 = l4;
            }
            u64 v13 = self->mUnk28;
            u32 t8 = (u32)(m14 + 0x1u);
            self->mUnk20 = t8;
            u64 t9 = (u64)((u8*)v13) + ((u64)(s32)m14 << 3);
            At<u64>((void*)t9, 0x0) = m13;
            u64 v14 = (u64)(s32)self->mUnk10;
            if ((s64)(u64)((u64)l6 + 0x1) >= (s64)v14) {
                m15 = m11;
                break;
            } else {
                u64 nl3 = m11;
                u64 nl4 = m12;
                u64 nl5 = (u64)((u64)l5 + 0x10);
                u64 nl6 = (u64)((u64)l6 + 0x1);
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                continue;
            }
        }
        m21 = m15;
    } else {
        m21 = m8;
    }
    u64 v15 = self->mUnk00;
    u64 m28;
    if (v15 == 0) {
        m28 = m21;
    } else {
        u32 v16 = self->mUnk20;
        u32 v17 = self->mUnk24;
        u32 m27;
        u64 m25;
        if ((s32)v16 >= (s32)v17) {
            u32 t10 = (u32)(v17 << 1);
            u32 t11 = (u32)((v17 == 0x0u) ? 0x4u : t10);
            u64 t12 = (u64)(s32)t11;
            u64 r3 = ((u64 (*)(void*, u64))Fn_PtrArrayEFFA50_Reserve)((u8*)self + 0x20, t12);
            u32 v18 = self->mUnk20;
            m27 = v18;
            m25 = r3;
        } else {
            m27 = v16;
            m25 = m21;
        }
        u32 t13 = (u32)(m27 + 0x1u);
        self->mUnk20 = t13;
        u64 v19 = self->mUnk28;
        u64 t14 = (u64)((u8*)v19) + ((u64)(s32)m27 << 3);
        At<u64>((void*)t14, 0x0) = v15;
        m28 = m25;
    }

}
