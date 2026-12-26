// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 G_7101785920[] __asm__("g_7101785920");

struct ObjDBB9C0 {
    void* mUnk00;  // 0x00
    u8 mPad08[0x140];
    u32 mUnk148;  // 0x148
};

void InitDBB9C0(ObjDBB9C0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100DBB9C0
void InitDBB9C0(ObjDBB9C0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x50];
    self->mUnk00 = G_7101785920 + 0x10;
    if (!((s32)self->mUnk148 < (s32)1)) {
        u64 l8 = (u64)self;
        u64 l10 = 0x130;
        u64 l12 = (u64)self + 0x150;
        u64 l18 = 0;
        for (;;) {
            u8* t0 = (u8*)(l12 + l18 * l10);
            u64 v1 = (u64)(s32)At<u32>(t0, 0x118);
            u64 m20;
            u64 m19;
            u64 m17;
            if ((u32)v1 != 0) {
                u64 v2 = At<u64>(t0, 0x120);  // cold
                u64 t1 = v2 + (v1 << 5);  // cold
                u64 l27 = l8;  // cold
                u64 l29 = l10;  // cold
                u64 l30 = v2;  // cold
                u64 l37 = l18;  // cold
                for (;;) {  // cold
                    u64 v3 = At<u64>(l30, 0x8);
                    if ((s32)DROP_REF_COUNT(v3) <= 0) {
                        u64 v4 = At<u64>(l30, 0x8);  // cold
                        Pair2 p0 = ((Pair2 (*)(u64))VtableEntry(v4, 0x8))(v4);  // cold
                        u64 y0 = p0.y;  // cold
                    }
                    if ((u64)((u64)l30 + 0x20) == t1) {
                        break;
                    }
                    l30 = (u64)l30 + 0x20;
                }
                m20 = l37;  // cold
                m19 = l29;  // cold
                m17 = l27;  // cold
            } else {
                m20 = l18;
                m19 = l10;
                m17 = l8;
            }
            u8* t6 = (u8*)(l12 + m20 * m19);
            u32 v7 = At<u32>(t6, 0x8);
            u64 m28;
            u64 m33;
            u64 m30;
            u64 m32;
            if ((s32)v7 >= (s32)1) {
                u64 m27;
                u64 l38 = m17;
                u64 l40 = m19;
                u8* l41 = (u8*)((u64)((u64)t6 + 0x8));
                u64 l42 = (u64)t6 + 0x10;
                u64 l43 = 0;
                u64 l44 = l12;
                u64 l45 = m20;
                for (;;) {
                    u8* t7 = (u8*)((u64)(l42 + (l43 << 5)));
                    u32 m21 = DROP_REF_COUNT(At<u64>(t7, 0x8));
                    u64 m24;
                    if ((s32)m21 <= 0) {
                        At<u64>(frame, 0x8) = l45;
                        u64 v9 = At<u64>(t7, 0x8);
                        u64 v11 = (u64)VtableEntry(v9, 0x8);
                        Pair2 p1 = ((Pair2 (*)(u64))v11)(v9);
                        u64 y1 = p1.y;
                        m24 = At<u64>(frame, 0x8);
                    } else {
                        m24 = l45;
                    }
                    u64 v13 = (u64)(s32)At<u32>(l41, 0);
                    if ((s64)(u64)((u64)l43 + 0x1) >= (s64)v13) {
                        m27 = m24;
                        break;
                    }
                    l43 = (u64)l43 + 0x1;
                    l45 = m24;
                }
                m28 = l38;
                m33 = m27;
                m30 = l40;
                m32 = l44;
            } else {
                m28 = m17;
                m33 = m20;
                m30 = m19;
                m32 = l12;
            }
            u64 v14 = (u64)(s32)At<u32>(m28, 0x148);
            if ((s64)(u64)((u64)m33 + 0x1) < (s64)v14) {
                l8 = m28;
                l10 = m30;
                l12 = m32;
                l18 = (u64)m33 + 0x1;
                continue;
            }
            break;
        }
    }
}
