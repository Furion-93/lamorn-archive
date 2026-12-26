// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

u64 SendRequest(u64, void*) __asm__("Fn_71002B8AC0");
u64 Fn_71005EBEE0(u64) __asm__("Fn_71005EBEE0");
Result Fn_71006892E4(u64, void*, void*, f32, f32) __asm__("Fn_71006892E4");
u64 HandleOwner172AB0_Resolve(u64, u64) __asm__("_ZN17HandleOwner172AB07ResolveEP11EntityWorld");

struct Obj6891A4 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10C];
    u32 mUnk134;  // 0x134
};

u32 Init6891A4(Obj6891A4* self, u64 a1, u8* a2, f32 f0);

// 0x71006891A4
u32 Init6891A4(Obj6891A4* self, u64 a1, u8* a2, f32 f0) {
    alignas(16) u8 loc10[0x70];
    alignas(4) u8 loc4[0xC];
    u8* v0 = (u8*)self->mUnk20;
    f32 v1 = At<f32>(a2, 0);
    f32 v2 = At<f32>(a2, 0x4);
    f32 v3 = At<f32>(a2, 0x8);
    u8* v4 = At<u8*>(v0, 0x38);
    f32 t0 = v2 * f0;
    f32 t1 = v1 * f0;
    f32 t2 = v3 * f0;
    f32 v5 = At<f32>(v4, 0xC);
    f32 v6 = At<f32>(v4, 0x1C);
    f32 v7 = At<f32>(v4, 0x2C);
    At<u32>(loc10, 0x54) = FloatBits(3.0f);
    At<u8>(loc10, 0x58) = 0;
    At<u64>(loc10, 0x60) = 0;
    f32 t3 = v5 + t1;
    f32 t4 = v6 + t0;
    At<f32>(loc10, 0x3C) = v5;
    At<f32>(loc10, 0x40) = v6;
    At<f32>(loc10, 0x44) = v7;
    At<f32>(loc10, 0x48) = t3;
    f32 t5 = v7 + t2;
    At<f32>(loc10, 0x4C) = t4;
    At<f32>(loc10, 0x50) = t5;
    u8* r0 = (u8*)Fn_71005EBEE0(a1);
    u32 v8 = At<u32>(r0, 0);
    At<u32>(loc10, 0x68) = v8;
    u8* v9 = (u8*)self->mUnk20;
    u32 v10 = At<u32>(v9, 0x18);
    At<u32>(loc10, 0x20) = 1;
    At<u32>(loc10, 0x24) = v10;
    u64 r1 = SendRequest(a1, (loc10 + 0x20));
    u32 m0;
    if ((((u32)r1 >> 0) & 1) != 0) {
        m0 = 0;
    } else {
        u32 v11 = self->mUnk134;
        u64 t6 = (u64)((u64)v11 & 0x1FFFFull);
        u8* t7 = (u8*)((u64)((Stride<16>*)(u64)a1 + t6));
        u8* t8 = (u8*)((u64)(t7) + 0x570160ull);
        u64 v12 = At<u64>(t8, 0);
        u8* v13 = At<u8*>(v12, 0);
        u64 v14 = At<u64>(v13, 0x10);
        ((void (*)(u64))v14)(v12);
        u8* r3 = (u8*)HandleOwner172AB0_Resolve(v12, a1);
        f32 v15 = At<f32>(v4, 0xC);
        f32 v16 = At<f32>(v4, 0x1C);
        At<f32>(loc4, 0) = v15;
        At<f32>(loc4, 0x4) = v16;
        u64 v17 = At<u64>(r3, 0xA8);
        f32 v18 = At<f32>(v4, 0x2C);
        f32 v19 = At<f32>(v17, 0xBDC);
        At<f32>(loc4, 0x8) = v18;
        new ((loc10 + 0)) Result(Fn_71006892E4(v17, (loc4 + 0), a2, f0, v19));
        u32 v20 = (u32)At<u8>(loc10, 0x1C);
        u32 v21 = (u32)At<u8>(loc10, 0x18);
        u32 t9 = (u32)(((v20 != 0) ? v21 == 0 : 0) ? 1 : 0);
        m0 = t9;
    }
    return m0;
}
