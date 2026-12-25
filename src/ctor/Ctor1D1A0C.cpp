// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013D59C4[] __asm__("g_71013D59C4");
extern ENGINE_API u8 G_710182EFA0[] __asm__("g_710182EFA0");
u64 Fn_Init1D1EC8(void*, void*) __asm__("_Z10Init1D1EC8P9Obj1D1EC8Ph");
void Fn_Init1D24C4(void*, u32, u32, u32, u32, u32, u32, void*) __asm__("_Z10Init1D24C4P9Obj1D24C4mmmmmmPh");

struct Obj1D1A0C {
    u32 mUnk00;  // 0x00
};

u64 Fn_71001D1A0C(Obj1D1A0C* self) __asm__("Fn_71001D1A0C");

// 0x71001D1A0C
u64 Fn_71001D1A0C(Obj1D1A0C* self) {
    alignas(8) u8 loc8[0x88];
    u32 v0 = self->mUnk00;
    u32 t0 = (u32)(v0 - 0x1u);
    u64 m8;
    if (t0 <= 0x4u) {
        switch (t0) {
        case 3:
            {
                At<u64>(loc8, 0x0) = 0x1FFFFFFFF;
                At<u64>(loc8, 0x8) = 0x2;
                At<u64>(loc8, 0x10) = 0x700000006;
                At<u64>(loc8, 0x18) = 0x100000000;
                At<u32>(loc8, 0x20) = 0x7;
                u64 v1 = At<u64>(G_710182EFA0, 0);
                u64 v2 = At<u64>(G_710182EFA0, 0x8);
                At<u64>(loc8, 0x24) = v1;
                At<u64>(loc8, 0x2C) = v2;
                At<u32>(loc8, 0x34) = 0xFFFFFFFF;
            }
            break;
        case 0:
            {
                At<u64>(loc8, 0x0) = 0x1FFFFFFFF;
                At<u64>(loc8, 0x8) = 0x1;
                At<u64>(loc8, 0x10) = 0x100000001;
                At<u64>(loc8, 0x18) = 0x0;
                u64 v3 = At<u64>(G_710182EFA0, 0);
                u64 v4 = At<u64>(G_710182EFA0, 0x8);
                At<u32>(loc8, 0x20) = 0x1;
                At<u64>(loc8, 0x24) = v3;
                At<u64>(loc8, 0x2C) = v4;
                At<u32>(loc8, 0x34) = 0xFFFFFFFF;
            }
            break;
        case 2:
            {
                Fn_Init1D24C4((loc8 + 0x0), 0x0, 0x0, 0x2, 0x0, 0x1, 0x0, (u8*)self + 0x28);
            }
            break;
        case 1:
            {
                Fn_Init1D24C4((loc8 + 0x0), 0x4, 0x1, 0x1, 0x0, 0x1, 0x0, G_71013D59C4);
            }
            break;
        case 4:
            {
                Fn_Init1D24C4((loc8 + 0x0), 0x3, 0x1, 0x1, 0x0, 0x1, 0x0, G_71013D59C4);
            }
            break;
        }
        u64 r3 = Fn_Init1D1EC8(self, (loc8 + 0x0));
        m8 = r3;
    } else {
        m8 = (u64)(u64)self;
    }
    return m8;
}
