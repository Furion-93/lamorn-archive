// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

struct ObjD654B0 {
    u8 mPad00[0x20];
    u16 mUnk20;  // 0x20
    u16 mUnk22;  // 0x22
};

void GetD654B0(ObjD654B0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
               f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100D654B0
void GetD654B0(ObjD654B0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
               f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u32 v0 = self->mUnk22;
    if ((u64)v0 != 0) {
        u64 l11 = (u64)v0 << 2;
        u64 l12 = (((u64)self->mUnk20 & 0x7FFFull) + (u64)self) + 2;
        for (;;) {
            u32 v2 = At<u16>(l12, 0);
            u32 t4 = v2 >> 14;
            if (t4 == 1) {
                u64 t6 = (u64)self + ((u64)v2 & 0x3FFFull);
                Pair2 p0 = ((Pair2 (*)(u64))VtableEntry(t6, 0))(t6);
                u64 y0 = p0.y;
            } else {
                if (t4 == 2) {
                    u64 v5 = At<u64>((u8*)self + (u64)((u64)v2 & 0x3FFFull), 0x0);
                    if (v5 != 0) {
                        Pair2 p1 = ((Pair2 (*)(u64))VtableEntry(v5, 0x8))(v5);
                        u64 y1 = p1.y;
                    }
                }
            }
            u64 t9 = l11 - 4;
            if (l11 == 4) {
                break;
            }
            l11 = t9;  // cold
            l12 = (u64)l12 + 0x4;  // cold
        }
    }
    HeapFree(self);
}
