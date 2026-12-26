// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");

struct Obj7EFA58 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
};

u64 Fn_71007EFA58(Obj7EFA58* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                  f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71007EFA58");

// 0x71007EFA58
u64 Fn_71007EFA58(Obj7EFA58* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                  f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x40];
    if (!((u64)a1 == (u64)a2)) {
        u64 m12;
        u64 m13;
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        f32 l3 = f3;
        f32 l4 = f4;
        f32 l5 = f5;
        f32 l6 = f6;
        f32 l7 = f7;
        u64 l8 = (u64)self;
        u64 l9 = a1;
        u64 l10 = a2;
        u64 l11 = a1;
        u64 l12 = a3;
        u64 l13 = a4;
        u64 l14 = a5;
        u64 l15 = a6;
        u64 l16 = a7;
        for (;;) {
            u32 m1 = DROP_REF_COUNT(At<u64>((void*)l11, 0x8));
            u64 m6;
            u64 m7;
            if ((s32)m1 <= (s32)0) {
                u64 v1 = At<u64>((void*)l11, 0x8);  // cold
                Pair2 p0 = ((Pair2 (*)(u64))(At<u64>(At<u8*>((void*)v1, 0), 0x8)))(v1);  // cold
                m6 = p0.x;  // cold
                m7 = p0.y;  // cold
            } else {
                m6 = l8;
                m7 = l9;
            }
            if ((u64)l11 + 0x10 != (u64)a2) {
                l8 = m6;
                l9 = m7;
                l11 = (u64)((u64)l11 + 0x10);
                continue;
            }
            m12 = m6;
            m13 = m7;
            break;
        }
        u64 v4 = self->mUnk08;
        u64 t4 = (u64)((u64)a1 - v4);
        u64 v5 = (u64)(s32)self->mUnk00;
        u64 t5 = (u64)&((Stride<16>*)(v4))[v5];
        u64 t6 = (u64)((s64)t4 >> 4);
        u64 m32;
        if (t5 == (u64)a2) {
            m32 = t6;
        } else {
            void* m27;
            u64 l17 = m12;
            u64 l18 = m13;
            u64 l19 = (u64)kEmptyOwner;
            u64 l20 = a2;
            u64 l21 = t6;
            for (;;) {
                u64 v6 = At<u64>((void*)l20, 0);
                u8* t7 = (u8*)((u64)&((Stride<16>*)(v4))[l21]);
                At<u64>(t7, 0) = v6;
                At<u64>(t7, 0x8) = At<u64>((void*)l20, 0x8);
                At<u64>((void*)l20, 0) = 0;
                At<u64>((void*)l20, 0x8) = l19;
                ADD_REF_COUNT(l19);
                u32 m16 = DROP_REF_COUNT(At<u64>((void*)l20, 0x8));
                u64 m21;
                u64 m18;
                u64 m19;
                u64 m20;
                if ((s32)m16 <= (s32)0) {
                    u64 v9 = At<u64>((void*)l20, 0x8);  // cold
                    At<u64>(frame, 0x8) = l21;  // cold
                    Pair2 p1 = ((Pair2 (*)(u64))(At<u64>(At<u8*>((void*)v9, 0), 0x8)))(v9);  // cold
                    m21 = At<u64>(frame, 0x8);  // cold
                    m18 = p1.x;  // cold
                    m19 = p1.y;  // cold
                    m20 = (u64)kEmptyOwner;  // cold
                } else {
                    m21 = l21;
                    m18 = l17;
                    m19 = l18;
                    m20 = l19;
                }
                u64 v13 = self->mUnk08;
                u64 v14 = (u64)(s32)self->mUnk00;
                u64 t16 = (u64)&((Stride<16>*)(v13))[v14];
                if ((u64)l20 + 0x10 != t16) {
                    l17 = m18;
                    l18 = m19;
                    l19 = m20;
                    l20 = (u64)((u64)l20 + 0x10);
                    l21 = (u64)((u64)m21 + 0x1);
                    continue;
                }
                m27 = (u8*)m21 + 0x1;
                break;
            }
            m32 = (u64)m27;
        }
        self->mUnk00 = (u32)m32;
    }
    return a1;
}
