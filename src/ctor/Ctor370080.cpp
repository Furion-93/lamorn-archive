// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"
#include "util/RawMemory.h"

struct Obj370080 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u32 mUnk30;  // 0x30
    u8 mPad34[0x4];
    u64 mUnk38;  // 0x38
};

void Init370080(Obj370080* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100370080
void Init370080(Obj370080* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk38;
    u64 v1 = (u64)(s32)self->mUnk30;
    u64 m49;
    u64 m48;
    if ((u32)v1 == 0) {
        m49 = v0;
        m48 = a1;
    } else {
        u64 t0 = (u64)(v0 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x18u);
        u64 m42;
        u64 l10 = v0;
        for (;;) {
            u64 v2 = At<u64>((void*)l10, 0x10);
            u64 v3 = (u64)(s32)At<u32>((void*)l10, 0x8);
            u64 m24;
            if ((u32)v3 == 0) {
                m24 = v2;
            } else {
                u64 t1 = (u64)(v3 << 6);
                u64 l25 = v2;
                u8* l27 = (u8*)v2 + 0x28;
                u64 l28 = t1;
                for (;;) {
                    u64 nl27 = (u64)(l27 + 0x40);
                    u32 v4 = (u32)At<u8>(l27, 0xC);
                    u64 m11;
                    if (v4 == 1) {
                        u64 v5 = At<u64>(l27, 0);  // cold
                        u64 m5;  // cold
                        if (v5 != 0) {  // cold
                            Pair2 p0 = ((Pair2 (*)(u64, u64))(At<u64>(At<u8*>((void*)v5, 0), 0x8)))(v5, l25);
                            m5 = p0.y;
                        } else {  // cold
                            m5 = l25;
                        }
                        At<u64>(l27, 0) = 0;  // cold
                        m11 = m5;  // cold
                    } else {
                        m11 = l25;
                    }
                    u64 t2 = (u64)(l28 - 0x40ull);
                    if (l28 == 0x40ull) {
                        break;
                    }
                    l25 = m11;
                    l27 = (u8*)(nl27);
                    l28 = t2;
                }
                m24 = At<u64>((void*)l10, 0x10);
            }
            u64 m36;
            if (m24 != 0) {
                u64 t7 = (u64)HeapOwner((void*)m24);  // warm 300
                u64 m30;  // warm 300
                if (t7 == 0) {  // warm 300
                    m30 = m24;
                } else {  // warm 300
                    Pair2 p1 = ((Pair2 (*)(u64, u64))(At<u64>(At<u8*>((void*)t7, 0), 0x30)))(t7, m24);
                    m30 = p1.y;
                }
                m36 = m30;  // warm 300
            } else {
                m36 = m24;
            }
            if ((u64)l10 + 0x18 != t0) {
                l10 = (u64)((u64)l10 + 0x18);
                continue;
            }
            m42 = m36;
            break;
        }
        m49 = self->mUnk38;
        m48 = m42;
    }
    u64 m61;
    if (m49 != 0) {
        u64 t12 = (u64)HeapOwner((void*)m49);  // cold
        u64 m55;  // cold
        if (t12 == 0) {  // cold
            m55 = m48;  // cold
        } else {
            Pair2 p2 = ((Pair2 (*)(u64, u64))(At<u64>(At<u8*>((void*)t12, 0), 0x30)))(t12, m49);  // cold
            m55 = p2.y;  // cold
        }
        m61 = m55;  // cold
    } else {
        m61 = m48;
    }
    u64 v22 = self->mUnk20;
    if (v22 != 0) {
        ((u64 (*)(u64, u64))(At<u64>(At<u8*>((void*)v22, 0), 0x8)))(v22, m61);  // cold
    }
    self->mUnk20 = 0;
}
