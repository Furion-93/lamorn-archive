// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013D59C4[] __asm__("g_71013D59C4");
extern ENGINE_API u8 G_710182EFA0[] __asm__("g_710182EFA0");
u64 Init1D1EC8(void*, void*) __asm__("_Z10Init1D1EC8P9Obj1D1EC8Ph");
void Init1D24C4(void*, u32, u32, u32, u32, u32, u32, void*) __asm__("_Z10Init1D24C4P9Obj1D24C4mmmmmmPh");

struct Obj1D1A0C {
    u32 mUnk00;  // 0x00
};

u64 Fn_71001D1A0C(Obj1D1A0C* self) __asm__("Fn_71001D1A0C");

// 0x71001D1A0C
u64 Fn_71001D1A0C(Obj1D1A0C* self) {
    alignas(8) u8 loc8[0x88];
    u32 v0 = self->mUnk00;
    u32 t0 = v0 - 1;
    u64 m8;
    if (t0 <= 4) {
        switch (t0) {
        case 3:
            {
                At<u64>(loc8, 0) = 0x1FFFFFFFF;
                At<u64>(loc8, 0x8) = 2;
                At<u64>(loc8, 0x10) = 0x700000006;
                At<u64>(loc8, 0x18) = 0x100000000;
                At<u32>(loc8, 0x20) = 7;
                u64 v1 = At<u64>(G_710182EFA0, 0);
                u64 v2 = At<u64>(G_710182EFA0, 0x8);
                At<u64>(loc8, 0x24) = v1;
                At<u64>(loc8, 0x2C) = v2;
                At<u32>(loc8, 0x34) = 0xFFFFFFFF;
            }
            break;
        case 0:
            {
                At<u64>(loc8, 0) = 0x1FFFFFFFF;
                At<u64>(loc8, 0x8) = 1;
                At<u64>(loc8, 0x10) = 0x100000001;
                At<u64>(loc8, 0x18) = 0;
                u64 v3 = At<u64>(G_710182EFA0, 0);
                u64 v4 = At<u64>(G_710182EFA0, 0x8);
                At<u32>(loc8, 0x20) = 1;
                At<u64>(loc8, 0x24) = v3;
                At<u64>(loc8, 0x2C) = v4;
                At<u32>(loc8, 0x34) = 0xFFFFFFFF;
            }
            break;
        case 2:
            {
                Init1D24C4(loc8, 0, 0, 2, 0, 1, 0, (u8*)self + 0x28);
            }
            break;
        case 1:
            {
                Init1D24C4(loc8, 4, 1, 1, 0, 1, 0, G_71013D59C4);
            }
            break;
        case 4:
            {
                Init1D24C4(loc8, 3, 1, 1, 0, 1, 0, G_71013D59C4);
            }
            break;
        }
        u64 r3 = Init1D1EC8(self, loc8);
        m8 = r3;
    } else {
        m8 = (u64)self;
    }
    return m8;
}
