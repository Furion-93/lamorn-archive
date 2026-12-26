// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/InlineRelease.h"

void Fn_7100771030(void*) __asm__("Fn_7100771030");

struct ObjE3F5EC {
    u8 mPad00[0x108];
    u32 mUnk108;  // 0x108
    u8 mPad10C[0x4];
    u64 mUnk110;  // 0x110
};

void GetE3F5EC(ObjE3F5EC* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
               f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100E3F5EC
void GetE3F5EC(ObjE3F5EC* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
               f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk110;
    u64 v1 = (u64)(s32)self->mUnk108;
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
        m20 = self->mUnk110;
    }
    if (m20 != 0) {
        HeapFree((void*)m20);
    }
    Fn_7100771030(self);
    HeapFree(self);
}
