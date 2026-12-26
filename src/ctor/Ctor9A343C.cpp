// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_71002A12EC(u64, void*) __asm__("Fn_71002A12EC");
u64 Fn_71009A3558(u64, void*, void*, u64, f32) __asm__("Fn_71009A3558");

struct Obj9A343C {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u32 mUnk20;  // 0x20
    u8 mPad24[0x98];
    u8 mUnkBC;  // 0xBC
    u8 mPadBD[0x13];
    f32 mUnkD0;  // 0xD0
    u8 mUnkD4;  // 0xD4
};

u64 Fn_71009A343C(Obj9A343C* self, u8* a1) __asm__("Fn_71009A343C");

// 0x71009A343C
u64 Fn_71009A343C(Obj9A343C* self, u8* a1) {
    if (self->mUnkBC == 0) {
        return (u64)self;  // cold
    }
    u32 v1 = self->mUnkD4;
    if (v1 == 0) {
        return (u64)self;  // cold
    }
    u32 v2 = self->mUnk20;
    if ((u32)(v2 + 1) == 0) {
        return (u64)self;  // cold
    }
    u64 t1 = ((u64)v2 & 0x1FFFFull) << 4;
    u64 t2 = (u64)((u8*)a1 + 0x570160) + t1;
    u64 v3 = At<u64>(t2, 0);
    if (v3 == 0) {
        return (u64)self;  // cold
    }
    if (At<u32>(v3, 0x18) != v2) {
        return (u64)self;  // cold
    }
    u32 v5 = At<u8>(v3, 0x1C);
    if ((v5 & 6) != 2) {
        return (u64)self;  // cold
    }
    u64 v6 = At<u64>(v3, 0);  // cold
    u8* early1 = (u8*)self + 0xB0;  // cold
    u64 r0 = ((u64 (*)(u64))At<u64>(v6, 0x10))(v3);  // cold
    if ((u32)r0 != 0xD5DCB013u) {  // cold
        return r0;  // cold
    }  // cold
    u64 r1 = Fn_71002A12EC(v3, a1);  // cold
    if (r1 == 0) {  // cold
        return r1;  // cold
    }  // cold
    f32 v9 = self->mUnkD0;  // cold
    u64 t5 = ((u64)self->mUnk18 & 0x1FFFFull) << 4;  // cold
    f32 t6 = v9 * 0.5f;  // cold
    u64 t7 = (u64)((u8*)a1 + 0x570160) + t5;  // cold
    u64 v10 = At<u64>(t7, 0);  // cold
    u64 v11 = At<u64>(v10, 0);  // cold
    ((void (*)(u64, f32, f32))At<u64>(v11, 0x10))(v10, v9, 0.5f);  // cold
    u64 v13 = At<u64>(v10, 0x20);  // cold
    u32 v14 = At<u32>(v13, 0x18);  // cold
    return Fn_71009A3558(r1, a1, early1, (u64)v14, t6);  // cold
}
