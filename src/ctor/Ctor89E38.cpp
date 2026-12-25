// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710022D8EC(void*, void*, void*) __asm__("Fn_710022D8EC");

struct Obj89E38 {
    u8 mPad0[0xC8];
    u32 mUnkC8;  // 0xC8
};

u64 Fn_7100089E38(Obj89E38* self, u8* a1, u8* a2) __asm__("Fn_7100089E38");

// 0x7100089E38
u64 Fn_7100089E38(Obj89E38* self, u8* a1, u8* a2) {
    alignas(4) u8 loc4[0xC];
    u32 v0 = self->mUnkC8;
    u64 m31;
    u64 m29;
    if ((u32)(v0 + 0x1u) == 0) {
        m31 = 0x0;  // cold
        m29 = (u64)(u64)self;  // cold
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v1 = At<u64>((void*)t2, 0x0);
        u64 m23;
        u64 m21;
        if (v1 == 0) {
            m23 = 0x0;  // cold
            m21 = (u64)(u64)self;  // cold
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            u64 m15;
            u64 m13;
            if (v2 != v0) {
                m15 = 0x0;  // cold
                m13 = (u64)(u64)self;  // cold
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                u64 m7;
                u64 m5;
                if (t3 != 0x2u) {
                    m7 = 0x0;  // cold
                    m5 = (u64)(u64)self;  // cold
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x10);
                    u64 r0 = ((u64 (*)(u64))v5)(v1);
                    u64 m0;
                    if ((u32)r0 != 0x21C57D2Bu) {
                        m0 = 0x0;  // cold
                    } else {
                        m0 = v1;
                    }
                    m7 = m0;
                    m5 = r0;
                }
                m15 = m7;
                m13 = m5;
            }
            m23 = m15;
            m21 = m13;
        }
        m31 = m23;
        m29 = m21;
    }
    u64 t4 = (u64)(a1) + 0x6F02B8ull;
    u64 v6 = At<u64>((void*)t4, 0x0);
    u64 m58;
    if (v6 == 0) {
        m58 = m29;
    } else {
        u32 v7 = At<u32>((void*)m31, 0x140);
        u64 m51;
        if ((u32)(v7 + 0x1u) == 0) {
            m51 = m29;
        } else {
            u64 t5 = (u64)((u64)v7 & 0x7FFull);
            u64 t6 = (u64)(v6 + (t5 << 3));
            u64 v8 = At<u64>((void*)t6, 0x10);
            u64 m44;
            if (v8 == 0) {
                m44 = m29;
            } else {
                u32 v9 = At<u32>((void*)v8, 0x0);
                u64 m37;
                if (v9 != v7) {
                    m37 = m29;
                } else {
                    f64 v10 = At<f64>((void*)v8, 0x28);
                    f64 v11 = At<f64>((void*)v8, 0x30);
                    f64 v12 = At<f64>((void*)v8, 0x120);
                    f64 v13 = At<f64>((void*)v8, 0x128);
                    f64 v14 = At<f64>((void*)v8, 0x38);
                    f64 t7 = v11 - v13;
                    f64 t8 = v10 - v12;
                    f64 v15 = At<f64>((void*)v8, 0x130);
                    f32 t9 = (f32)t7;
                    f64 t10 = v14 - v15;
                    f32 v16 = At<f32>(a2, 0x0);
                    f32 v17 = At<f32>(a2, 0x4);
                    f32 t11 = (f32)t8;
                    f32 t12 = v17 - t9;
                    f32 t13 = v16 - t11;
                    f32 v18 = At<f32>(a2, 0x8);
                    f32 t14 = (f32)t10;
                    At<f32>(loc4, 0x0) = t13;
                    At<f32>(loc4, 0x4) = t12;
                    f32 t15 = v18 - t14;
                    At<f32>(loc4, 0x8) = t15;
                    u64 r1 = Fn_710022D8EC(self, a1, (loc4 + 0x0));
                    m37 = r1;
                }
                m44 = m37;
            }
            m51 = m44;
        }
        m58 = m51;
    }
    return m58;
}
