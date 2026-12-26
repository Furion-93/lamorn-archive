// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
extern u8 kNoParam[] __asm__("g_71013CE3C0");

struct Obj1346854 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

u64 Init1346854(Obj1346854* self, u64 a1, u8* a2, u64 a3, u8* a4);

// 0x7101346854
u64 Init1346854(Obj1346854* self, u64 a1, u8* a2, u64 a3, u8* a4) {
    u8* v0 = (u8*)self->mUnk20;
    u64 v1 = At<u64>(v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>(v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 t0 = v1 + (v2 << 2);
        u64 m0;
        if (v1 == t0) {
            m0 = (u64)kNoParam;
        } else {
            u64 t1 = v1 - v1;
            u64 t2 = At<u64>(v0, 0xB0) + t1;
            m0 = t2;
        }
        m11 = m0;
    } else {
        u64 m4;
        u64 l0 = v1;
        u64 l1 = v2 << 2;
        for (;;) {
            u32 v4 = At<u32>(l0, 0);
            if (v4 == 0x2C9D30Bu) {
                u8* t4 = (u8*)((u64)&((f32*)(v1))[v2]);
                if ((u8*)l0 == t4) {
                    m4 = (u64)kNoParam;
                    break;
                }
                u64 v5 = At<u64>(v0, 0xB0);
                u64 t5 = l0 - v1;
                u64 t6 = v5 + t5;
                m4 = t6;
                break;
            }
            u64 t7 = l1 - 4;
            if (l1 == 4) {
                m4 = (u64)kNoParam;
                break;
            }
            l0 = (u64)l0 + 0x4;
            l1 = t7;
        }
        m11 = m4;
    }
    u32 v6 = At<u32>(m11, 0);
    u64 m29;
    if ((u32)(v6 + 1) == 0) {
        m29 = (u64)self;
    } else {
        u64 t8 = (u64)v6 & 0x1FFFFull;
        u8* t9 = (u8*)((u64)((Stride<16>*)(u64)a1 + t8));
        u8* t10 = (u8*)((u64)(t9) + 0x570160ull);
        u64 v7 = At<u64>(t10, 0);
        u64 m25;
        if (v7 == 0) {
            m25 = (u64)self;
        } else {
            u32 v8 = At<u32>(v7, 0x18);
            u64 m21;
            if (v8 != v6) {
                m21 = (u64)self;
            } else {
                u32 v9 = At<u8>(v7, 0x1C);
                u64 m17;
                if ((v9 & 6) != 2) {
                    m17 = (u64)self;
                } else {
                    u8* v10 = At<u8*>(v7, 0);
                    u64 r0 = ((u64 (*)(u64))At<u64>(v10, 0x10))(v7);
                    if ((u32)r0 == 0x2C9D30Bu) {
                        f32 v12 = At<f32>(v7, 0x10C);
                        u32 v13 = At<u8>(a4, 0xC);
                        f32 v14 = At<f32>(v7, 0xC8);
                        f32 v15 = At<f32>(v7, 0xCC);
                        f32 t12 = v12 + 1.0f;
                        u8* t13 = (u8*)((u64)((v13 == 0) ? (u64)G_71013BFA7C : (u64)a4));
                        f32 v16 = At<f32>(t13, 0);
                        f32 v17 = At<f32>(t13, 0x4);
                        f32 v18 = At<f32>(t13, 0x8);
                        At<f32>(v7, 0x10C) = t12;
                        f32 v19 = At<f32>(v7, 0xB0);
                        f32 v20 = At<f32>(v7, 0xB4);
                        f32 t14 = v17 + v15;
                        f32 v21 = At<f32>(a2, 0);
                        f32 v22 = At<f32>(a2, 0x4);
                        f32 t16 = v22 + v20;
                        f32 v23 = At<f32>(a2, 0x8);
                        At<u8>(v7, 0x114) = 1;
                        f32 t17 = v21 + v19;
                        f32 v24 = At<f32>(v7, 0xB8);
                        At<f32>(v7, 0xC8) = v16 + v14;
                        At<f32>(v7, 0xCC) = t14;
                        f32 t18 = v23 + v24;
                        f32 v25 = At<f32>(v7, 0xD0);
                        At<f32>(v7, 0xB0) = t17;
                        At<f32>(v7, 0xB4) = t16;
                        At<f32>(v7, 0xB8) = t18;
                        At<f32>(v7, 0xD0) = v18 + v25;
                    }
                    m17 = r0;
                }
                m21 = m17;
            }
            m25 = m21;
        }
        m29 = m25;
    }
    return m29;
}
