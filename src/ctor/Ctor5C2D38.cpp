// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101809EB8[] __asm__("g_7101809EB8");
extern u32 G_7101A90E14 __asm__("g_7101A90E14");
u64 Fn_710008307C(u64, void*, u64, void*) __asm__("Fn_710008307C");
u64 Fn_71005C2E50(u64) __asm__("Fn_71005C2E50");
u64 Fn_CastEntity3000AC(u64) __asm__("_Z16CastEntity3000ACP10EntityBase");
u64 Fn_FindCastEntity5C2E58(u64, u64) __asm__("_Z20FindCastEntity5C2E58RK8ParamSetP11EntityWorld");

struct Obj5C2D38 {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    u8 mUnk10;  // 0x10
};

u64 Init5C2D38(Obj5C2D38* self, u8* a1);

// 0x71005C2D38
u64 Init5C2D38(Obj5C2D38* self, u8* a1) {
    alignas(8) u8 loc18[0x18];
    u32 v0 = G_7101A90E14;
    u64 v1 = At<u64>(a1, 0x0);
    u64 v2 = At<u64>(a1, 0x8);
    At<void*>(loc18, 0x0) = G_7101809EB8;
    u64 r0 = Fn_710008307C(v1, (u8*)v2 + 0x38, (u64)v0, (loc18 + 0x0));
    u64 m19;
    if ((u32)((u32)r0 + 0x1u) == 0) {
        self->mUnk10 = 0x0;
        m19 = r0;
    } else {
        u64 v3 = At<u64>(a1, 0x8);
        u32 t0 = (u32)((u32)r0 & 0x1FFFFu);
        u64 t1 = (u64)&((Stride<16>*)(v3))[(u64)(u32)t0];
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v4 = At<u64>((void*)t2, 0x0);
        u64 m16;
        if (v4 == 0) {
            self->mUnk10 = 0x0;
            m16 = r0;
        } else {
            u32 v5 = At<u32>((void*)v4, 0x18);
            u64 m13;
            if (v5 != (u32)r0) {
                self->mUnk10 = 0x0;
                m13 = r0;
            } else {
                u32 v6 = (u32)At<u8>((void*)v4, 0x1C);
                u32 t3 = (u32)(v6 & 0x6u);
                u64 m10;
                if (t3 != 0x2u) {
                    self->mUnk10 = 0x0;
                    m10 = r0;
                } else {
                    u64 v7 = At<u64>((void*)v4, 0x20);
                    u64 m8;
                    if (v7 == 0) {
                        self->mUnk10 = 0x0;
                        m8 = r0;
                    } else {
                        u64 r1 = Fn_FindCastEntity5C2E58(v7, v3);
                        u64 r2 = Fn_CastEntity3000AC(r1);
                        u64 m6;
                        if (r2 == 0) {
                            self->mUnk10 = 0x0;
                            m6 = r2;
                        } else {
                            u64 r3 = Fn_71005C2E50(r2);
                            u32 v8 = At<u32>((void*)r3, 0x0);
                            u64 m3;
                            if (v8 != 0x1u) {
                                self->mUnk10 = 0x0;
                                m3 = r3;
                            } else {
                                u64 r4 = Fn_71005C2E50(r2);
                                u64 v9 = At<u64>((void*)r4, 0x30);
                                u64 v10 = At<u64>((void*)v9, 0x0);
                                u64 v11 = At<u64>((void*)v10, 0x0);
                                u64 v12 = At<u64>((void*)v11, 0x18);
                                u64 r5 = ((u64 (*)(u64))v12)(v10);
                                u64 m0;
                                if ((u32)r5 != 0) {
                                    self->mUnk10 = 0x0;
                                    m0 = r5;
                                } else {
                                    u64 v13 = At<u64>((void*)v9, 0x0);
                                    u64 v14 = At<u64>((void*)v13, 0x0);
                                    u64 v15 = At<u64>((void*)v14, 0x18);
                                    u64 r6 = ((u64 (*)(u64))v15)(v13);
                                    u64 v16 = At<u64>((void*)v7, 0x38);
                                    self->mUnk10 = 0x1;
                                    f32 v17 = At<f32>((void*)v13, 0x24);
                                    self->mUnk0C = v17;
                                    u64 v18 = At<u64>((void*)v16, 0x3C);
                                    u32 v19 = At<u32>((void*)v16, 0x44);
                                    self->mUnk00 = v18;
                                    self->mUnk08 = v19;
                                    m0 = r6;
                                }
                                m3 = m0;
                            }
                            m6 = m3;
                        }
                        m8 = m6;
                    }
                    m10 = m8;
                }
                m13 = m10;
            }
            m16 = m13;
        }
        m19 = m16;
    }
    return m19;
}
