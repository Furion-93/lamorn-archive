// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710022D8EC(void*, void*, void*) __asm__("Fn_710022D8EC");

struct Obj89E38 {
    u8 mPad00[0xC8];
    u32 mUnkC8;  // 0xC8
};

struct Arg2_89E38 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

u64 Fn_7100089E38(Obj89E38* self, u8* a1, Arg2_89E38* a2) __asm__("Fn_7100089E38");

// 0x7100089E38
u64 Fn_7100089E38(Obj89E38* self, u8* a1, Arg2_89E38* a2) {
    alignas(4) u8 loc4[0xC];
    u32 v0 = self->mUnkC8;
    u64 m31;
    u64 m29;
    if ((u32)(v0 + 1) == 0) {
        m31 = 0;  // cold
        m29 = (u64)self;  // cold
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u8* t1 = (u8*)((u64)((Stride<16>*)(u64)a1 + t0));
        u8* t2 = (u8*)((u64)(t1) + 0x570160ull);
        u64 v1 = At<u64>(t2, 0);
        u64 m23;
        u64 m21;
        if (v1 == 0) {
            m23 = 0;  // cold
            m21 = (u64)self;  // cold
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            u64 m15;
            u64 m13;
            if (v2 != v0) {
                m15 = 0;  // cold
                m13 = (u64)self;  // cold
            } else {
                u32 t3 = (u32)(((u32)At<u8>((void*)v1, 0x1C)) & 6);
                u64 m7;
                u64 m5;
                if (t3 != 2) {
                    m7 = 0;  // cold
                    m5 = (u64)self;  // cold
                } else {
                    u64 r0 = ((u64 (*)(u64))(At<u64>(At<u8*>((void*)v1, 0), 0x10)))(v1);
                    u64 m0;
                    if ((u32)r0 != 0x21C57D2Bu) {
                        m0 = 0;  // cold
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
    u8* t4 = (u8*)((u64)(a1) + 0x6F02B8ull);
    u64 v6 = At<u64>(t4, 0);
    u64 m58;
    if (v6 == 0) {
        m58 = m29;
    } else {
        u32 v7 = At<u32>((void*)m31, 0x140);
        u64 m51;
        if ((u32)(v7 + 1) == 0) {
            m51 = m29;
        } else {
            u64 t5 = (u64)((u64)v7 & 0x7FFull);
            u8* t6 = (u8*)((u64)(v6 + (t5 << 3)));
            u8* v8 = At<u8*>(t6, 0x10);
            u64 m44;
            if (v8 == 0) {
                m44 = m29;
            } else {
                u32 v9 = At<u32>(v8, 0);
                u64 m37;
                if (v9 != v7) {
                    m37 = m29;
                } else {
                    f64 v10 = At<f64>(v8, 0x28);
                    f64 v11 = At<f64>(v8, 0x30);
                    f64 v12 = At<f64>(v8, 0x120);
                    f64 v13 = At<f64>(v8, 0x128);
                    f64 v14 = At<f64>(v8, 0x38);
                    f64 t7 = v11 - v13;
                    f64 t8 = v10 - v12;
                    f64 v15 = At<f64>(v8, 0x130);
                    f32 t9 = (f32)t7;
                    f64 t10 = v14 - v15;
                    f32 v16 = a2->mUnk00;
                    f32 v17 = a2->mUnk04;
                    f32 t11 = (f32)t8;
                    f32 t12 = v17 - t9;
                    f32 t13 = v16 - t11;
                    f32 v18 = a2->mUnk08;
                    f32 t14 = (f32)t10;
                    At<f32>(loc4, 0) = t13;
                    At<f32>(loc4, 0x4) = t12;
                    At<f32>(loc4, 0x8) = v18 - t14;
                    u64 r1 = Fn_710022D8EC(self, a1, (loc4 + 0));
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
