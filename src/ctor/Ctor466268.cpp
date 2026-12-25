// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj466268 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x18];
    u32 mUnk28;  // 0x28
};

f32 Fn_7100466268(Obj466268* self, u64 a1) __asm__("Fn_7100466268");

// 0x7100466268
f32 Fn_7100466268(Obj466268* self, u64 a1) {
    u32 v0 = self->mUnk28;
    u64 m31;
    u64 m23;
    u64 m21;
    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v0, 0xD5DCB013u);
    if (!ent0) {
        m23 = 0x0;  // cold
        m21 = (u64)(u64)self;  // cold
    } else {
        u64 m15;
        u64 m13;
        u64 m7;
        u64 m5;
        u64 m0;
        u64 v1 = (u64)ent0;
        u64 r0 = 0xD5DCB013u;
        m0 = v1;
        m7 = m0;
        m5 = r0;
        m15 = m7;
        m13 = m5;
        m23 = m15;
        m21 = m13;
    }
    m31 = m23;
    u64 v6 = self->mUnk08;
    u32 v7 = (u32)At<u8>((void*)v6, 0xD1);
    f32 m33;
    if (v7 == 0) {
        u64 v8 = At<u64>((void*)m31, 0x30);  // cold
        u32 v9 = (u32)At<u8>((void*)m31, 0x20C);  // cold
        u64 t4 = (u64)((v9 == 0x0u) ? (u64)((u64)v8 + 0x54) : (u64)((u64)m31 + 0x208));  // cold
        f32 v10 = At<f32>((void*)t4, 0x0);  // cold
        m33 = v10;  // cold
    } else {
        f32 v11 = At<f32>((void*)v6, 0xC4);
        m33 = v11;
    }
    return m33;
}
