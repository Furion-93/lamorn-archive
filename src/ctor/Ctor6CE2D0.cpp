// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

struct Obj6CE2D0;

struct Arg2_6CE2D0 {
    u64 mUnk00;  // 0x00
};

Floats3f Fn_71006CE2D0(Obj6CE2D0* self, u64 a1, Arg2_6CE2D0* a2, f32 f0, f32 f1, f32 f2) __asm__("Fn_71006CE2D0");

// 0x71006CE2D0
Floats3f Fn_71006CE2D0(Obj6CE2D0* self, u64 a1, Arg2_6CE2D0* a2, f32 f0, f32 f1, f32 f2) {
    if ((u64)self == (u64)a1) {
    } else {
        if (!((u64)((u8*)self + 0x4) == (u64)a1)) {
            u64 l0 = (u64)self + 0x4;
            u64 l1 = 4;
            for (;;) {
                u64 v0 = a2->mUnk00;
                u32 t1 = (u32)(l1 >> 2) + 1;
                u32 t2 = 0x3039u + At<u32>(v0, 0) * 0x41C64E6Du;
                At<u32>(v0, 0) = t2;
                u32 t3 = t2 >> 16;
                u32 t4 = (u32)(t1 == 0 ? 0 : ((s32)t3 == (u32)1 << 31 && (s32)t1 == -1) ? (s32)t3 : (s32)t3 / (s32)t1);
                u32 t5 = t3 - t4 * t1;
                u32 v2 = At<u32>(l0, 0);
                u64 t6 = (u64)(self) + ((u64)(u32)t5 << 2);
                At<u32>(l0, 0) = At<u32>(t6, 0);
                u64 t7 = (u64)(self) + ((u64)(u32)t5 << 2);
                At<u32>(t7, 0) = v2;
                if ((u64)((u8*)l0 + 0x4) != (u64)a1) {
                    l0 = (u64)l0 + 0x4;
                    l1 = (u64)l1 + 0x4;
                    continue;
                }
                break;
            }
        }
    }
    return {f0, f1, f2};
}
