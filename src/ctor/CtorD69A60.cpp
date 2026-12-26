// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

f32 InitD69AD0(void*, u64, u64, u64) __asm__("_Z10InitD69AD0P9ObjD69AD0mmPh");

struct ObjD69A60;

u32 Fn_7100D69A60(ObjD69A60* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_7100D69A60");

// 0x7100D69A60
u32 Fn_7100D69A60(ObjD69A60* self, u64 a1, u64 a2, f32 f0) {
    alignas(16) u8 frame[0x50];
    At<u32>(frame, 0xC) = 0;
    u64 m25;
    if ((u32)(u64)self == 0) {
        m25 = 0xFFFFFFFFFFFFFFFF;
    } else {
        u64 t0 = (u64)((u64)a1 + ((u64)(s32)(u32)(u64)self << 3));
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = a1;
        for (;;) {
            f32 r0 = InitD69AD0(frame + 0xC, (u64)At<u32>(l2, 0), (u64)At<u32>(l2, 0x4), a2);
            if ((u64)((u8*)l2 + 0x8) != t0) {
                l0 = r0;
                l1 = 0;
                l2 = (u64)l2 + 0x8;
                continue;
            }
            break;
        }
        u8* v2 = (u8*)((u64)(s32)At<u32>(frame, 0xC));
        m25 = (u64)v2 - 1;
    }
    u8* t1 = (u8*)((u64)((u64)(frame + 0xC) + (m25 << 1)));
    return (u32)At<u16>(t1, 0x4);
}
