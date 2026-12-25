// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_71013BEF24[] __asm__("g_71013BEF24");
Floats3f Fn_71005C8ED8(void*, u64, void*) __asm__("Fn_71005C8ED8");
u64 Fn_HandleResolver_Resolve(u64, void*) __asm__("_ZN14HandleResolver7ResolveEP11EntityWorld");
u64 Fn_WithinAngle(void*, void*, void*) __asm__("_Z11WithinAngleRK4Dir3S1_RKf");

struct Obj12D59DC {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
};

u32 Fn_71012D59DC(Obj12D59DC* self, u8* a1) __asm__("Fn_71012D59DC");

// 0x71012D59DC
u32 Fn_71012D59DC(Obj12D59DC* self, u8* a1) {
    alignas(4) u8 loc14[0xC];
    alignas(4) u8 loc4[0x10];
    u32 v0 = self->mUnk18;
    u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
    u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
    u64 v1 = At<u64>((void*)t2, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x10);
    ((void (*)(u64))v3)(v1);
    u64 r1 = Fn_HandleResolver_Resolve(v1, a1);
    u32 m12;
    if ((u32)((u32)r1 + 0x1u) == 0) {
        m12 = 0x0;
    } else {
        u32 t3 = (u32)((u32)r1 & 0x1FFFFu);
        u64 t4 = (u64)(((u64)t3 & 0xFFFFFFFF) << 4);
        u64 t5 = (u64)((u8*)a1 + 0x570160) + t4;
        u64 v4 = At<u64>((void*)t5, 0x0);
        u32 m9;
        if (v4 == 0) {
            m9 = 0x0;
        } else {
            u32 v5 = At<u32>((void*)v4, 0x18);
            u32 m6;
            if (v5 != (u32)r1) {
                m6 = 0x0;
            } else {
                u32 v6 = (u32)At<u8>((void*)v4, 0x1C);
                u32 t6 = (u32)(v6 & 0x6u);
                u32 m3;
                if (t6 != 0x2u) {
                    m3 = 0x0;
                } else {
                    u64 v7 = At<u64>((void*)v4, 0x20);
                    u32 m1;
                    if (v7 == 0) {
                        m1 = 0x0;
                    } else {
                        Floats3f r2 = Fn_71005C8ED8(self, v7, a1);
                        u32 v8 = self->mUnk18;
                        u64 t7 = (u64)((u64)v8 & 0x1FFFFull);
                        u64 t9 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t7];
                        u64 v9 = At<u64>((void*)t9, 0x0);
                        u64 v10 = At<u64>((void*)v9, 0x0);
                        u64 v11 = At<u64>((void*)v10, 0x10);
                        ((void (*)(u64))v11)(v9);
                        u64 v12 = At<u64>((void*)v9, 0x20);
                        u64 v13 = At<u64>((void*)v7, 0x38);
                        At<u32>(loc14, 0x4) = 0x0;
                        u64 v14 = self->mUnk08;
                        At<u32>(loc4, 0x8) = 0x0;
                        u64 v15 = At<u64>((void*)v12, 0x38);
                        f32 v16 = At<f32>((void*)v13, 0x3C);
                        f32 t10 = r2.f0 - v16;
                        f32 v17 = At<f32>((void*)v13, 0x44);
                        f32 v18 = At<f32>((void*)v15, 0x3C);
                        f32 t11 = r2.f2 - v17;
                        f32 v19 = At<f32>((void*)v14, 0x74);
                        f32 t12 = v18 - v16;
                        f32 v20 = At<f32>((void*)v15, 0x44);
                        At<f32>(loc4, 0xC) = t11;
                        At<f32>(loc14, 0x0) = t12;
                        f32 v21 = At<f32>(G_71013BEF24, 0);
                        f32 t13 = v20 - v17;
                        f32 t14 = v19 * v21;
                        At<f32>(loc14, 0x8) = t13;
                        At<f32>(loc4, 0x0) = t14;
                        At<f32>(loc4, 0x4) = t10;
                        u64 r4 = Fn_WithinAngle((loc14 + 0x0), (loc4 + 0x4), (loc4 + 0x0));
                        u32 m0;
                        if ((((u32)r4 >> 0) & 1) == 0) {
                            m0 = 0x0;
                        } else {
                            m0 = 0x1;
                        }
                        m1 = m0;
                    }
                    m3 = m1;
                }
                m6 = m3;
            }
            m9 = m6;
        }
        m12 = m9;
    }
    return m12;
}
