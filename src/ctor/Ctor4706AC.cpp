// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_SoundVoiceHeap_Reserve(void*, u64) __asm__("_ZN14SoundVoiceHeap7ReserveEl");

struct Obj4706AC {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad5[0x3];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x84];
    u32 mUnk90;  // 0x90
    u32 mUnk94;  // 0x94
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
};

void Init4706AC(Obj4706AC* self, u8* a1);

// 0x71004706AC
void Init4706AC(Obj4706AC* self, u8* a1) {
    alignas(16) u8 frame[0x40];
    u64 v0 = (u64)(s32)self->mUnk00;
    u32 v1 = (u32)self->mUnk04;
    u32 m13;
    if (((u32)(u64)((u64)v0 + 0x1) >= 0x21u) ? v1 == 0x0u : 0) {
        self->mUnk04 = 0x1;
        Pair2 p0 = Fn_SoundVoiceHeap_Reserve((u8*)self + 0x90, (u64)((u64)v0 + 0x1));
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        u64 v2 = (u64)(s32)self->mUnk08;
        if (!((u32)v2 == 0)) {
            u64 t0 = (u64)(v2 << 2);
            u64 l0 = y0;
            u64 l1 = (u64)((u64)self + 0xC);
            u64 l2 = t0;
            for (;;) {
                u32 v3 = self->mUnk90;
                u32 v4 = self->mUnk94;
                u32 m1;
                u64 m3;
                u64 m2;
                u64 m0;
                if ((s32)v3 >= (s32)v4) {
                    u32 t1 = (u32)(v4 << 1);
                    At<u64>(frame, 0x28) = l1;
                    u32 t2 = (u32)((v4 == 0x0u) ? 0x4u : t1);
                    At<u64>(frame, 0x8) = l2;
                    u64 t3 = (u64)(s32)t2;
                    Pair2 p1 = Fn_SoundVoiceHeap_Reserve((u8*)self + 0x90, t3);
                    u64 r1 = p1.x;
                    u64 y1 = p1.y;
                    u64 v5 = At<u64>(frame, 0x8);
                    u64 v6 = At<u64>(frame, 0x28);
                    u32 v7 = self->mUnk90;
                    m1 = v7;
                    m3 = v5;
                    m2 = v6;
                    m0 = y1;
                } else {
                    m1 = v3;
                    m3 = l2;
                    m2 = l1;
                    m0 = l0;
                }
                u32 t4 = (u32)(m1 + 0x1u);
                u64 v8 = self->mUnk98;
                u64 t5 = (u64)(m3 - 0x4ull);
                self->mUnk90 = t4;
                u32 v9 = At<u32>((void*)m2, 0x0);
                u64 t6 = (u64)((u8*)v8) + ((u64)(s32)m1 << 2);
                At<u32>((void*)t6, 0x0) = v9;
                if (m3 != 0x4ull) {
                    u64 nl0 = m0;
                    u64 nl1 = (u64)((u64)m2 + 0x4);
                    u64 nl2 = t5;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v10 = self->mUnk98;
        self->mUnkA0 = v10;
        u32 v11 = (u32)self->mUnk04;
        m13 = v11;
    } else {
        m13 = v1;
    }
    if (m13 != 0) {
        u32 v12 = self->mUnk90;
        u32 v13 = self->mUnk94;
        u32 m15;
        if ((s32)v12 >= (s32)v13) {
            u32 t7 = (u32)(v13 << 1);
            u32 t8 = (u32)((v13 == 0x0u) ? 0x4u : t7);
            u64 t9 = (u64)(s32)t8;
            Fn_SoundVoiceHeap_Reserve((u8*)self + 0x90, t9);
            u32 v14 = self->mUnk90;
            m15 = v14;
        } else {
            m15 = v12;
        }
        u32 t10 = (u32)(m15 + 0x1u);
        u64 v15 = self->mUnk98;
        self->mUnk90 = t10;
        u32 v16 = At<u32>(a1, 0x0);
        u64 t11 = (u64)((u8*)v15) + ((u64)(s32)m15 << 2);
        At<u32>((void*)t11, 0x0) = v16;
        u64 v17 = self->mUnk98;
        self->mUnkA0 = v17;
    } else {
        u32 v18 = At<u32>(a1, 0x0);
        u64 v19 = (u64)(s32)self->mUnk08;
        u64 t12 = (u64)((u64)((u64)self + 0x8) + (v19 << 2));
        At<u32>((void*)t12, 0x4) = v18;
        u32 v20 = self->mUnk08;
        u32 t13 = (u32)(v20 + 0x1u);
        self->mUnk08 = t13;
    }
    u32 v21 = self->mUnk00;
    u32 t14 = (u32)(v21 + 0x1u);
    self->mUnk00 = t14;
}
