// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017A0478[] __asm__("g_71017A0478");
extern u8 G_71017A13D8[] __asm__("g_71017A13D8");
void Fn_71002D3660(void*, u64) __asm__("Fn_71002D3660");
u64 Fn_InitCountedBuffer(u64, u32, u32, u32) __asm__("_Z17InitCountedBufferP19CountedBufferHeaderjjj");
Floats4f Fn_Vec4Mul06C7B8(void*, void*) __asm__("_Z13Vec4Mul06C7B8PK11Vec4_06C7B8S1_");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj2D3498 {
    u8 mPad0[0x90];
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u8 mPadA0[0x100];
    u64 mUnk1A0;  // 0x1A0
    u8 mPad1A8[0xD0];
    u64 mUnk278;  // 0x278
    u64 mUnk280;  // 0x280
};

u64 Init2D3498(Obj2D3498* self);

// 0x71002D3498
u64 Init2D3498(Obj2D3498* self) {
    alignas(16) u8 frame[0x80];
    u64 v0 = self->mUnk90;
    u64 v1 = self->mUnk98;
    At<u64>(frame, 0x10) = v0;
    At<u64>(frame, 0x18) = v1;
    u64 v2 = self->mUnk1A0;
    u64 v3 = At<u64>((void*)v2, 0x318);
    u64 m22;
    u64 m20;
    if (v3 == 0) {
        u64 r0 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);  // cold
        u64 r1 = Fn_InitCountedBuffer(r0, 0x5, 0xED, 0x0);  // cold
        At<void*>((void*)r0, 0x0) = G_71017A13D8;  // cold
        u64 v4 = At<u64>(frame, 0x10);  // cold
        u64 v5 = At<u64>(frame, 0x18);  // cold
        At<u64>((void*)r0, 0x18) = v4;  // cold
        At<u64>((void*)r0, 0x20) = v5;  // cold
        self->mUnk280 = r0;  // cold
        m22 = r0;  // cold
        m20 = r1;  // cold
    } else {
        u32 v6 = (u32)At<u8>((void*)v2, 0x304);
        u64 m14;
        u64 m12;
        if (((v6 >> 6) & 1) != 0) {
            u64 v7 = At<u64>((void*)v3, 0x0);  // cold
            u64 v8 = At<u64>((void*)v7, 0x90);  // cold
            u64 r2 = ((u64 (*)(u64, void*))v8)(v3, (frame + 0x0));  // cold
            u64 m6;  // cold
            u64 m4;  // cold
            if ((((u32)r2 >> 0) & 1) == 0) {  // cold
                u64 r3 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);  // cold
                Fn_InitCountedBuffer(r3, 0x5, 0xED, 0x0);  // cold
                At<void*>((void*)r3, 0x0) = G_71017A13D8;  // cold
                u64 v9 = At<u64>(frame, 0x10);  // cold
                u64 v10 = At<u64>(frame, 0x18);  // cold
                At<u64>((void*)r3, 0x18) = v9;  // cold
                At<u64>((void*)r3, 0x20) = v10;  // cold
                self->mUnk280 = r3;  // cold
                u64 v11 = self->mUnk1A0;  // cold
                u64 v12 = At<u64>((void*)v11, 0x318);  // cold
                Fn_71002D3660((frame + 0x58), r3);  // cold
                u64 r6 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);  // cold
                u64 v13 = At<u64>(frame, 0x58);  // cold
                u64 r7 = Fn_InitCountedBuffer(r6, 0x5, 0xF8, 0x0);  // cold
                At<void*>((void*)r6, 0x0) = G_71017A0478;  // cold
                u32 v14 = (u32)At<u8>((void*)r6, 0x28);  // cold
                At<u64>((void*)r6, 0x18) = v12;  // cold
                At<u64>((void*)r6, 0x20) = v13;  // cold
                u32 t0 = (u32)(v14 & 0xFCu);  // cold
                u32 t1 = (u32)(t0 | 0x2u);  // cold
                At<u8>((void*)r6, 0x28) = (u8)t1;  // cold
                m6 = r6;  // cold
                m4 = r7;  // cold
            } else {
                u64 r8 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);  // cold
                Floats4f r9 = Fn_Vec4Mul06C7B8((frame + 0x0), (frame + 0x10));  // cold
                u64 r10 = Fn_InitCountedBuffer(r8, 0x5, 0xED, 0x0);  // cold
                At<f32>((void*)r8, 0x18) = r9.f0;  // cold
                At<f32>((void*)r8, 0x1C) = r9.f1;  // cold
                At<void*>((void*)r8, 0x0) = G_71017A13D8;  // cold
                At<f32>((void*)r8, 0x20) = r9.f2;  // cold
                At<f32>((void*)r8, 0x24) = r9.f3;  // cold
                self->mUnk280 = r8;  // cold
                m6 = r8;  // cold
                m4 = r10;  // cold
            }
            m14 = m6;  // cold
            m12 = m4;  // cold
        } else {
            u64 r11 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
            Fn_InitCountedBuffer(r11, 0x5, 0xED, 0x0);
            At<void*>((void*)r11, 0x0) = G_71017A13D8;
            u64 v15 = At<u64>(frame, 0x10);
            u64 v16 = At<u64>(frame, 0x18);
            At<u64>((void*)r11, 0x18) = v15;
            At<u64>((void*)r11, 0x20) = v16;
            self->mUnk280 = r11;
            u64 v17 = self->mUnk1A0;
            u64 v18 = At<u64>((void*)v17, 0x318);
            Fn_71002D3660((frame + 0x58), r11);
            u64 r14 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
            u64 v19 = At<u64>(frame, 0x58);
            u64 r15 = Fn_InitCountedBuffer(r14, 0x5, 0xF8, 0x0);
            At<void*>((void*)r14, 0x0) = G_71017A0478;
            u32 v20 = (u32)At<u8>((void*)r14, 0x28);
            At<u64>((void*)r14, 0x18) = v18;
            At<u64>((void*)r14, 0x20) = v19;
            u32 t2 = (u32)(v20 & 0xFCu);
            u32 t3 = (u32)(t2 | 0x2u);
            At<u8>((void*)r14, 0x28) = (u8)t3;
            m14 = r14;
            m12 = r15;
        }
        m22 = m14;
        m20 = m12;
    }
    self->mUnk278 = m22;
    return m20;
}
