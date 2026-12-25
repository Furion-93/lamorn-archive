// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71002B660C(u64, u64, void*, u64, u64) __asm__("Fn_71002B660C") NOCAPTURE;
void Fn_7100605790(u64, u64) __asm__("Fn_7100605790");
void Fn_7100605890(u64, u64) __asm__("Fn_7100605890");
u64 Fn_7100605990(u64, u64) __asm__("Fn_7100605990");
u64 Fn_GuidRefOwner_ResolveHandles(void*, void*) __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy") NOCAPTURE;

struct ObjBCD740 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x228];
    u64 mUnk260;  // 0x260
    u8 mPad268[0x140];
    u32 mUnk3A8;  // 0x3A8
    u8 mPad3AC[0x4];
    u64 mUnk3B0;  // 0x3B0
    u32 mUnk3B8;  // 0x3B8
    u8 mPad3BC[0x4];
    u64 mUnk3C0;  // 0x3C0
    u8 mPad3C8[0x10];
    u32 mUnk3D8;  // 0x3D8
    u8 mPad3DC[0x4];
    u64 mUnk3E0;  // 0x3E0
    u8 mPad3E8[0xE2];
    u8 mUnk4CA;  // 0x4CA
};

u64 InitBCD740(ObjBCD740* self, u8* a1);

// 0x7100BCD740
u64 InitBCD740(ObjBCD740* self, u8* a1) {
    alignas(4) u8 loc4[0x3C];
    u64 r0 = Fn_GuidRefOwner_ResolveHandles(self, a1);
    u32 v0 = (u32)self->mUnk4CA;
    u64 m4;
    if (v0 != 0) {
        u64 v1 = self->mUnk3B0;  // cold
        u64 v2 = (u64)(s32)self->mUnk3A8;  // cold
        u64 t0 = (u64)(v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x28u);  // cold
        Fn_7100605790(v1, t0);  // cold
        u64 v3 = self->mUnk3C0;  // cold
        u64 v4 = (u64)(s32)self->mUnk3B8;  // cold
        u64 t1 = (u64)(v3 + (u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x28u);  // cold
        Fn_7100605890(v3, t1);  // cold
        u64 v5 = self->mUnk3E0;  // cold
        u64 v6 = (u64)(s32)self->mUnk3D8;  // cold
        u64 t2 = (u64)(v5 + (u64)(s64)(s32)(u32)v6 * (u64)(s64)(s32)0x28u);  // cold
        u64 r3 = Fn_7100605990(v5, t2);  // cold
        self->mUnk4CA = 0x0;  // cold
        m4 = r3;  // cold
    } else {
        m4 = r0;
    }
    u64 v7 = self->mUnk260;
    u64 m6;
    if (v7 == 0) {
        m6 = m4;
    } else {
        u64 v8 = self->mUnk30;
        f32 v9 = At<f32>((void*)v7, 0xB8);
        f32 v10 = At<f32>((void*)v7, 0xBC);
        u32 v11 = (u32)At<u8>((void*)v8, 0x105);
        u32 v12 = (u32)At<u8>((void*)v8, 0x106);
        u64 v13 = self->mUnk20;
        u64 v14 = At<u64>((void*)v13, 0x90);
        f32 v15 = At<f32>((void*)v7, 0xC0);
        f32 v16 = At<f32>((void*)v7, 0xC4);
        f32 t3 = v16 - v9;
        f32 v17 = At<f32>((void*)v7, 0xC8);
        f32 v18 = At<f32>((void*)v7, 0xCC);
        u64 v19 = At<u64>((void*)v13, 0x38);
        f32 t4 = v18 - v15;
        f32 t5 = v17 - v10;
        u64 v20 = At<u64>((void*)v14, 0x90);
        u32 v21 = (u32)At<u8>((void*)v20, 0x61);
        Fn_memcpy((loc4 + 0x0), v19, 0x30);
        At<f32>(loc4, 0x30) = t3;
        At<f32>(loc4, 0x34) = t5;
        u64 t6 = (u64)(a1) + 0x6F02E8ull;
        u64 v22 = At<u64>((void*)t6, 0x0);
        At<f32>(loc4, 0x38) = t4;
        u64 r5 = Fn_71002B660C(v22, (u64)v21, (loc4 + 0x0), (u64)v11, (u64)v12);
        u64 v23 = At<u64>((void*)v7, 0x20);
        if (!(v23 == 0)) {
            At<u32>((void*)v23, 0x90) = (u32)r5;
        }
        m6 = r5;
    }
    return m6;
}
