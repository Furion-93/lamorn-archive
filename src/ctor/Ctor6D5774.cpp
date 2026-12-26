// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

struct Obj6D5774 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
};

void Fn_71006D5774(Obj6D5774* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                   f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71006D5774");

// 0x71006D5774
void Fn_71006D5774(Obj6D5774* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                   f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk08;
    u64 v1 = (u64)(s32)self->mUnk00;
    u64 m12;
    if ((u32)v1 == 0) {
        m12 = v0;
    } else {
        u64 t1 = (v1 + (v1 << 5)) << 3;
        u8 (*l11)[0x108] = (u8 (*)[0x108])((u64)v0 + 0x98);
        u8 (*e11)[0x108] = (u8 (*)[0x108])((u8*)l11 + (t1));
        for (; l11 != e11; ++l11) {
            u8* v2 = At<u8*>(l11, 0x48);
            if (v2 != 0) {
                HeapFree(v2);
            }
            u8* v9 = At<u8*>(l11, 0);
            if (v9 != 0) {
                HeapFree(v9);
            }
        }
        m12 = self->mUnk08;
    }
    if (m12 != 0) {
        HeapFree((void*)m12);
        return;
    }
}
