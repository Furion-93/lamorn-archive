// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017B4388[] __asm__("g_71017B4388");
u64 Fn_71004789A0(void*) __asm__("Fn_71004789A0");
u64 Fn_7100478BA0(void*) __asm__("Fn_7100478BA0");
void Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi") NOCAPTURE;
u64 Fn_Init478A98(void*) __asm__("_Z10Init478A98P9Obj478A98");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj4788CC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
};

u64 Init4788CC(Obj4788CC* self);

// 0x71004788CC
u64 Init4788CC(Obj4788CC* self) {
    alignas(4) u8 loc1C[0x4];
    u32 v0 = (u32)self->mUnk29;
    At<u8>(loc1C, 0x0) = 0x0;
    u32 m6;
    if (v0 == 0) {
        Fn_CInputStream_Read(self, (loc1C + 0x0), 0x1, 0x0);
        u32 v1 = (u32)At<u8>(loc1C, 0x0);
        m6 = v1;
    } else {
        u64 v2 = self->mUnk20;
        u64 v3 = At<u64>(self, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u8>((void*)t0, 0x0);
        At<void*>(self, 0x8) = (u8*)v3 + 0x1;
        u64 v5 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v5 + 0x1;
        m6 = v4;
    }
    u64 m17;
    if (m6 > 0x4u) {
        m17 = 0x0;
    } else {
        u64 m11;
        switch (m6) {
        case 4:
            {
                u64 r1 = Fn_71004789A0(self);
                m11 = r1;
            }
            break;
        case 3:
            {
                m11 = 0x0;
            }
            break;
        case 1:
            {
                u64 r2 = Fn_Init478A98(self);
                m11 = r2;
            }
            break;
        case 0:
            {
                u64 r3 = Fn__ZnwmPKcPv(0x10, G_71013B3A56, 0x0);
                At<u8>((void*)r3, 0x8) = 0x0;
                At<void*>((void*)r3, 0x0) = G_71017B4388;
                m11 = r3;
            }
            break;
        case 2:
            {
                u64 r4 = Fn_7100478BA0(self);
                m11 = r4;
            }
            break;
        }
        m17 = m11;
    }
    return m17;
}
