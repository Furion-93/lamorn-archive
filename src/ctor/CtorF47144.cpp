// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/InlineRelease.h"

extern u8 Vtable_71017C7000[] __asm__("g_71017C7000");

struct ObjF47144 {
    void* mVtable;  // 0x00
    u8 mPad08[0x10];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x14];
    u32 mUnk30;  // 0x30
    u8 mPad34[0x4];
    u64 mUnk38;  // 0x38
};

void InitF47144(ObjF47144* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100F47144
void InitF47144(ObjF47144* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk38;
    self->mVtable = Vtable_71017C7000;
    u64 v1 = (u64)(s32)self->mUnk30;
    u64 m20;
    if ((u32)v1 == 0) {
        m20 = v0;
    } else {
        u64 t0 = v0 + (v1 << 4);
        u64 l11 = v0;
        do {
            ReleaseRefAtWarm1((u8*)l11 + 0x8);
            l11 = (u64)l11 + 0x10;
        } while (l11 != t0);
        m20 = self->mUnk38;
    }
    if (m20 != 0) {
        HeapFree((void*)m20);
    }
    if ((s32)self->mUnk18 >= (s32)1) {
        u64 l19 = 0;
        for (;;) {
            u8* t10 = (u8*)((u64)((u64)((u64)self + 0x20) + (l19 << 4)));
            ReleaseRefAtWarm1(t10 + 0x8);
            u64 v18 = (u64)(s32)self->mUnk18;
            if ((s64)(u64)((u64)l19 + 0x1) >= (s64)v18) {
                break;
            }
            l19 = (u64)l19 + 0x1;
        }
    }
}
