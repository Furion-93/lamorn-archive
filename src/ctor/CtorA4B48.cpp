// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101831000[] __asm__("g_7101831000");
extern u8 G_7101831E84[] __asm__("g_7101831E84");
void Fn_71000E76A0(void*, void*, u64, u64, void*, u64, void*, u64, u32) __asm__("Fn_71000E76A0");
void Fn_InitA4CD8(void*, void*, void*) __asm__("_Z9InitA4CD8P8ObjA4CD8PhS1_");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct ObjA4B48 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x210];
    u32 mUnk218;  // 0x218
    u8 mPad21C[0x10];
    f32 mUnk22C;  // 0x22C
    u8 mPad230[0x108];
    u8 mUnk338;  // 0x338
};

void InitA4B48(ObjA4B48* self, u64 a1, u8* a2, u8* a3);

// 0x71000A4B48
void InitA4B48(ObjA4B48* self, u64 a1, u8* a2, u8* a3) {
    alignas(16) u8 frame[0x5A0];
    u32 v0 = self->mUnk218;
    f32 v1 = self->mUnk22C;
    u32 t0 = (u32)(((u32)(v0 & 0x108u) == 0) ? 1 : 0);
    u32 t1 = (u32)((!(v1 > 0.0f)) ? t0 : 0x0u + 1);
    u64 m108;
    if (((v0 >> 8) & 1) != 0) {
        m108 = (u64)(u64)self;
    } else {
        u32 v2 = (u32)self->mUnk338;
        u64 m84;
        if ((t1 != 0x0u) ? v2 != 0x0u : 1) {
            m84 = (u64)(u64)self;
        } else {
            u64 m60;
            if (((v0 >> 3) & 1) == 0) {
                u32 v3 = (u32)At<u8>(G_7101831E84, 0);
                void* m7;
                u64 m8;
                if (v3 == 0) {
                    u64 v4 = At<u64>(a3, 0x18);
                    u64 v5 = At<u64>(a3, 0x20);
                    At<u32>(frame, 0x8) = 0x0;
                    At<u32>(frame, 0x30) = 0xFFFFFFFF;
                    Fn_71000E76A0((frame + 0x38), a3, v4, v5, (u8*)self + 0x218, 0x0, (frame + 0x8), 0x1, 0x0);
                    Fn_InitA4CD8(self, (frame + 0x38), a3);
                    m7 = a2;
                    m8 = 0x0;
                } else {
                    u32 v6 = (u32)At<u8>(a2, 0xC);
                    if (!(v6 == 0x1u)) {
                        At<u8>(a2, 0xC) = 0x1;
                        At<u8>(a2, 0x5A4) = 0x1;
                    }
                    u64 v7 = At<u64>(a3, 0x18);
                    u64 v8 = At<u64>(a3, 0x20);
                    At<u32>(frame, 0x8) = 0x0;
                    At<u32>(frame, 0x30) = 0xFFFFFFFF;
                    Fn_71000E76A0((frame + 0x38), a3, v7, v8, (u8*)self + 0x218, 0x0, (frame + 0x8), 0x1, 0x0);
                    Fn_InitA4CD8(self, (frame + 0x38), a3);
                    At<u8>(frame, 0x54C) = 0x1;
                    Fn_memcpy((frame + 0x51C), (u8*)self + 0x394, 0x30);
                    m7 = a2;
                    m8 = (u64)v6;
                }
                u64 v9 = (u64)(s32)At<u32>(a3, 0x3B0);
                u64 t2 = (u64)((u64)(u64)self + (v9 << 2));
                u64 t3 = (u64)(t2 + 0x3D0ull);
                u64 v10 = self->mUnk00;
                u64 v11 = At<u64>((void*)v10, 0xE8);
                u64 r5 = ((u64 (*)(void*, void*, void*, u64))v11)(self, m7, (frame + 0x38), t3);
                if (!(v3 == 0)) {
                    u32 v12 = (u32)At<u8>((void*)m7, 0xC);
                    if (!(v12 == (u32)(u8)(u32)m8)) {
                        u64 t4 = (u64)(s8)(u32)m8;
                        At<u8>((void*)m7, 0xC) = (u8)(u32)m8;
                        u64 t5 = (u64)((u64)(u64)m7 + (u64)(s64)(s32)(u32)t4 * (u64)(s64)(s32)0x2CCu);
                        At<u8>((void*)t5, 0x2D8) = 0x1;
                    }
                }
                m60 = r5;
            } else {
                u64 m36;
                if (v1 < 1.0f) {
                    m36 = (u64)(u64)self;
                } else {
                    u32 v13 = (u32)At<u8>(G_7101831E84, 0);
                    void* m21;
                    u64 m22;
                    if (v13 == 0) {
                        u64 v14 = At<u64>(a3, 0x18);
                        u64 v15 = At<u64>(a3, 0x20);
                        At<u32>(frame, 0x8) = 0x0;
                        At<u32>(frame, 0x30) = 0xFFFFFFFF;
                        Fn_71000E76A0((frame + 0x38), a3, v14, v15, (u8*)self + 0x218, 0x0, (frame + 0x8), 0x1, 0x0);
                        Fn_InitA4CD8(self, (frame + 0x38), a3);
                        m21 = a2;
                        m22 = 0x0;
                    } else {
                        u32 v16 = (u32)At<u8>(a2, 0xC);
                        if (!(v16 == 0x1u)) {
                            At<u8>(a2, 0xC) = 0x1;
                            At<u8>(a2, 0x5A4) = 0x1;
                        }
                        u64 v17 = At<u64>(a3, 0x18);
                        u64 v18 = At<u64>(a3, 0x20);
                        At<u32>(frame, 0x8) = 0x0;
                        At<u32>(frame, 0x30) = 0xFFFFFFFF;
                        Fn_71000E76A0((frame + 0x38), a3, v17, v18, (u8*)self + 0x218, 0x0, (frame + 0x8), 0x1, 0x0);
                        Fn_InitA4CD8(self, (frame + 0x38), a3);
                        At<u8>(frame, 0x54C) = 0x1;
                        Fn_memcpy((frame + 0x51C), (u8*)self + 0x394, 0x30);
                        m21 = a2;
                        m22 = (u64)v16;
                    }
                    u64 v19 = (u64)(s32)At<u32>(a3, 0x3B0);
                    u64 t6 = (u64)((u64)(u64)self + (v19 << 2));
                    u64 t7 = (u64)(t6 + 0x3D0ull);
                    u64 v20 = self->mUnk00;
                    u64 v21 = At<u64>((void*)v20, 0xE8);
                    u64 r11 = ((u64 (*)(void*, void*, void*, u64))v21)(self, m21, (frame + 0x38), t7);
                    if (!(v13 == 0)) {
                        u32 v22 = (u32)At<u8>((void*)m21, 0xC);
                        if (!(v22 == (u32)(u8)(u32)m22)) {
                            u64 t8 = (u64)(s8)(u32)m22;
                            At<u8>((void*)m21, 0xC) = (u8)(u32)m22;
                            u64 t9 = (u64)((u64)(u64)m21 + (u64)(s64)(s32)(u32)t8 * (u64)(s64)(s32)0x2CCu);
                            At<u8>((void*)t9, 0x2D8) = 0x1;
                        }
                    }
                    m36 = r11;
                }
                m60 = m36;
            }
            m84 = m60;
        }
        m108 = m84;
    }

}
