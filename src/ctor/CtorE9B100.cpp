// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017B94E8[] __asm__("g_71017B94E8");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));

struct ObjE9B100 {
    void* mVtable;  // 0x00
    u8 mPad08[0x10];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
};

void InitE9B100(ObjE9B100* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100E9B100
void InitE9B100(ObjE9B100* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk20;
    self->mVtable = Vtable_71017B94E8;
    u64 v1 = (u64)(s32)self->mUnk18;
    u64 m20;
    if ((u32)v1 == 0) {
        m20 = v0;
    } else {
        u8* t0 = (u8*)(v0 + (v1 << 4));
        u64 l11 = v0;
        for (;;) {
            ReleaseRefAtWarm1((u8*)l11 + 0x8);
            if ((u8*)((u64)l11 + 0x10) != t0) {
                l11 = (u64)l11 + 0x10;
                continue;
            }
            break;
        }
        m20 = self->mUnk20;
    }
    u64 v7 = At<u64>(G_710182C348, 0x10);
    u64 v8 = At<u64>(G_710182C348, 0);
    u64 v9 = At<u64>(G_710182C348, 0x20);
    u64 m36;
    u64 m37;
    u64 m38;
    if (m20 != 0) {
        u64 t8 = (u64)((u8*)v7) + (((m20 - v8) >> 17) & 0x7FFFFFFFFFF8ull);  // warm 1
        u64 v10 = At<u64>(t8, 0);  // warm 1
        u64 t9 = (v10 == 0) ? v9 : v10;  // warm 1
        u64 m27;  // warm 1
        u64 m28;  // warm 1
        u64 m29;  // warm 1
        if (t9 == 0) {  // warm 1
            m27 = v8;  // cold
            m28 = v7;  // cold
            m29 = v9;  // cold
        } else {  // warm 1
            ((void (*)(u64, u64))VtableEntry(t9, 0x30))(t9, m20);  // cold
            u64 v13 = At<u64>(G_710182C348, 0x10);  // cold
            u64 v14 = At<u64>(G_710182C348, 0);  // cold
            u64 v15 = At<u64>(G_710182C348, 0x20);  // cold
            m27 = v14;  // cold
            m28 = v13;  // cold
            m29 = v15;  // cold
        }
        m36 = m27;  // warm 1
        m37 = m28;  // warm 1
        m38 = m29;  // warm 1
    } else {
        m36 = v8;
        m37 = v7;
        m38 = v9;
    }
    u64 t13 = (u64)((u8*)m37) + ((((u64)self - m36) >> 17) & 0x7FFFFFFFFFF8ull);
    u64 v16 = At<u64>(t13, 0);
    u64 t14 = (v16 == 0) ? m38 : v16;
    if (t14 == 0) {
        return;  // cold
    }
    u64 v18 = At<u64>(At<u64>(t14, 0), 0x30);
    ((u64 (*)(u64, void*, u64))v18)(t14, self, v18);
}
