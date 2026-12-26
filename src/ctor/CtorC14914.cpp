// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

void ConstructHitHalf(u64, void*) __asm__("_ZN7HitHalfC2ERKS_");
Floats4f DamageHandler_FireHitConnections(void*, u64,
                                          u32) __asm__("_ZN13DamageHandler18FireHitConnectionsEP12StateContexti");
u64 ContainsHit(void*, void*) __asm__("Fn_7100400DFC");
u64 RawMemcpy(u64, u64, u32) __asm__("memcpy");

struct ObjC14914 {
    u8 mPad00[0xF60];
    u32 mUnkF60;  // 0xF60
    u32 mUnkF64;  // 0xF64
    u64 mUnkF68;  // 0xF68
    u8 mPadF70[0xE68];
    u32 mUnk1DD8;  // 0x1DD8
    u8 mPad1DDC[0xB4];
    u32 mUnk1E90;  // 0x1E90
    u8 mPad1E94[0x4];
    u64 mUnk1E98;  // 0x1E98
};

u64 InitC14914(ObjC14914* self, u64 a1, u8* a2);

// 0x7100C14914
u64 InitC14914(ObjC14914* self, u64 a1, u8* a2) {
    self->mUnk1DD8 = At<u32>(a2, 0x1CB0);
    Floats4f r0 = DamageHandler_FireHitConnections(self, a1, (u64)At<u32>(a2, 0x1CD0));
    u32 v2 = At<u32>(a2, 0x1CD4);
    u32 t0 = (u32)(v2 + 1);
    if (t0 <= 5) {
        u64 v3 = (u64)(s32)self->mUnk1E90;  // cold
        if ((u32)v3 != 0) {  // cold
            u64 v4 = self->mUnk1E98;  // cold
            u64 t1 = (u64)(v4 + (v3 << 5));  // cold
            f32 l0 = r0.f0;  // cold
            f32 l1 = r0.f1;  // cold
            f32 l2 = r0.f2;  // cold
            f32 l3 = r0.f3;  // cold
            u64 l4 = v4;  // cold
            for (;;) {  // cold
                u64 v5 = At<u64>((void*)l4, 0);  // cold
                u64 v6 = At<u64>((void*)l4, 0x8);  // cold
                u64 v7 = At<u64>((void*)l4, 0x10);  // cold
                u64 t2 = (u64)(v5 + (u64)((s64)v7 >> 1));  // cold
                u64 m0;  // cold
                if ((((u32)v7 >> 0) & 1) == 0) {  // cold
                    m0 = v6;  // cold
                } else {
                    u64 t3 = (u64)((u8*)At<u64>((void*)t2, 0)) + v6;  // warm 1
                    m0 = At<u64>((void*)t3, 0);  // warm 1
                }
                Floats4f r1 = ((Floats4f (*)(u64, u64, u32))m0)(t2, a1, (u64)v2);  // warm 1
                if ((u8*)((u64)l4 + 0x20) != (u8*)t1) {  // warm 1
                    l0 = r1.f0;  // warm 1
                    l1 = r1.f1;  // warm 1
                    l2 = r1.f2;  // warm 1
                    l3 = r1.f3;  // warm 1
                    l4 = (u64)((u64)l4 + 0x20);  // warm 1
                    continue;
                }
                break;
            }
        }
    }
    u64 r2 = ContainsHit((u8*)self + 0xF60, a2);
    if ((((u32)r2 >> 0) & 1) != 0) {
        return r2;  // warm 1
    }
    u64 v10 = (u64)(s32)self->mUnkF60;
    if ((s32)(u32)v10 >= (s32)self->mUnkF64) {
        return r2;  // warm 1
    }
    u32 t4 = (u32)((u32)v10 + 1);
    self->mUnkF60 = t4;
    u64 t5 = (u64)((u64)a2 + 0x1CB0ull);
    u64 v12 = self->mUnkF68;
    u64 t6 = (u64)(v12 + (u64)(s64)(s32)(u32)v10 * (u64)(s64)(s32)0x1CD8u);
    ConstructHitHalf(t6, a2);
    ConstructHitHalf(t6 + 0xE58ull, (u8*)a2 + 0xE58);
    return RawMemcpy(t6 + 0x1CB0ull, t5, 0x28);
}
