// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017778C8[] __asm__("g_71017778C8");
void Fn_7100186820(void*, u64) __asm__("Fn_7100186820");
void Fn_SmallByteBuffer186660_Resize(void*, u64) __asm__("_ZN21SmallByteBuffer1866606ResizeEm");

struct Obj15D95C {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
    u8 mPadC[0x4];
    u32 mUnk10;  // 0x10
    u8 mUnk14;  // 0x14
    u8 mPad15[0x40F];
    u32 mUnk424;  // 0x424
    u8 mPad428[0x8];
    u64 mUnk430;  // 0x430
};

void Init15D95C(Obj15D95C* self, u64 a1, f32 f0);

// 0x710015D95C
void Init15D95C(Obj15D95C* self, u64 a1, f32 f0) {
    alignas(16) u8 frame[0x50];
    u64 v0 = (u64)(s32)self->mUnk10;
    u32 v1 = (u32)self->mUnk14;
    u64 t0 = (u64)((u64)(u64)((u8*)v0 + 0x7) & 0xFFFFFFFFFFFFFFF8ull);
    u64 t1 = (u64)(t0 + 0x18ull);
    u64 m6;
    u64 m7;
    if (v1 != 0) {
        u64 v2 = (u64)(s32)self->mUnk424;
        u64 m1;
        u64 m2;
        if (t1 <= v2) {
            m1 = t1;
            m2 = (u64)(u64)(u8*)v0 + 0x7;
        } else {
            At<void*>(frame, 0x8) = (u8*)v0 + 0x7;
            u64 t2 = (u64)(v2 << 1);
            At<u64>(frame, 0x18) = t1;
            u64 v3 = At<u64>(frame, 0x18);
            u64 t3 = (u64)(v3 - v0);
            u64 t4 = (u64)((t3 > t2) ? t3 : t2);
            u64 v4 = At<u64>(frame, 0x18);
            u64 l0 = t4;
            for (;;) {
                u64 t5 = (u64)(l0 << 1);
                if (l0 < v4) {
                    l0 = t5;
                    continue;
                } else {
                    break;
                }
            }
            Fn_7100186820((u8*)self + 0x10, l0);
            u64 v5 = At<u64>(frame, 0x18);
            u64 v6 = At<u64>(frame, 0x8);
            m1 = v5;
            m2 = v6;
        }
        m6 = m1;
        m7 = m2;
    } else {
        u64 m4;
        u64 m5;
        if (t1 > 0x400ull) {
            At<void*>(frame, 0x8) = (u8*)v0 + 0x7;
            At<u64>(frame, 0x18) = t1;
            u64 v7 = At<u64>(frame, 0x18);
            u64 t6 = (u64)(v7 - v0);
            u64 t7 = (u64)((t6 > 0x800ull) ? t6 : 0x800ull);
            u64 v8 = At<u64>(frame, 0x18);
            u64 l1 = t7;
            for (;;) {
                u64 t8 = (u64)(l1 << 1);
                if (l1 < v8) {
                    l1 = t8;
                    continue;
                } else {
                    break;
                }
            }
            Fn_7100186820((u8*)self + 0x10, l1);
            u64 v9 = At<u64>(frame, 0x18);
            u64 v10 = At<u64>(frame, 0x8);
            m4 = v9;
            m5 = v10;
        } else {
            m4 = t1;
            m5 = (u64)(u64)(u8*)v0 + 0x7;
        }
        m6 = m4;
        m7 = m5;
    }
    Fn_SmallByteBuffer186660_Resize((u8*)self + 0x10, m6);
    u64 v11 = self->mUnk430;
    u64 t9 = (u64)(v11 + t0);
    At<u32>((void*)t9, 0x8) = (u32)a1;
    At<u32>((void*)t9, 0xC) = 0xFFFF0001;
    At<u16>((void*)t9, 0x10) = 0x0;
    At<f32>((void*)t9, 0x14) = f0;
    At<void*>((void*)t9, 0x0) = G_71017778C8;
    u32 v12 = self->mUnk08;
    u32 m8;
    if (v12 == 0) {
        m8 = 0x1;
    } else {
        u64 v13 = self->mUnk00;
        u64 v14 = self->mUnk430;
        u64 t10 = (u64)(v14 + v13);
        At<u16>((void*)t10, 0xE) = (u16)(u32)t0;
        u64 t11 = (u64)(m7 & 0xFFF8ull);
        self->mUnk00 = t11;
        u32 v15 = self->mUnk08;
        u32 t12 = (u32)(v15 + 0x1u);
        m8 = t12;
    }
    self->mUnk08 = m8;
}
