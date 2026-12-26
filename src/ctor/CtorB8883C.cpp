// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_71013C3420[] __asm__("g_71013C3420");
extern u8 gPoseSwitch[] __asm__("g_710182E4C8");
Result Fn_71001698F4(u32, u32, u32, u32, u32, void*) __asm__("Fn_71001698F4");
Result Fn_710016A2D8(u32, u64, u64, void*, u64, u64, void*, u64, u64) __asm__("Fn_710016A2D8");

struct ObjB8883C;

struct RetB8883C {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x7];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetB8883C InitB8883C(ObjB8883C* self, u64 a1, u64 a2, u64 a3, u64 a4, u8* a5, u64 a6, u64 a7);

// 0x7100B8883C
RetB8883C InitB8883C(ObjB8883C* self, u64 a1, u64 a2, u64 a3, u64 a4, u8* a5, u64 a6, u64 a7) {
    alignas(16) u8 loc10[0x60];
    alignas(1) u8 locF[0x1];
    alignas(8) u8 loc0[0xF];
    RetB8883C ret;
    u64 v0 = (u64)(s8)At<u8>(a5, 0);
    u64 t0 = (u64)(G_71013C3420) + (v0 << 2);
    u32 v1 = At<u32>(t0, 0);
    u32 t1 = v1 >> 1;
    u32 t3 = (At<u8>(gPoseSwitch, 0) == 0) ? ((t1 > 1) ? t1 : 0 + 1) : v1;
    new (loc10) Result(Fn_71001698F4((u64)t3, (u64)t3, 0x11, 1, 0, locF));
    if (At<u64>(loc10, 0) == 0) {
        ret.mUnk00 = 0;  // cold
        ret.mUnk08 = 0;  // cold
    } else {
        At<u64>(loc0, 0) = a7;
        new (&ret) Result(Fn_710016A2D8(0, a1, a2, loc10, a3, a4, a5, a6, (u64)At<u64>(loc0, 0)));
    }
    if ((s32)DROP_REF_COUNT(At<u64>(loc10, 0x8)) <= 0) {
        u64 v5 = At<u64>(loc10, 0x8);  // cold
        u64 v7 = At<u64>(At<u64>(v5, 0), 0x8);  // cold
        ((void (*)(u64, u64))v7)(v5, v7);  // cold
        return ret;  // cold
    }
    return ret;
}
