// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_7100025338(void*, u64) __asm__("Fn_7100025338");
u64 Fn_71002CA574(u64) __asm__("Fn_71002CA574");
void Fn_710082AEC4(u64, u64) __asm__("Fn_710082AEC4");
u64 Fn_710082AF00(u64) __asm__("Fn_710082AF00");
void Fn_710082AF34(u64, void*) __asm__("Fn_710082AF34");
void Fn_710082AF84(u64, void*) __asm__("Fn_710082AF84");
void Fn_71008F76EC(u64, u64) __asm__("Fn_71008F76EC");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj82ADA0 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x6F02B8];
    u64 mUnk6F02D0;  // 0x6F02D0
    u8 mPad6F02D8[0x64A];
    u8 mUnk6F0922;  // 0x6F0922
};

u64 Init82ADA0(Obj82ADA0* self, u64 a1, u8* a2) __asm__("_ZN6CWorld11RequestSaveEjPK12SaveLocation");

// 0x710082ADA0
u64 Init82ADA0(Obj82ADA0* self, u64 a1, u8* a2) {
    u64 v0 = self->mUnk6F02D0;
    if (v0 != 0) {
        return (u64)(u64)self;
    } else {
        u64 v1 = self->mUnk10;
        u64 v2 = At<u64>((void*)v1, 0x8);
        u64 v3 = At<u64>((void*)v2, 0x7F5D0);
        if (!((((u32)a1 >> 0) & 1) != 0)) {
            u64 v4 = At<u64>((void*)v3, 0x1A0);
            if (!(v4 == 0)) {
                Fn_710082AF84(v2, (u8*)v4 + 0x40);
            }
        }
        u64 v5 = At<u64>((void*)v2, 0x7F5F0);
        Fn_710082AEC4(v5, 0x3);
        u64 v6 = At<u64>(a2, 0x0);
        u64 v7 = At<u64>(a2, 0x8);
        At<u64>((void*)v2, 0x7F5C0) = v6;
        At<u64>((void*)v2, 0x7F5C8) = v7;
        if ((((u32)a1 >> 2) & 1) != 0) {
            At<u8>((void*)v2, 0x81C2A) = 0x1;  // cold
            return Fn_71002CA574(v2);  // cold
        } else {
            u64 r3 = Fn_710082AF00(v2);
            u32 t0 = (u32)((s32)(u32)((u32)a1 << 30) >> 31);
            u32 t1 = (u32)(t0 & 0x3u);
            u32 t2 = (u32)((u32)r3 + t1);
            Fn_71008F76EC(v2, (u64)t2);
            f64 v8 = At<f64>((void*)v2, 0x7F600);
            At<u8>((void*)v2, 0x81C2A) = 0x0;
            At<f64>((void*)v2, 0x7F5F8) = v8;
            u64 r5 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
            Fn_710082AF34(r5, (u8*)self + 0x10);
            u64 r7 = Fn_7100025338((u8*)self + 0x6F02D0, r5);
            u32 t3 = (u32)(((u32)a1 >> 1) & 0x1);
            self->mUnk6F0922 = 0x0;
            At<u8>((void*)v3, 0x15A) = (u8)t3;
            return r7;
        }
    }
}
