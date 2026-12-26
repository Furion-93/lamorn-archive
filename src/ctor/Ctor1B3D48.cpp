// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
void Fn_71001B3E64(u64, u64, f32, f32, f32) __asm__("Fn_71001B3E64");

struct Obj1B3D48 {
    u8 mPad00[0x48];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x58];
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x8];
    f32 mUnkB4;  // 0xB4
    f32 mUnkB8;  // 0xB8
    u8 mUnkBC;  // 0xBC
};

u64 Init1B3D48(Obj1B3D48* self, u64 a1, f32 f0);

// 0x71001B3D48
u64 Init1B3D48(Obj1B3D48* self, u64 a1, f32 f0) {
    u32 v0 = self->mUnkA8;
    if ((u32)(v0 + 1) == 0) {
        return (u64)self;
    }
    u8* t1 = (u8*)((Stride<16>*)(u64)a1 + ((u64)v0 & 0x1FFFFull));
    u64 t2 = (u64)(t1) + 0x570160ull;
    u64 v1 = At<u64>(t2, 0);
    if (v1 == 0) {
        return (u64)self;
    }
    if (At<u32>(v1, 0x18) != v0) {
        return (u64)self;
    }
    if ((At<u8>(v1, 0x1C) & 6) != 2) {
        return (u64)self;
    }
    u64 r0 = ((u64 (*)(u64))VtableEntry(v1, 0x10))(v1);
    if ((u32)r0 != 0x88692800u) {
        return r0;
    }
    f32 v6 = self->mUnkB4;  // count 400
    f32 v7 = self->mUnkB8;  // count 400
    self->mUnkBC = 0;  // count 400
    f32 t4 = f0 * 0.5f;  // count 400
    f32 t5 = v6 - t4;  // count 400
    f32 t6 = t4 + v6;  // count 400
    f32 t8 = t6 - v7;  // count 400
    f32 t11 = ((t5 - v7) >= 0.0f) ? t5 : v7;  // count 400
    if (!(!(v7 > v6)))  // cold
        t11 = (f32)((t8 >= 0.0f) ? v7 : t6);  // cold
    self->mUnkB4 = t11;  // count 400
    Fn_71001B3E64(v1, a1, t11, v7, v6);  // count 400
    u64 v8 = self->mUnk48;  // count 400
    if (v8 == 0) {  // count 400
        return v8;
    }  // count 400
    f32 t12 = __builtin_fabsf(self->mUnkB4 - self->mUnkB8);
    f32 v11 = G_71013BEEAC;
    u64 v13 = At<u64>(At<u64>(v8, 0), 0x10);
    u32 t13 = (u32)((!(t12 < v11)) ? 1 : 0);
    return ((u64 (*)(u64, void*, u64, u64, f32, f32))v13)(v8, (u8*)self + 0x40, (u64)t13, v13, t12, v11);
}
