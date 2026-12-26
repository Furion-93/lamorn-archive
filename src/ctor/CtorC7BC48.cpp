// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 kNoRef[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 Vtable_710179F380[] __asm__("g_710179F380");
extern u8 gRecordBaseVtbl[] __asm__("g_710179F3D8");
extern u8 Vtable_710179F920[] __asm__("g_710179F920");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjC7BC48 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

struct RetC7BC48 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetC7BC48 InitC7BC48(ObjC7BC48* self, u8* a1);

// 0x7100C7BC48
RetC7BC48 InitC7BC48(ObjC7BC48* self, u8* a1) {
    RetC7BC48 ret;
    u8* v0 = (u8*)self->mUnk08;
    u8* v1 = At<u8*>(a1, 0x20);
    f32 v2 = At<f32>(v0, 0x8);
    f32 v3 = At<f32>(v0, 0xC);
    f32 v4 = At<f32>(v0, 0x10);
    f32 v5 = At<f32>(v0, 0x14);
    u8* v6 = At<u8*>(v1, 0x38);
    f32 t0 = v3 * 0.5f;
    f32 v7 = At<f32>(v6, 0x38);
    f32 t1 = v2 * 0.5f;
    f32 t2 = v4 * 0.5f;
    f32 v8 = At<f32>(v6, 0x30);
    f32 v9 = At<f32>(v6, 0x34);
    f32 t3 = t0 * v9;
    f32 t4 = t1 * v8;
    f32 t5 = v8 * v5;
    f32 v10 = At<f32>(v0, 0x18);
    f32 v11 = At<f32>(v0, 0x1C);
    f32 t6 = t2 * v7;
    f32 t7 = v9 * v10;
    f32 t8 = v7 * v11;
    f32 t9 = t5 - t4;
    f32 t10 = t4 + t5;
    f32 t11 = t7 - t3;
    f32 t12 = t8 - t6;
    f32 t13 = t3 + t7;
    f32 t14 = t6 + t8;
    u64 r0 = AllocTagged(0x40, kAllocTag, 0);
    ret.mUnk00 = r0;
    At<u32>((void*)r0, 0x8) = 0xFFFFFFFF;
    u32 v12 = At<u32>(kNoRef, 0);
    At<void*>((void*)r0, 0) = gRecordBaseVtbl;
    u32 v13 = At<u32>(a1, 0x18);
    At<u64>((void*)r0, 0x1C) = 0;
    At<void*>((void*)r0, 0) = Vtable_710179F380;
    At<u32>((void*)r0, 0x14) = v12;
    At<u32>((void*)r0, 0x18) = v12;
    At<f32>((void*)r0, 0x24) = t9;
    At<f32>((void*)r0, 0x28) = t11;
    At<f32>((void*)r0, 0x2C) = t12;
    At<f32>((void*)r0, 0x30) = t10;
    At<u32>((void*)r0, 0xC) = v13;
    At<u32>((void*)r0, 0x10) = v12;
    At<f32>((void*)r0, 0x34) = t13;
    At<f32>((void*)r0, 0x38) = t14;
    u64 r1 = AllocTagged(0x18, kAllocTag, 0);
    At<u64>((void*)r1, 0x10) = r0;
    ret.mUnk08 = r1;
    At<u32>((void*)r1, 0x8) = 1;
    At<void*>((void*)r1, 0) = Vtable_710179F920;
    return ret;
}
