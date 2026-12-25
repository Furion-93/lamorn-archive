// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_Target6FB030_SetScale(u64, u64, f32) __asm__("_ZN12Target6FB0308SetScaleEfP11EntityWorld");

struct Obj6FAF20 {
    u8 mPad0[0xD8];
    u32 mUnkD8;  // 0xD8
    u8 mPadDC[0x1C];
    u64 mUnkF8;  // 0xF8
    u32 mUnk100;  // 0x100
    u8 mPad104[0x34C];
    u8 mUnk450;  // 0x450
    u8 mPad451[0x7];
    u8 mUnk458;  // 0x458
    u8 mPad459[0xF6];
    u8 mUnk54F;  // 0x54F
};

void Init6FAF20(Obj6FAF20* self, u64 a1);

// 0x71006FAF20
void Init6FAF20(Obj6FAF20* self, u64 a1) {
    u32 v0 = (u32)self->mUnk54F;
    self->mUnk450 = 0x0;
    self->mUnk458 = 0x0;
    if (v0 != 0) {
        u32 v1 = self->mUnkD8;  // warm 10
        u64 m15;  // warm 10
        u64 m11;  // warm 10
        EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v1, 0x2C9D30Bu);  // warm 10
        if (!ent0) {  // warm 10
            m11 = 0x0;
        } else {  // warm 10
            u64 m7;
            u64 m3;
            u64 m0;
            u64 v2 = (u64)ent0;
            m0 = v2;
            m3 = m0;
            m7 = m3;
            m11 = m7;
        }
        m15 = m11;  // warm 10
        u64 v7 = (u64)(s32)self->mUnk100;  // warm 10
        u64 v8 = self->mUnkF8;  // warm 10
        u64 t5 = (u64)&((Elem10*)((u8*)v8))[v7];  // warm 10
        u64 v9 = At<u64>((void*)t5, 0x0);  // warm 10
        u64 v10 = At<u64>((void*)v9, 0x0);  // warm 10
        u64 v11 = At<u64>((void*)v10, 0x60);  // warm 10
        f32 r1 = ((f32 (*)(u64, u64))v11)(v9, a1);  // warm 10
        u64 v12 = (u64)(s32)self->mUnk100;  // warm 10
        u64 v13 = self->mUnkF8;  // warm 10
        u64 t7 = (u64)&((Elem10*)((u8*)v13))[v12];  // warm 10
        u64 v14 = At<u64>((void*)t7, 0x0);  // warm 10
        u64 v15 = At<u64>((void*)v14, 0x0);  // warm 10
        u64 v16 = At<u64>((void*)v15, 0x188);  // warm 10
        u64 r2 = ((u64 (*)(u64))v16)(v14);  // warm 10
        f32 v17 = At<f32>((void*)r2, 0x64);  // warm 10
        u32 v18 = (u32)At<u8>((void*)r2, 0x75);  // warm 10
        f32 t8 = v17 + 1.0f;  // warm 10
        f32 t9 = (v18 == 0x0u) ? 1.0f : t8;  // warm 10
        f32 t10 = r1 * t9;  // warm 10
        Fn_Target6FB030_SetScale(m15, a1, t10);  // warm 10
        return;  // warm 10
    } else {
        return;
    }
}
