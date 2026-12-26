// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern u8 G_71017E3790[] __asm__("g_71017E3790");
extern u64 G_710182C348 __asm__("g_710182C348");
extern u8 G_710182C358[] __asm__("g_710182C358");
extern u64 G_710182C368 __asm__("g_710182C368");

struct Obj117BFC0 {
    u8 mPad00[0x30];
    u32 mUnk30;  // 0x30
    u8 mPad34[0x14];
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x4];
    u64 mUnk50;  // 0x50
};

void Init117BFC0(Obj117BFC0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                 f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x710117BFC0
void Init117BFC0(Obj117BFC0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                 f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x40];
    u64 v0 = self->mUnk50;
    u64 v1 = (u64)(s32)self->mUnk48;
    u64 m20;
    if ((u32)v1 == 0) {
        m20 = v0;
    } else {
        u8* t0 = (u8*)((u64)(v0 + (v1 << 4)));
        u64 l11 = v0;
        for (;;) {
            ReleaseRefAt((u8*)l11 + 0x8);
            if ((u8*)((u64)l11 + 0x10) != t0) {
                l11 = (u64)l11 + 0x10;
                continue;
            }
            break;
        }
        m20 = self->mUnk50;
    }
    if (m20 != 0) {
        u64 t7 = ((m20 - G_710182C348) >> 17) & 0x7FFFFFFFFFF8ull;  // cold
        u8* t8 = (u8*)((u64)(At<u8*>(G_710182C358, 0)) + t7);  // cold
        u64 v9 = At<u64>(t8, 0);  // cold
        u64 t9 = (v9 == 0) ? G_710182C368 : v9;  // cold
        if (t9 != 0) {  // cold
            Pair2 p1 = ((Pair2 (*)(u64, u64))VtableEntry(t9, 0x30))(t9, m20);  // cold
            u64 y1 = p1.y;  // cold
        }
    }
    if ((s32)self->mUnk30 >= (s32)1) {
        u64 l19 = 0;  // cold
        u64 l20 = (u64)self + 0x38;  // cold
        for (;;) {  // cold
            u64 nl19 = (u64)l19 + 0x1;
            u8* t10 = (u8*)((u64)(l20 + (l19 << 4)));  // cold
            u32 m33 = DROP_REF_COUNT(At<u64>(t10, 0x8));  // cold
            u64 m37;  // cold
            if ((s32)m33 <= 0) {  // cold
                u64 v15 = At<u64>(t10, 0x8);  // cold
                At<u64>(frame, 0x8) = l20;  // cold
                ((void (*)(u64))VtableEntry(v15, 0x8))(v15);  // cold
                m37 = At<u64>(frame, 0x8);  // cold
            } else {
                m37 = l20;  // cold
            }
            u64 v19 = (u64)(s32)self->mUnk30;  // cold
            if ((s64)(u64)((u64)l19 + 0x1) >= (s64)v19) {  // cold
                break;
            }
            l19 = nl19;  // cold
            l20 = m37;  // cold
        }
    }
    At<void*>(self, -0x18) = G_71017E3790;
    if ((s32)DROP_REF_COUNT(At<u64>(self, -8)) <= 0) {
        u64 v21 = At<u64>(self, -8);  // cold
        ((void (*)(u64))VtableEntry(v21, 0x8))(v21);  // cold
    }
    u64 t19 = (u64)((u64)((u64)self - 0x18) - G_710182C348);
    u8* t22 = (u8*)((u64)(At<u8*>(G_710182C358, 0)) + ((t19 >> 17) & 0x7FFFFFFFFFF8ull));
    u64 v26 = At<u64>(t22, 0);
    u64 t23 = (v26 == 0) ? G_710182C368 : v26;
    if (t23 == 0) {
        return;  // cold
    }
    u64 v29 = (u64)VtableEntry(t23, 0x30);
    ((u64 (*)(u64, void*, u64))v29)(t23, (u8*)self - 0x18, v29);
}
