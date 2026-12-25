// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100144F8C(void*, void*) __asm__("Fn_7100144F8C");
u64 Fn_710058AEC0(void*, void*) __asm__("Fn_710058AEC0");
u64 Fn_71007DDE40(void*, u64) __asm__("Fn_71007DDE40");
void Fn_CInputStream_Read(void*, void*, u32, s32) __asm__("_ZN12CInputStream4ReadEPvmi");

struct Obj7DDCF4 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_71007DDCF4(Obj7DDCF4* self, u8* a1, u8* a2, u64 a3) __asm__("Fn_71007DDCF4");

// 0x71007DDCF4
u64 Fn_71007DDCF4(Obj7DDCF4* self, u8* a1, u8* a2, u64 a3) {
    alignas(16) u8 frame[0x30];
    u64 r0 = Fn_710058AEC0(a1, (frame + 0x20));
    u64 t0 = (u64)(s32)(u32)r0;
    u64 r1 = Fn_71007DDE40(self, t0);
    u64 m24;
    if ((s32)(u32)r0 < (s32)0x1u) {
        m24 = r1;
    } else {
        u64 m13;
        u64 l0 = (u64)(u32)r0;
        for (;;) {
            u32 v0 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x20) = 0x0;
            u32 m0;
            if (v0 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x20), 0x4, 0x0);  // cold
                u32 v1 = At<u32>(frame, 0x20);  // cold
                m0 = v1;  // cold
            } else {
                u64 v2 = At<u64>(a1, 0x20);
                u64 v3 = At<u64>(a1, 0x8);
                u64 t1 = (u64)((u8*)v2) + v3;
                u32 v4 = At<u32>((void*)t1, 0x0);
                At<void*>(a1, 0x8) = (u8*)v3 + 0x4;
                u64 v5 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v5 + 0x4;
                m0 = v4;
            }
            u32 v6 = At<u32>(a1, 0x38);
            u32 m1;
            if (v6 == 0) {
                u32 t2 = (u32)__builtin_bswap32(m0);  // cold
                m1 = t2;  // cold
            } else {
                m1 = m0;
            }
            u64 r3 = Fn_7100144F8C((frame + 0x20), a1);
            u64 v7 = At<u64>(frame, 0x20);
            u64 v8 = At<u64>(frame, 0x28);
            At<u64>(frame, 0x10) = v7;
            At<u64>(frame, 0x18) = v8;
            u64 v9 = At<u64>(a2, 0x0);
            u64 v10 = At<u64>(a2, 0x8);
            At<u64>(frame, 0x0) = v9;
            At<u64>(frame, 0x8) = v10;
            u32 v11 = self->mUnk00;
            u32 v12 = self->mUnk04;
            u32 m8;
            u64 m6;
            if ((s32)v11 >= (s32)v12) {
                u32 t3 = (u32)(v12 << 1);  // cold
                u32 t4 = (u32)((v12 == 0x0u) ? 0x4u : t3);  // cold
                u64 t5 = (u64)(s32)t4;  // cold
                u64 r4 = Fn_71007DDE40(self, t5);  // cold
                u32 v13 = self->mUnk00;  // cold
                m8 = v13;  // cold
                m6 = r4;  // cold
            } else {
                m8 = v11;
                m6 = r3;
            }
            u32 t6 = (u32)(m8 + 0x1u);
            u32 t7 = (u32)((u32)l0 - 0x1u);
            self->mUnk00 = t6;
            u64 v14 = self->mUnk08;
            u64 t8 = (u64)(v14 + (u64)(s64)(s32)m8 * (u64)(s64)(s32)0x30u);
            At<u32>((void*)t8, 0x0) = m1;
            u64 v15 = At<u64>(frame, 0x10);
            u64 v16 = At<u64>(frame, 0x18);
            At<u64>((void*)t8, 0x28) = a3;
            At<u64>((void*)t8, 0x4) = v15;
            At<u64>((void*)t8, 0xC) = v16;
            u64 v17 = At<u64>(frame, 0x0);
            u64 v18 = At<u64>(frame, 0x8);
            At<u64>((void*)t8, 0x14) = v17;
            At<u64>((void*)t8, 0x1C) = v18;
            if ((u32)l0 != 0x1u) {
                l0 = (u64)t7;
                continue;
            } else {
                m13 = m6;
                break;
            }
        }
        m24 = m13;
    }
    return m24;
}
