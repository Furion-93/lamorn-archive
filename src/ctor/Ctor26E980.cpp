// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern u8 G_71013CFE6F[] __asm__("g_71013CFE6F");
u64 Fn_AcceptAll26EAF0(void*, void*, void*, u64) __asm__("_Z15AcceptAll26EAF0PvS_S_PK15FilterSet26EAF0");

struct Obj26E980 {
    u8 mPad0[0x1C];
    u32 mUnk1C;  // 0x1C
    u32 mUnk20;  // 0x20
    u32 mUnk24;  // 0x24
};

u32 Fn_710026E980(Obj26E980* self, u64 a1) __asm__("Fn_710026E980");

// 0x710026E980
u32 Fn_710026E980(Obj26E980* self, u64 a1) {
    alignas(16) u8 frame[0x50];
    u32 v0 = self->mUnk24;
    if (v0 != 0x1u) {
        if (v0 != 0) {
            u64 v1 = At<u64>(G_71013CB294, 0);
            u64 v2 = At<u64>(G_71013CB294, 0x8);
            u32 v3 = At<u32>(G_71013CB294, 0x10);
            At<u64>(frame, 0x38) = v1;
            At<u64>(frame, 0x40) = v2;
            At<u32>(frame, 0x48) = v3;
        } else {
            At<u32>(frame, 0x38) = 0xFD2E65CF;
            At<u64>(frame, 0x3C) = 0x0;
            At<u64>(frame, 0x44) = 0x0;
        }
    } else {
        At<u32>(frame, 0x38) = 0xE390BE2E;
        At<u64>(frame, 0x3C) = 0x0;
        At<u64>(frame, 0x44) = 0x0;
    }
    u32 v4 = self->mUnk20;
    if (v4 != 0) {
        u32 t0 = (u32)(v4 - 0x1u);
        if (t0 > 0x3u) {
            u64 v5 = At<u64>(G_71013CB294, 0);
            u64 v6 = At<u64>(G_71013CB294, 0x8);
            u32 v7 = At<u32>(G_71013CB294, 0x10);
            At<u64>(frame, 0x20) = v5;
            At<u64>(frame, 0x28) = v6;
            At<u32>(frame, 0x30) = v7;
        } else {
            u32 m2;
            switch (t0) {
            case 0:
                {
                    m2 = 0x2596D8E8;
                }
                break;
            case 2:
                {
                    m2 = 0x3277EF6E;
                }
                break;
            case 3:
                {
                    m2 = 0xB0DA7EA2;
                }
                break;
            case 1:
                {
                    m2 = 0xA5B2CCB1;
                }
                break;
            }
            At<u32>(frame, 0x20) = m2;
            At<u64>(frame, 0x24) = 0x0;
            At<u64>(frame, 0x2C) = 0x0;
        }
    } else {
        At<u32>(frame, 0x20) = 0x8228605C;
        At<u64>(frame, 0x24) = 0x0;
        At<u64>(frame, 0x2C) = 0x0;
    }
    u32 v8 = self->mUnk1C;
    if (v8 == 0x1u) {
        At<u32>(frame, 0x8) = 0xF7DDFE0E;
        At<u64>(frame, 0xC) = 0x0;
        At<u64>(frame, 0x14) = 0x0;
    } else {
        if (v8 != 0) {
            if (v8 != 0x2u) {
                u64 v9 = At<u64>(G_71013CB294, 0);
                u64 v10 = At<u64>(G_71013CB294, 0x8);
                u32 v11 = At<u32>(G_71013CB294, 0x10);
                At<u64>(frame, 0x8) = v9;
                At<u64>(frame, 0x10) = v10;
                At<u32>(frame, 0x18) = v11;
            } else {
                At<u32>(frame, 0x8) = 0x8CCE1CC4;
                At<u64>(frame, 0xC) = 0x0;
                At<u64>(frame, 0x14) = 0x0;
            }
        } else {
            At<u32>(frame, 0x8) = 0xBB0E3004;
            At<u64>(frame, 0xC) = 0x0;
            At<u64>(frame, 0x14) = 0x0;
        }
    }
    u64 r0 = Fn_AcceptAll26EAF0((frame + 0x38), (frame + 0x20), (frame + 0x8), a1);
    u32 t1 = (u32)((u32)r0 & 0x1u);
    return t1;
}
