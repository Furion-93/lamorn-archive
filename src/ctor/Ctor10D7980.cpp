// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "shapes/HeapFreeCold.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

void DestroySharedArrays6BF484(void*) __asm__("_ZN18SharedArrays6BF484D2Ev");

struct Obj10D7980 {
    u8 mPad00[0xF0];
    u64 mUnkF0;  // 0xF0
    u8 mPadF8[0x8];
    u64 mUnk100;  // 0x100
    u32 mUnk108;  // 0x108
    u8 mPad10C[0x4];
    u64 mUnk110;  // 0x110
};

void Init10D7980(Obj10D7980* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                 f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71010D7980
[[gnu::cold]] void Init10D7980(Obj10D7980* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                 f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk110;
    u64 m20;
    u64 v1 = (u64)(s32)self->mUnk108;
    if ((u32)v1 == 0) {
        m20 = v0;
    } else {
        u64 l11 = v0;
        u8* t0 = (u8*)(v0 + (v1 << 4));
        for (;;) {
            auto rhs = 0;
            auto lhs = (s32)DROP_REF_COUNT(At<u64>(l11, 0x8));
            if (rhs >= lhs) {
                Pair2 p0 = ((Pair2 (*)(u64))VtableEntry(At<u64>(l11, 0x8), 0x8))(At<u64>(l11, 0x8));
                u64 y0 = p0.y;
            }
            if ((u8*)((u64)l11 + 0x10) != t0) {
                l11 = (u64)l11 + 0x10;
                continue;
            }
            break;
        }
        m20 = self->mUnk110;
    }
    if ((u64)(self->mUnk100) == (u64)m20)
        At<void*>(self, 0x100) = (u8*)self + 0xF8;  // warm 500
    else if (m20)  // warm 500
        HeapFree((void*)m20);  // warm 10
    if ((s32)DROP_REF_COUNT(self->mUnkF0) <= 0) {
        ((void (*)(u64))VtableEntry((u64)(self->mUnkF0), 0x8))((u64)(self->mUnkF0));
    }
    DestroySharedArrays6BF484((u8*)self + 0x38);
    HeapFreeNonNull(self);
}
