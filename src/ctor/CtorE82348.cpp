// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017B7530[] __asm__("g_71017B7530");
extern ENGINE_API u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));

struct ObjE82348 {
    void* mVtable;  // 0x00
    u8 mPad08[0x8];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
};

void InitE82348(ObjE82348* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100E82348
void InitE82348(ObjE82348* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk18;
    self->mVtable = Vtable_71017B7530;
    u64 v1 = (u64)(s32)self->mUnk10;
    u64 m17;
    if ((u32)v1 != 0) {
        u64 t0 = v0 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x28u;  // warm 1
        u64 l9 = v0;  // warm 1
        for (;;) {  // warm 1
            u64 nl9 = (u64)l9 + 0x28;
            ReleaseRefAt((u8*)l9 + 0x20);
            if ((u64)((u64)l9 + 0x28) == t0) {
                break;
            }
            l9 = nl9;
        }
        m17 = self->mUnk18;  // warm 1
    } else {
        m17 = v0;
    }
    u64 v7 = At<u64>(G_710182C348, 0x10);
    u64 v8 = At<u64>(G_710182C348, 0);
    u64 v9 = At<u64>(G_710182C348, 0x20);
    u64 m34;
    u64 m35;
    u64 m36;
    if (m17 != 0) {
        u64 t8 = (u64)((u8*)v7) + (((m17 - v8) >> 17) & 0x7FFFFFFFFFF8ull);  // warm 1
        u64 v10 = At<u64>(t8, 0);  // warm 1
        u64 t9 = (v10 == 0) ? v9 : v10;  // warm 1
        u64 m25;  // warm 1
        u64 m26;  // warm 1
        u64 m27;  // warm 1
        if (t9 == 0) {  // warm 1
            m25 = v8;
            m26 = v7;
            m27 = v9;
        } else {  // warm 1
            ((void (*)(u64, u64))VtableEntry(t9, 0x30))(t9, m17);
            u64 v13 = At<u64>(G_710182C348, 0x10);
            u64 v14 = At<u64>(G_710182C348, 0);
            u64 v15 = At<u64>(G_710182C348, 0x20);
            m25 = v14;
            m26 = v13;
            m27 = v15;
        }
        m34 = m25;  // warm 1
        m35 = m26;  // warm 1
        m36 = m27;  // warm 1
    } else {
        m34 = v8;
        m35 = v7;
        m36 = v9;
    }
    u64 t13 = (u64)((u8*)m35) + ((((u64)self - m34) >> 17) & 0x7FFFFFFFFFF8ull);
    u64 v16 = At<u64>(t13, 0);
    u64 t14 = (v16 == 0) ? m36 : v16;
    if (t14 == 0) {
        return;
    }
    u64 v18 = At<u64>(At<u64>(t14, 0), 0x30);
    ((u64 (*)(u64, void*, u64))v18)(t14, self, v18);
}
