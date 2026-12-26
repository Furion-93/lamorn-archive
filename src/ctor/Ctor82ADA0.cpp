// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_7100025338(void*, u64) __asm__("Fn_7100025338");
u64 Finish(u64) __asm__("Fn_71002CA574");
void Fn_710082AEC4(u64, u64) __asm__("Fn_710082AEC4");
u64 Fn_710082AF00(u64) __asm__("Fn_710082AF00");
void Fn_710082AF34(u64, void*) __asm__("Fn_710082AF34");
void SetStoredRoom(u64, void*) __asm__("Fn_710082AF84");
void Fn_71008F76EC(u64, u64) __asm__("Fn_71008F76EC");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj82ADA0 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x6F02B8];
    u64 mUnk6F02D0;  // 0x6F02D0
    u8 mPad6F02D8[0x64A];
    u8 mUnk6F0922;  // 0x6F0922
};

u64 Init82ADA0(Obj82ADA0* self, u64 a1, u8* a2) __asm__("_ZN6CWorld11RequestSaveEjPK12SaveLocation");

// 0x710082ADA0
u64 Init82ADA0(Obj82ADA0* self, u64 a1, u8* a2) {
    if (self->mUnk6F02D0 != 0) {
        return (u64)self;
    }
    u64 v2 = At<u64>((u8*)self->mUnk10, 0x8);
    u8* v3 = At<u8*>((void*)v2, 0x7F5D0);
    if (!((((u32)a1 >> 0) & 1) != 0)) {
        u8* v4 = At<u8*>(v3, 0x1A0);
        if (v4 != 0) {
            SetStoredRoom(v2, v4 + 0x40);
        }
    }
    Fn_710082AEC4(At<u64>((void*)v2, 0x7F5F0), 3);
    u64 v6 = At<u64>(a2, 0);
    u64 v7 = At<u64>(a2, 0x8);
    At<u64>((void*)v2, 0x7F5C0) = v6;
    At<u64>((void*)v2, 0x7F5C8) = v7;
    if ((((u32)a1 >> 2) & 1) != 0) {
        At<u8>((void*)v2, 0x81C2A) = 1;  // cold
        return Finish(v2);  // cold
    }
    u64 r3 = Fn_710082AF00(v2);
    u32 t0 = (u32)((s32)(u32)((u32)a1 << 30) >> 31);
    u32 t1 = (u32)(t0 & 3);
    u32 t2 = (u32)((u32)r3 + t1);
    Fn_71008F76EC(v2, (u64)t2);
    f64 v8 = At<f64>((void*)v2, 0x7F600);
    At<u8>((void*)v2, 0x81C2A) = 0;
    At<f64>((void*)v2, 0x7F5F8) = v8;
    u64 r5 = AllocTagged(0x20, kAllocTag, 0);
    Fn_710082AF34(r5, (u8*)self + 0x10);
    u64 r7 = Fn_7100025338((u8*)self + 0x6F02D0, r5);
    u32 t3 = (u32)(((u32)a1 >> 1) & 1);
    self->mUnk6F0922 = 0;
    At<u8>(v3, 0x15A) = (u8)t3;
    return r7;
}
