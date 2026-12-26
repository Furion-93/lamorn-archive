// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7101831000[] __asm__("g_7101831000");
extern u8 gUseSlot[] __asm__("g_7101831E84");
void InitDrawData(void*, void*, u64, u64, void*, u64, void*, u64, u32) __asm__("Fn_71000E76A0");
void InitA4CD8(void*, void*, void*) __asm__("_Z9InitA4CD8P8ObjA4CD8PhS1_");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct ObjA4B48 {
    u64 mUnk00;  // 0x00
    u8 mPad08[0x210];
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
    u32 t1 = (u32)((!(v1 > 0.0f)) ? t0 : 0 + 1);
    u64 m108;
    if (((v0 >> 8) & 1) != 0) {
        m108 = (u64)self;
    } else {
        u32 v2 = self->mUnk338;
        u64 m84;
        if (t1 == 0 || v2 != 0) {
            m84 = (u64)self;
        } else {
            u64 m60;
            if (((v0 >> 3) & 1) == 0) {
                u32 v3 = At<u8>(gUseSlot, 0);
                void* m7;
                u64 m8;
                if (v3 == 0) {
                    u64 v4 = At<u64>(a3, 0x18);
                    u64 v5 = At<u64>(a3, 0x20);
                    At<u32>(frame, 0x8) = 0;
                    At<u32>(frame, 0x30) = 0xFFFFFFFF;
                    InitDrawData(frame + 0x38, a3, v4, v5, (u8*)self + 0x218, 0, frame + 0x8, 1, 0);
                    InitA4CD8(self, frame + 0x38, a3);
                    m7 = a2;
                    m8 = 0;
                } else {
                    u32 v6 = At<u8>(a2, 0xC);
                    if (v6 != 1) {
                        At<u8>(a2, 0xC) = 1;
                        At<u8>(a2, 0x5A4) = 1;
                    }
                    u64 v7 = At<u64>(a3, 0x18);
                    u64 v8 = At<u64>(a3, 0x20);
                    At<u32>(frame, 0x8) = 0;
                    At<u32>(frame, 0x30) = 0xFFFFFFFF;
                    InitDrawData(frame + 0x38, a3, v7, v8, (u8*)self + 0x218, 0, frame + 0x8, 1, 0);
                    InitA4CD8(self, frame + 0x38, a3);
                    At<u8>(frame, 0x54C) = 1;
                    RawMemcpy(frame + 0x51C, (u8*)self + 0x394, 0x30);
                    m7 = a2;
                    m8 = (u64)v6;
                }
                u64 v9 = (u64)(s32)At<u32>(a3, 0x3B0);
                u64 t3 = ((u64)self + (v9 << 2)) + 0x3D0ull;
                u64 v11 = At<u64>((u8*)self->mUnk00, 0xE8);
                u64 r5 = ((u64 (*)(void*, void*, void*, u64))v11)(self, m7, frame + 0x38, t3);
                if (v3 != 0) {
                    if (!(At<u8>(m7, 0xC) == (u32)(u8)(u32)m8)) {
                        u64 t4 = (u64)(s8)(u32)m8;
                        At<u8>(m7, 0xC) = (u8)(u32)m8;
                        u8* t5 = (u8*)((u64)((u64)m7 + (u64)(s64)(s32)(u32)t4 * (u64)(s64)(s32)0x2CCu));
                        At<u8>(t5, 0x2D8) = 1;
                    }
                }
                m60 = r5;
            } else {
                u64 m36;
                if (v1 < 1.0f) {
                    m36 = (u64)self;
                } else {
                    u32 v13 = At<u8>(gUseSlot, 0);
                    void* m21;
                    u64 m22;
                    if (v13 == 0) {
                        u64 v14 = At<u64>(a3, 0x18);
                        u64 v15 = At<u64>(a3, 0x20);
                        At<u32>(frame, 0x8) = 0;
                        At<u32>(frame, 0x30) = 0xFFFFFFFF;
                        InitDrawData(frame + 0x38, a3, v14, v15, (u8*)self + 0x218, 0, frame + 0x8, 1, 0);
                        InitA4CD8(self, frame + 0x38, a3);
                        m21 = a2;
                        m22 = 0;
                    } else {
                        u32 v16 = At<u8>(a2, 0xC);
                        if (v16 != 1) {
                            At<u8>(a2, 0xC) = 1;
                            At<u8>(a2, 0x5A4) = 1;
                        }
                        u64 v17 = At<u64>(a3, 0x18);
                        u64 v18 = At<u64>(a3, 0x20);
                        At<u32>(frame, 0x8) = 0;
                        At<u32>(frame, 0x30) = 0xFFFFFFFF;
                        InitDrawData(frame + 0x38, a3, v17, v18, (u8*)self + 0x218, 0, frame + 0x8, 1, 0);
                        InitA4CD8(self, frame + 0x38, a3);
                        At<u8>(frame, 0x54C) = 1;
                        RawMemcpy(frame + 0x51C, (u8*)self + 0x394, 0x30);
                        m21 = a2;
                        m22 = (u64)v16;
                    }
                    u64 v19 = (u64)(s32)At<u32>(a3, 0x3B0);
                    u64 t7 = ((u64)self + (v19 << 2)) + 0x3D0ull;
                    u64 v21 = At<u64>((u8*)self->mUnk00, 0xE8);
                    u64 r11 = ((u64 (*)(void*, void*, void*, u64))v21)(self, m21, frame + 0x38, t7);
                    if (v13 != 0) {
                        if (!(At<u8>(m21, 0xC) == (u32)(u8)(u32)m22)) {
                            u64 t8 = (u64)(s8)(u32)m22;
                            At<u8>(m21, 0xC) = (u8)(u32)m22;
                            u8* t9 = (u8*)((u64)((u64)m21 + (u64)(s64)(s32)(u32)t8 * (u64)(s64)(s32)0x2CCu));
                            At<u8>(t9, 0x2D8) = 1;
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
