// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
u64 Fn_7100371E58(u64, void*, void*, u64) __asm__("Fn_7100371E58");

struct ObjC102B8 {
    u8 mPad0[0x40];
    u32 mUnk40;  // 0x40
    u8 mPad44[0x4];
    u32 mUnk48;  // 0x48
    u8 mPad4C[0xFC];
    u32 mUnk148;  // 0x148
    u8 mPad14C[0x20];
    u32 mUnk16C;  // 0x16C
};

u32 Fn_7100C102B8(ObjC102B8* self, u8* a1) __asm__("Fn_7100C102B8");

// 0x7100C102B8
u32 Fn_7100C102B8(ObjC102B8* self, u8* a1) {
    alignas(4) u8 loc4[0xC];
    u32 v0 = self->mUnk40;
    u32 v1 = self->mUnk148;
    u64 m49;
    if (((u32)(v0 + 0x1u) != 0) ? (u32)(v1 + 0x1u) != 0 : 1) {
        m49 = 0x0;  // cold
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
        u64 v2 = At<u64>((void*)t2, 0x0);
        void* m11;
        void* m14;
        void* m13;
        if (v2 == 0) {
            m11 = (G_71013BFA7C + 0x8);
            m14 = (G_71013BFA7C + 0x4);
            m13 = G_71013BFA7C;
        } else {
            u32 v3 = At<u32>((void*)v2, 0x18);
            void* m7;
            void* m10;
            void* m9;
            if (v3 != v0) {
                m7 = (G_71013BFA7C + 0x8);
                m10 = (G_71013BFA7C + 0x4);
                m9 = G_71013BFA7C;
            } else {
                u32 v4 = (u32)At<u8>((void*)v2, 0x1C);
                u32 t3 = (u32)(v4 & 0x6u);
                void* m3;
                void* m6;
                void* m5;
                if (t3 != 0x2u) {
                    m3 = (G_71013BFA7C + 0x8);
                    m6 = (G_71013BFA7C + 0x4);
                    m5 = G_71013BFA7C;
                } else {
                    u64 v5 = At<u64>((void*)v2, 0x20);
                    void* m0;
                    void* m2;
                    void* m1;
                    if (v5 == 0) {
                        m0 = (G_71013BFA7C + 0x8);
                        m2 = (G_71013BFA7C + 0x4);
                        m1 = G_71013BFA7C;
                    } else {
                        u64 v6 = At<u64>((void*)v5, 0x38);
                        m0 = (u8*)v6 + 0x44;
                        m2 = (u8*)v6 + 0x40;
                        m1 = (u8*)v6 + 0x3C;
                    }
                    m3 = m0;
                    m6 = m2;
                    m5 = m1;
                }
                m7 = m3;
                m10 = m6;
                m9 = m5;
            }
            m11 = m7;
            m14 = m10;
            m13 = m9;
        }
        f32 v7 = At<f32>((void*)m11, 0x0);
        At<f32>(loc4, 0x8) = v7;
        f32 v8 = At<f32>((void*)m14, 0x0);
        f32 v9 = At<f32>((void*)m13, 0x0);
        u32 v10 = self->mUnk48;
        At<f32>(loc4, 0x0) = v9;
        At<f32>(loc4, 0x4) = v8;
        u64 m47;
        if ((u32)(v10 + 0x1u) == 0) {
            m47 = 0x0;  // cold
        } else {
            u64 t4 = (u64)((u64)v10 & 0x1FFFFull);
            u64 t6 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t4];
            u64 v11 = At<u64>((void*)t6, 0x0);
            u64 m39;
            if (v11 == 0) {
                m39 = v11;
            } else {
                u32 v12 = At<u32>((void*)v11, 0x18);
                u64 m31;
                if (v12 != v10) {
                    m31 = 0x0;  // cold
                } else {
                    u32 v13 = (u32)At<u8>((void*)v11, 0x1C);
                    u32 t7 = (u32)(v13 & 0x6u);
                    u64 m23;
                    if (t7 != 0x2u) {
                        m23 = 0x0;  // cold
                    } else {
                        u64 v14 = At<u64>((void*)v11, 0x0);
                        u64 v15 = At<u64>((void*)v14, 0x10);
                        u64 r0 = ((u64 (*)(u64, f32, f32, f32))v15)(v11, v7, v8, v9);
                        u64 m15;
                        if ((u32)r0 != 0xD898656Du) {
                            m15 = 0x0;  // cold
                        } else {
                            u64 v16 = At<u64>((void*)v11, 0x20);
                            u64 v17 = At<u64>((void*)v16, 0x38);
                            m15 = (u64)((u64)v17 + 0x3C);
                        }
                        m23 = m15;
                    }
                    m31 = m23;
                }
                m39 = m31;
            }
            m47 = m39;
        }
        u32 v18 = self->mUnk16C;
        u64 t8 = (u64)((u64)v18 & 0x1FFFFull);
        u64 t10 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t8];
        u64 v19 = At<u64>((void*)t10, 0x0);
        u64 v20 = At<u64>((void*)v19, 0x0);
        u64 v21 = At<u64>((void*)v20, 0x10);
        ((void (*)(u64))v21)(v19);
        u64 r2 = Fn_7100371E58(v19, a1, (loc4 + 0x0), m47);
        m49 = r2;
    }
    u32 t11 = (u32)((u32)m49 & 0x1u);
    return t11;
}
