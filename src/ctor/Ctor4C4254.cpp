// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71018745F0[] __asm__("g_71018745F0");
extern u8 G_7101874618[] __asm__("g_7101874618") __attribute__((aligned(8)));
extern u8 G_7101874620[] __asm__("g_7101874620");
void Fn_71004C438C(u64, void*) __asm__("Fn_71004C438C");
void Fn_memcpy(u64, void*, u64) __asm__("memcpy");

struct Obj4C4254 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0xB0];
    u64 mUnkB8;  // 0xB8
};

u64 Init4C4254(Obj4C4254* self);

// 0x71004C4254
u64 Init4C4254(Obj4C4254* self) {
    u64 v0 = self->mUnkB8;
    At<u32>((void*)v0, 0x8) = 0xFFFFFFFF;
    At<u64>((void*)v0, 0x0) = 0x0;
    At<u64>((void*)v0, 0xC) = 0x0;
    At<u64>((void*)v0, 0x14) = 0x0;
    At<u64>((void*)v0, 0x1C) = 0x0;
    At<u32>((void*)v0, 0x23) = 0x0;
    At<u32>((void*)v0, 0x28) = 0x0;
    At<u8>((void*)v0, 0x27) = 0x1;
    u64 v1 = self->mUnk00;
    u64 v2 = At<u64>((void*)v1, 0x10);
    u64 v3 = At<u64>((void*)v2, 0x8);
    u32 v4 = (u32)At<u16>((void*)v3, 0x0);
    u64 m3;
    u32 m2;
    if ((u32)(v4 & 0x7FFFu) == 0) {
        m3 = 0x0;  // cold
        m2 = v4;  // cold
    } else {
        u64 m1;
        u32 m0;
        u64 l0 = 0x0;
        for (;;) {
            u64 t0 = (u64)&((u64*)(v0 + 0x30))[l0];
            At<u64>((void*)t0, 0x0) = 0x0;
            u32 v5 = (u32)At<u16>((void*)v3, 0x0);
            u64 t1 = (u64)((u64)v5 & 0x7FFFull);
            if ((u64)((u64)l0 + 0x1) < t1) {
                l0 = (u64)((u64)l0 + 0x1);
                continue;
            } else {
                m1 = t1;
                m0 = v5;
                break;
            }
        }
        m3 = m1;
        m2 = m0;
    }
    u64 v6 = At<u64>((void*)v2, 0x28);
    u32 m4;
    if (v6 != 0) {
        u32 v7 = (u32)At<u8>((u8*)v3 + (u64)m3, 0x8);  // cold
        u32 t3 = (u32)(0x1u | (v7 << 1));  // cold
        At<u8>((void*)v0, 0x27) = (u8)t3;  // cold
        u32 v8 = (u32)At<u16>((void*)v3, 0x0);  // cold
        m4 = v8;  // cold
    } else {
        m4 = m2;
    }
    u32 t4 = (u32)(m4 & 0x7FFFu);
    u32 t5 = (u32)(t4 << 3);
    u32 t6 = (u32)(t5 + 0x30u);
    u32 t7 = (u32)(t5 + 0x60u);
    At<u16>((void*)v0, 0x28) = (u16)t6;
    u32 v9 = (u32)(s16)At<u16>((void*)v3, 0x0);
    u32 m6;
    u32 m8;
    if (((v9 >> 31) & 1) == 0) {
        m6 = t6;
        m8 = t7;
    } else {
        u64 t8 = (u64)(v0 + (u64)(s16)t7);
        u64 v10 = At<u64>(G_7101874618, 0);
        u64 v11 = At<u64>(G_7101874620, 0);
        u64 v12 = At<u64>(G_7101874618, 0x10);
        u32 v13 = At<u32>(G_7101874618, 0x18);
        u64 t9 = (u64)(((u32)(t7 & 0xFFFFu) == 0) ? 0x0ull : t8);
        At<u16>((void*)v0, 0x2A) = (u16)t7;
        u32 t10 = (u32)(t5 + 0x7Cu);
        At<u32>((void*)t9, 0x18) = v13;
        At<u64>((void*)t9, 0x8) = v11;
        At<u64>((void*)t9, 0x10) = v12;
        At<u64>((void*)t9, 0x0) = v10;
        u32 v14 = (u32)At<u16>((void*)v0, 0x28);
        m6 = v14;
        m8 = t10;
    }
    u64 t11 = (u64)(v0 + (u64)(s16)m6);
    Fn_71004C438C(t11, self);
    u64 v15 = (u64)(s16)At<u16>((void*)v0, 0x28);
    At<u16>((u8*)v0 + (u64)v15, 0x2C) = (u16)m8;
    u64 v16 = (u64)(s16)At<u16>((void*)v0, 0x28);
    u64 v17 = (u64)(s16)At<u16>((u8*)v0 + (u64)v16, 0x2C);
    u64 t14 = (u64)(v0 + v17);
    Fn_memcpy(t14, G_71018745F0, 0x28);
    return v0;
}
