// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017BC010[] __asm__("g_71017BC010");
u64 Fn_71005523C4(void*, u64, u64) __asm__("Fn_71005523C4");
f32 Fn_7100595648(void*, u64, u64) __asm__("Fn_7100595648");
void Fn_71007EF130(u64, void*) __asm__("Fn_71007EF130");
void Fn_CInputStream_Read(void*, void*, u64, u32) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_CInputStream_ReadBuffered(void*, u64, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm");
u64 Fn_CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");

struct Obj7EEFB0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0xE];
    u32 mUnk38;  // 0x38
};

u64 Init7EEFB0(Obj7EEFB0* self, u64 a1);

// 0x71007EEFB0
u64 Init7EEFB0(Obj7EEFB0* self, u64 a1) {
    alignas(4) u8 loc2C[0x4];
    alignas(4) u8 loc28[0x4];
    alignas(8) u8 loc8[0x20];
    alignas(4) u8 loc4[0x4];
    At<u64>(loc8, 0x0) = 0x0;
    Fn_71007EF130(a1, (loc8 + 0x0));
    u64 v0 = At<u64>(loc8, 0x0);
    At<u32>((void*)v0, 0x8) = 0x1FF64429;
    At<void*>((void*)v0, 0x0) = G_71017BC010;
    At<u64>((void*)v0, 0xC) = 0x0;
    u64 r1 = Fn_CInputStream_ReadShort(self);
    u32 t0 = (u32)((u32)r1 & 0xFFFFu);
    if (!((u32)((u32)r1 & 0xFFFFu) == 0)) {
        u64 l0 = (u64)t0;
        for (;;) {
            u32 v1 = (u32)self->mUnk29;
            At<u32>(loc28, 0x0) = 0x0;
            u32 m0;
            if (v1 == 0) {
                Fn_CInputStream_Read(self, (loc28 + 0x0), 0x4, 0x0);  // cold
                u32 v2 = At<u32>(loc28, 0x0);  // cold
                m0 = v2;  // cold
            } else {
                u64 v3 = self->mUnk20;
                u64 v4 = At<u64>(self, 0x8);
                u64 t1 = (u64)((u8*)v3) + v4;
                u32 v5 = At<u32>((void*)t1, 0x0);
                At<void*>(self, 0x8) = (u8*)v4 + 0x4;
                u64 v6 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v6 + 0x4;
                m0 = v5;
            }
            u32 v7 = self->mUnk38;
            u32 m1;
            if (v7 == 0) {
                u32 t2 = (u32)((u32)(m0) >> 24 | ((u32)(m0) >> 8 & 0xFF00) | ((u32)(m0) << 8 & 0xFF0000) | (u32)(m0) << 24);  // cold
                m1 = t2;  // cold
            } else {
                m1 = m0;
            }
            u32 v8 = (u32)self->mUnk29;
            At<u16>(loc2C, 0x0) = 0x0;
            u32 m2;
            u32 m4;
            u32 m3;
            if (v8 == 0) {
                At<u32>(loc4, 0x0) = m1;  // cold
                Fn_CInputStream_Read(self, (loc2C + 0x0), 0x2, 0x0);  // cold
                u32 v9 = At<u32>(loc4, 0x0);  // cold
                u32 v10 = (u32)At<u16>(loc2C, 0x0);  // cold
                u32 v11 = self->mUnk38;  // cold
                m2 = v10;  // cold
                m4 = v11;  // cold
                m3 = v9;  // cold
            } else {
                u64 v12 = self->mUnk20;
                u64 v13 = At<u64>(self, 0x8);
                u64 t3 = (u64)((u8*)v12) + v13;
                u32 v14 = (u32)At<u16>((void*)t3, 0x0);
                At<void*>(self, 0x8) = (u8*)v13 + 0x2;
                u64 v15 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v15 + 0x2;
                m2 = v14;
                m4 = v7;
                m3 = m1;
            }
            u32 t4 = (u32)(u32)(((m2 >> 8) & 0x00FF00FF) | ((m2 & 0x00FF00FF) << 8));
            u32 t5 = (u32)((m4 != 0x0u) ? m2 : t4);
            if (m3 == 0x7CB7CFADu) {
                f32 r4 = Fn_7100595648(self, 0x0, (u64)t5);
                At<f32>((void*)v0, 0x10) = r4;
            } else {
                if (m3 != 0xC6C34430u) {
                    Fn_CInputStream_ReadBuffered(self, 0x0, (u64)t5);  // cold
                } else {
                    u64 r6 = Fn_71005523C4(self, 0x0, (u64)t5);
                    At<u32>((void*)v0, 0xC) = (u32)r6;
                }
            }
            u32 t6 = (u32)((u32)l0 - 0x1u);
            if ((u32)l0 != 0x1u) {
                l0 = (u64)t6;
                continue;
            } else {
                break;
            }
        }
    }
    return v0;
}
