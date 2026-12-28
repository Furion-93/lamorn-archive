// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013578D8[] __asm__("g_71013578D8");
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017BDA60[] __asm__("g_71017BDA60");
extern u8 Vtable_7101820348[] __asm__("g_7101820348");
void Fn_7100566E54(void*, u64) __asm__("Fn_7100566E54");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj566D30 {
    u64 mUnk00;  // 0x00
};

u64 Init566D30(Obj566D30* self);

// 0x7100566D30
u64 Init566D30(Obj566D30* self) {  // hot 100000
    alignas(16) u8 frame[0x20];
    u8* v0 = (u8*)self->mUnk00;
    u8* m2;
    u8* m0;
    if (v0 == 0) {
        At<void*>(frame, 0x18) = self;  // cold
        u8* r0 = (u8*)(AllocTagged(0x140, kAllocTag, 0));  // cold
        u8* v1 = (u8*)(At<u64>(frame, 0x18));  // cold
        m2 = r0;  // cold
        m0 = v1;  // cold
    } else {
        u8* v2 = (u8*)(At<u64>(v0, 0x8));
        u8* v3 = (u8*)(At<u64>(v0, 0x18));
        u64 t0 = (u64)(v2 + (u64)v3);
        u64 t3 = (t0 + 0x3Full) & 0xFFFFFFFFFFFFFFC0ull;
        At<u64>(v0, 0x18) = (((u64)((u8*)(t3) + (u64)(((u64)v3 - t0))))) + 0x140ull;
        m2 = (u8*)(t3);
        m0 = (u8*)((u64)self);
    }
    At<void*>((void*)m2, 0) = Vtable_71017BDA60;
    At<u8>((void*)m2, 0x8) = (u8)((u32)At<u8>((void*)m0, 0x40));
    At<u64>((void*)m2, 0x10) = At<u64>((void*)m0, 0x48);
    At<u8>((void*)m0, 0x40) = 0;
    u32 v6 = (u32)At<u8>((void*)m2, 0x1C);
    u32 v7 = At<u32>((void*)m0, 0x18);
    u32 t6 = (u32)(v6 & 0xF8u);
    At<u32>((void*)m2, 0x18) = v7;
    At<u8>((void*)m2, 0x1C) = (u8)t6;
    u32 v8 = (u32)At<u8>((void*)m0, 0x3C);
    At<u64>((void*)m2, 0x20) = 0;
    u32 t7 = (u32)(0xD0u | (v8 << 3));
    At<u8>((void*)m2, 0x1C) = (u8)t7;
    At<u8>((void*)m2, 0x28) = (u8)((u32)At<u8>((void*)m0, 0x50));
    At<u64>((void*)m2, 0x30) = At<u64>((void*)m0, 0x58);
    At<u8>((void*)m0, 0x50) = 0;
    At<void*>((void*)m2, 0) = Vtable_7101820348;
    __builtin_memset((u8*)(void*)(m2 + 0x40), 0, 0x28);
    At<u8>((void*)m2, 0xA8) = 0;
    At<u64>((void*)m2, 0x68) = (u64)m2;
    At<u8>((void*)m2, 0xC8) = 0;
    At<void*>((void*)m2, 0x70) = G_71013578D8;
    __builtin_memset((u8*)(void*)(m2 + 0x78), 0, 0x18);
    __builtin_memset((u8*)(void*)(m2 + 0xF8), 0, 0xC);
    __builtin_memset((u8*)(void*)(m2 + 0xD8), 0, 0x10);
    At<u64>((void*)m2, 0xD0) = 0;
    __builtin_memset((u8*)(void*)(m2 + 0xE8), 0, 0x10);
    At<u8>((void*)m2, 0x104) = 1;
    Fn_7100566E54((u8*)(m2 + 0xD0), 2);
    return (u64)m2;
}
