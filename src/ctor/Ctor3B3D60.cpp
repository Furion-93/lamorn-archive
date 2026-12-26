// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");

struct Obj3B3D60 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

u64 Fn_71003B3D60(Obj3B3D60* self, u64 a1) __asm__("Fn_71003B3D60");

// 0x71003B3D60
u64 Fn_71003B3D60(Obj3B3D60* self, u64 a1) {
    u8* v0 = (u8*)self->mUnk20;
    u64 v1 = At<u64>(v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>(v0, 0xE8);
    u64 m10;
    if ((u32)v2 == 0) {
        u64 t0 = v1 + (v2 << 2);
        u64 m1;
        if (v1 == t0) {
            m1 = (u64)kNoParam;
        } else {
            u64 v3 = At<u64>(v0, 0xB0);
            u64 t1 = v1 - v1;
            u64 t2 = v3 + t1;
            m1 = t2;
        }
        m10 = m1;
    } else {
        u64 t3 = v2 << 2;
        u64 m4;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u32 v4 = At<u32>(l0, 0);
            if (v4 == 0x97EE0FEAu) {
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
        m10 = m4;
    }
    u32 v6 = At<u32>(m10, 0);
    u64 m39;
    if ((u32)(v6 + 1) == 0) {
        m39 = (u64)self;
    } else {
        u64 t8 = (u64)v6 & 0x1FFFFull;
        u8* t9 = (u8*)((u64)((Stride<16>*)(u64)a1 + t8));
        u8* t10 = (u8*)((u64)(t9) + 0x570160ull);
        u64 v7 = At<u64>(t10, 0);
        u64 m33;
        if (v7 == 0) {
            m33 = (u64)self;
        } else {
            u32 v8 = At<u32>(v7, 0x18);
            u64 m27;
            if (v8 != v6) {
                m27 = (u64)self;
            } else {
                u32 v9 = At<u8>(v7, 0x1C);
                u32 t11 = v9 & 6;
                u64 m21;
                if (t11 != 2) {
                    m21 = (u64)self;
                } else {
                    u8* v10 = At<u8*>(v0, 0x38);
                    u8* v11 = At<u8*>(v7, 0);
                    u64 v12 = At<u64>(v11, 0x10);
                    u64 r0 = ((u64 (*)(u64))v12)(v7);
                    if ((u32)r0 == 0x97EE0FEAu) {
                        u8* v13 = (u8*)self->mUnk30;
                        f32 v14 = At<f32>(v10, 0x4);
                        f32 v15 = At<f32>(v10, 0xC);
                        f32 v16 = At<f32>(v10, 0x14);
                        f32 v17 = At<f32>(v10, 0x24);
                        f32 v18 = At<f32>(v10, 0x1C);
                        f32 v19 = At<f32>(v10, 0x2C);
                        f32 v20 = At<f32>(v13, 0xDA8);
                        f32 t12 = v20 * 0.0f;
                        f32 t13 = v20 * v14;
                        f32 t14 = v20 * v16;
                        f32 t15 = v20 * v17;
                        f32 t16 = v18 + v20;
                        f32 t17 = v15 + t12;
                        f32 t18 = v15 + t13;
                        f32 v21 = At<f32>(v7, 0x6B8);
                        f32 t19 = v19 + t12;
                        f32 t20 = v18 + t14;
                        f32 t21 = v19 + t15;
                        f32 v22 = At<f32>(v7, 0x6BC);
                        f32 t22 = t17 - t18;
                        f32 t23 = t16 - t20;
                        f32 t24 = t19 - t21;
                        f32 t25 = t22 + v21;
                        f32 t26 = t23 + v22;
                        At<f32>(v7, 0x6B8) = t25;
                        f32 v23 = At<f32>(v7, 0x6C0);
                        At<f32>(v7, 0x6BC) = t26;
                        f32 t27 = t24 + v23;
                        At<f32>(v7, 0x6C0) = t27;
                    }
                    m21 = r0;
                }
                m27 = m21;
            }
            m33 = m27;
        }
        m39 = m33;
    }
    return m39;
}
