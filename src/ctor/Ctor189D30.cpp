// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 InitDA5060(void*, void*, u64) __asm__("_Z10InitDA5060P9ObjDA5060PhS1_");

struct Obj189D30;

u64 Init189D30(Obj189D30* self, u8* a1, u8* a2);

// 0x7100189D30
u64 Init189D30(Obj189D30* self, u8* a1, u8* a2) {
    alignas(4) u8 loc4[0xC];
    u32 v0 = At<u16>(a1, 0x4);
    u8* v1 = At<u8*>(a2, 0);
    if ((v0 - 0x54u) > 0x1Du) {
        u64 r0 = ((u64 (*)(void*, u64))At<u64>(v1, 0x30))(a2, (u64)v0);  // cold
        u64 m0;  // cold
        if (r0 == 0) {  // cold
            m0 = r0;  // cold
        } else {
            u8* t1 = (u8*)((u64)(r0 + ((u64)((u32)At<u8>(a1, 0x7)) << 2)));  // cold
            f32 v4 = At<f32>(t1, 0x8);  // cold
            At<u64>(loc4, 0) = At<u64>(t1, 0);  // cold
            At<f32>(loc4, 0x8) = v4;  // cold
            u64 r1 = InitDA5060(self, a1, (u64)loc4);  // cold
            m0 = r1;  // cold
        }
        return (u64)((u32)m0 & 1);  // cold
    }
    u64 r2 = ((u64 (*)(void*, u64))At<u64>(v1, 0x20))(a2, (u64)v0);
    if (r2 == 0) {
        return (u64)((u32)r2 & 1);  // cold
    }
    u32 v8 = At<u8>(a1, 0x7);
    u64 r3 = ((u64 (*)(u64))(At<u64>(At<u8*>(r2, 0), 0x20)))(r2);
    if (r3 == 0) {
        return (u64)((u32)r3 & 1);  // cold
    }
    u64 t5 = (u64)(r3 + ((u64)v8 << 2));
    return InitDA5060(self, a1, t5);
}
