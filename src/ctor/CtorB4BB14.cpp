// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100345B84(void*, u64) __asm__("Fn_7100345B84");
u32 Fn_7100B4BC1C(void*, u64, void*, void*, f32) __asm__("Fn_7100B4BC1C");

struct ObjB4BB14 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x8C];
    u8 mUnkA8;  // 0xA8
};

u32 GetB4BB14(ObjB4BB14* self, u64 a1);

// 0x7100B4BB14
u32 GetB4BB14(ObjB4BB14* self, u64 a1) {
    u32 v0 = (u32)self->mUnkA8;
    if (v0 != 0) {
        u64 r0 = Fn_7100345B84(self, a1);  // cold
        u64 v1 = At<u64>((void*)r0, 0xA8);  // cold
        u32 v2 = self->mUnk18;  // cold
        u64 m12;  // cold
        u64 m9;  // cold
        EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v2, 0x228A335Du);  // cold
        if (!ent0) {  // cold
            m9 = 0x0;
        } else {  // cold
            u64 m6;
            u64 m3;
            u64 m0;
            u64 v3 = (u64)ent0;
            m0 = v3;
            m3 = m0;
            m6 = m3;
            m9 = m6;
        }
        m12 = m9;  // cold
        u32 v8 = self->mUnk18;  // cold
        u64 t4 = (u64)((u64)v8 & 0x1FFFFull);  // cold
        u64 t5 = (u64)((Stride<16>*)(u64)a1 + t4);  // cold
        u64 t6 = (u64)((u8*)t5) + 0x570160ull;  // cold
        u64 v9 = At<u64>((void*)t6, 0x0);  // cold
        u64 v10 = At<u64>((void*)v9, 0x0);  // cold
        u64 v11 = At<u64>((void*)v10, 0x10);  // cold
        ((void (*)(u64))v11)(v9);  // cold
        u64 v12 = At<u64>((void*)v9, 0x20);  // cold
        u64 v13 = At<u64>((void*)v12, 0x38);  // cold
        u64 v14 = At<u64>((void*)r0, 0x30);  // cold
        f32 v15 = At<f32>((void*)v14, 0xB0);  // cold
        return Fn_7100B4BC1C((u8*)m12 + 0x170, r0, (u8*)v13 + 0x3C, (u8*)v1 + 0xBF1, v15);  // cold
    } else {
        return 0x0;
    }
}
