// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");

struct ObjF5CE3C {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
};

u64 Fn_7100F5CE3C(ObjF5CE3C* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                  f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100F5CE3C");

// 0x7100F5CE3C
u64 Fn_7100F5CE3C(ObjF5CE3C* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                  f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    if (!((u8*)a1 == (u8*)a2)) {
        u64 m12;  // warm 10
        u64 m13;  // warm 10
        f32 l0 = f0;  // warm 10
        f32 l1 = f1;  // warm 10
        f32 l2 = f2;  // warm 10
        f32 l3 = f3;  // warm 10
        f32 l4 = f4;  // warm 10
        f32 l5 = f5;  // warm 10
        f32 l6 = f6;  // warm 10
        f32 l7 = f7;  // warm 10
        u64 l8 = (u64)self;  // warm 10
        u64 l9 = a1;  // warm 10
        u64 l10 = a2;  // warm 10
        u64 l11 = a1;  // warm 10
        u64 l12 = a3;  // warm 10
        u64 l13 = a4;  // warm 10
        u64 l14 = a5;  // warm 10
        u64 l15 = a6;  // warm 10
        u64 l16 = a7;  // warm 10
        for (;;) {  // warm 10
            u32 m1 = DROP_REF_COUNT(At<u64>(l11, 0x8));
            u64 m6;
            u64 m7;
            if ((s32)m1 <= 0) {
                u64 v1 = At<u64>(l11, 0x8);  // cold
                Pair2 p0 = ((Pair2 (*)(u64))VtableEntry(v1, 0x8))(v1);  // cold
                m6 = p0.x;  // cold
                m7 = p0.y;  // cold
            } else {
                m6 = l8;
                m7 = l9;
            }
            if ((u8*)((u64)l11 + 0x10) != (u8*)a2) {
                l8 = m6;
                l9 = m7;
                l11 = (u64)l11 + 0x10;
                continue;
            }
            m12 = m6;
            m13 = m7;
            break;
        }
        u64 v4 = self->mUnk08;  // warm 10
        u64 t5 = (s64)((u64)a1 - v4) >> 4;  // warm 10
        u64 v5 = (u64)(s32)self->mUnk00;  // warm 10
        u8* t6 = (u8*)((u64)(v4 + (v5 << 4)));  // warm 10
        u64 m27;  // warm 10
        if (t6 == (u8*)a2) {  // warm 10
            m27 = t5;
        } else {  // warm 10
            u64 l17 = m12;
            u64 l18 = m13;
            u64 l19 = a2;
            u64 l20 = t5;
            for (;;) {
                u8* t7 = (u8*)((u64)(v4 + (l20 << 4)));
                At<Copy8<16>>(t7, 0) = At<Copy8<16>>(l19, 0);
                At<u64>(l19, 0) = 0;
                At<void*>(l19, 0x8) = kEmptyOwner;
                ADD_REF_COUNT(kEmptyOwner);
                u32 m17 = DROP_REF_COUNT(At<u64>(l19, 0x8));
                u64 m18;
                u64 m19;
                if ((s32)m17 <= 0) {
                    u64 v9 = At<u64>(l19, 0x8);  // cold
                    Pair2 p1 = ((Pair2 (*)(u64))VtableEntry(v9, 0x8))(v9);  // cold
                    m18 = p1.x;  // cold
                    m19 = p1.y;  // cold
                } else {
                    m18 = l17;
                    m19 = l18;
                }
                u64 v12 = self->mUnk08;
                u64 v13 = (u64)(s32)self->mUnk00;
                u8* t16 = (u8*)((u64)(v12 + (v13 << 4)));
                if ((u8*)((u64)l19 + 0x10) != t16) {
                    l17 = m18;
                    l18 = m19;
                    l19 = (u64)l19 + 0x10;
                    l20 = (u64)l20 + 0x1;
                    continue;
                }
                break;
            }
            m27 = (u64)((u64)l20 + 0x1);
        }
        self->mUnk00 = (u32)m27;  // warm 10
    }
    return a1;
}
