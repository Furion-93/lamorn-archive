// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017B1CF0[] __asm__("g_71017B1CF0");
extern u64 G_710182C348 __asm__("g_710182C348");
extern u64 G_710182C358 __asm__("g_710182C358");
extern u64 G_710182C368 __asm__("g_710182C368");
void Fn_7100771030(void*) __asm__("Fn_7100771030");

struct ObjE3F3F0 {
    void* mVtable;  // 0x00
    u8 mPad08[0x110];
    u32 mUnk118;  // 0x118
    u8 mPad11C[0x4];
    u64 mUnk120;  // 0x120
};

void InitE3F3F0(ObjE3F3F0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100E3F3F0
void InitE3F3F0(ObjE3F3F0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk120;
    self->mVtable = Vtable_71017B1CF0;
    u64 v1 = (u64)(s32)self->mUnk118;
    u64 m20;
    if ((u32)v1 == 0) {
        m20 = v0;
    } else {
        u64 t0 = v0 + (v1 << 4);
        u64 l11 = v0;
        for (;;) {
            ReleaseRefAtWarm1((u8*)l11 + 0x8);
            if ((u64)((u64)l11 + 0x10) == t0) {
                break;
            }
            l11 = (u64)l11 + 0x10;
        }
        m20 = self->mUnk120;
    }
    if (m20 != 0) {
        u64 v7 = G_710182C348;
        u64 t7 = ((m20 - v7) >> 17) & 0x7FFFFFFFFFF8ull;
        u64 t8 = (u64)((u8*)G_710182C358) + t7;
        u64 v9 = At<u64>(t8, 0);
        u64 t9 = (v9 == 0) ? G_710182C368 : v9;
        if (t9 != 0) {
            u64 v11 = At<u64>(t9, 0);
            ((void (*)(u64, u64))At<u64>(v11, 0x30))(t9, m20);
        }
    }
    Fn_7100771030((u8*)self + 0x10);
    u64 t11 = ((u64)self - G_710182C348) >> 17;
    u64 t13 = (u64)((u8*)G_710182C358) + (t11 & 0x7FFFFFFFFFF8ull);
    u64 v15 = At<u64>(t13, 0);
    u64 t14 = (v15 == 0) ? G_710182C368 : v15;
    if (t14 == 0) {
        return;
    }
    u64 v18 = At<u64>(At<u64>(t14, 0), 0x30);
    ((u64 (*)(u64, void*, u64))v18)(t14, self, v18);
}
