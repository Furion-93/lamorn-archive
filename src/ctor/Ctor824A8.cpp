// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_71013CF960[] __asm__("g_71013CF960");
f32 DestroyEventCF(void*) __asm__("Fn_71000C4DC4");
Result Init82584(void*, u64) __asm__("_Z9Init82584P8Obj82584Ph");

struct Obj824A8 {
    u8 mPad00[0x38];
    u64 mUnk38;  // 0x38
};

u64 Fn_71000824A8(Obj824A8* self, f32 f0) __asm__("Fn_71000824A8");

// 0x71000824A8
u64 Fn_71000824A8(Obj824A8* self, f32 f0) {
    alignas(16) u8 frame[0x110];
    u64 m10;
    f32 l0 = f0;
    u64 l1 = (u64)self;
    for (;;) {  // warm
        u64 v0 = self->mUnk38;  // warm 10
        u32 t0 = At<u32>(v0, 0x8) - 1;  // warm 10
        if (t0 > 2) {  // warm 10
            m10 = l1;  // warm 10
            break;  // warm 10
        }
        u64 v2 = At<u64>(v0, 0x10);  // warm 10
        u64 t1 = (u64)(G_71013CF960) + ((u64)(s32)t0 << 3);  // warm 10
        u64 v3 = At<u64>(t1, 0);  // warm 10
        u64 t2 = (u64)((u8*)At<u64>(v2, 0x8)) + 0x7F5D0ull;  // warm 10
        u64 v5 = At<u64>(t2, 0);  // warm 10
        u64 t3 = (u64)((u64)((u8*)v5 + 0x2D8) + (v3 << 5));  // warm 10
        if (At<u32>(t3, 0x1C) == 0) {  // warm 10
            m10 = (u64)v5 + 0x2D8;  // warm 10
            break;  // warm 10
        }
        new (frame) Result(Init82584((u8*)v5 + 0x2D8, v0));  // warm 10
        u64 v7 = self->mUnk38;  // warm 10
        u64 v9 = At<u64>(At<u64>(v7, 0x30), 0x90);  // warm 10
        if (v9 != 0) {  // warm 10
            u64 l2 = v9;  // warm 10
            do {  // warm 10
                u64 v10 = At<u64>(l2, 0x18);  // warm 10
                u64 v11 = At<u64>(l2, 0x20);  // warm 10
                u64 v12 = At<u64>(l2, 0x28);  // warm 10
                u64 t4 = (u64)(v10 + (u64)((s64)v12 >> 1));  // warm 10
                u64 m0;  // warm 10
                if ((((u32)v12 >> 0) & 1) == 0) {  // warm 10
                    m0 = v11;  // warm 10
                } else {
                    u64 t5 = (u64)((u8*)At<u64>(t4, 0)) + v11;  // warm 10
                    m0 = At<u64>(t5, 0);  // warm 10
                }
                u64 v15 = At<u64>(l2, 0x10);  // warm 10
                ((void (*)(u64, u64, void*))m0)(t4, v7, frame);  // warm 10
                l2 = v15;
            } while (l2 != 0);
        }
        f32 r2 = DestroyEventCF(frame + 0x38);  // warm 10
        l0 = r2;  // warm 10
        l1 = 0;  // warm 10
    }
    return m10;
}
