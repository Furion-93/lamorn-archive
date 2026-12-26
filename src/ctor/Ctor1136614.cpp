// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_710179F920[] __asm__("g_710179F920");
Result EmptyHit() __asm__("Fn_71003B45D0");
void Fn_71009086F8(u64, void*, void*, void*) __asm__("Fn_71009086F8");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj1136614 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

struct Ret1136614 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret1136614 Init1136614(Obj1136614* self, u8* a1);

// 0x7101136614
Ret1136614 Init1136614(Obj1136614* self, u8* a1) {
    alignas(8) u8 loc18[0x18];
    alignas(4) u8 loc4[0x14];
    Ret1136614 ret;
    u64 v1 = At<u64>(At<u64>(a1, 0x20), 0x38);
    f32 v2 = At<f32>(v1, 0x30);
    f32 v3 = At<f32>(v1, 0x34);
    f32 v4 = At<f32>(v1, 0x38);
    u64 v5 = self->mUnk08;
    f32 v6 = At<f32>(v5, 0x8);
    f32 v7 = At<f32>(v5, 0xC);
    f32 v8 = At<f32>(v5, 0x10);
    f32 t0 = v2 - v4;
    f32 t1 = v7 * v3;
    f32 t2 = v2 * v6;
    f32 t3 = (t0 >= 0.0f) ? v2 : v4;
    f32 v9 = At<f32>(v5, 0x14);
    f32 v10 = At<f32>(v5, 0x18);
    f32 t4 = v4 * v8;
    f32 t5 = v9 * t3;
    f32 t6 = v10 * t3;
    f32 t7 = t1 + 0.0f;
    f32 t8 = t2 - t5;
    f32 t9 = t4 - t5;
    f32 t10 = t5 + t2;
    f32 t11 = t6 + t1;
    f32 t12 = t5 + t4;
    At<f32>(loc18, 0) = t8;
    At<f32>(loc18, 0x4) = t7;
    At<f32>(loc18, 0x8) = t9;
    At<f32>(loc18, 0xC) = t10;
    At<f32>(loc18, 0x10) = t11;
    At<f32>(loc18, 0x14) = t12;
    u64 r0 = AllocTagged(0x40, kAllocTag, 0);
    new (loc4) Result(EmptyHit());
    Fn_71009086F8(r0, (u8*)a1 + 0x18, loc4, loc18);
    ret.mUnk00 = r0;
    u64 r3 = AllocTagged(0x18, kAllocTag, 0);
    At<u64>(r3, 0x10) = r0;
    ret.mUnk08 = r3;
    At<u32>(r3, 0x8) = 1;
    At<void*>(r3, 0) = Vtable_710179F920;
    return ret;
}
