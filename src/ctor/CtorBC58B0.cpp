// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 kNoRef[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 Vtable_71017BDA60[] __asm__("g_71017BDA60");
extern u8 Vtable_71017C1F10[] __asm__("g_71017C1F10");
void _ZN10DamageInfoC2Ev(void*) __asm__("_ZN10DamageInfoC2Ev");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjBC58B0 {
    u64 mUnk00;  // 0x00
};

u64 InitBC58B0(ObjBC58B0* self);

// 0x7100BC58B0
u64 InitBC58B0(ObjBC58B0* self) {  // hot 100000
    alignas(16) u8 frame[0x20];
    u8* v0 = (u8*)self->mUnk00;
    u8* m2;
    u8* m0;
    if (v0 == 0) {
        At<void*>(frame, 0x18) = self;  // cold
        u8* r0 = (u8*)(AllocTagged(0x9C0, kAllocTag, 0));  // cold
        u8* v1 = (u8*)(At<u64>(frame, 0x18));  // cold
        m2 = r0;
        m0 = v1;
    } else {
        u8* v2 = (u8*)(At<u64>(v0, 0x8));  // count 50000
        u8* v3 = (u8*)(At<u64>(v0, 0x18));  // count 50000
        u64 t0 = (u64)(v2 + (u64)v3);  // count 50000
        u64 t3 = (t0 + 0x3Full) & 0xFFFFFFFFFFFFFFC0ull;  // count 50000
        At<u64>(v0, 0x18) = (((u64)((u8*)(t3) + (u64)(((u64)v3 - t0))))) + 0x9C0ull;  // count 50000
        m2 = (u8*)(t3);  // count 50000
        m0 = (u8*)((u64)self);
    }
    At<void*>((void*)m2, 0) = Vtable_71017BDA60;  // count 50000
    At<u8>((void*)m2, 0x8) = (u8)((u32)At<u8>((void*)m0, 0x40));  // count 50000
    At<u64>((void*)m2, 0x10) = At<u64>((void*)m0, 0x48);  // count 50000
    At<u8>((void*)m0, 0x40) = 0;  // count 50000
    u32 v6 = (u32)At<u8>((void*)m2, 0x1C);  // count 50000
    u32 v7 = At<u32>((void*)m0, 0x18);  // count 50000
    u32 t6 = (u32)(v6 & 0xF8u);  // count 50000
    At<u32>((void*)m2, 0x18) = v7;  // count 50000
    At<u8>((void*)m2, 0x1C) = (u8)t6;  // count 50000
    u32 v8 = (u32)At<u8>((void*)m0, 0x3C);  // count 50000
    At<u64>((void*)m2, 0x20) = 0;  // count 50000
    u32 t7 = (u32)(0xD0u | (v8 << 3));  // count 50000
    At<u8>((void*)m2, 0x1C) = (u8)t7;  // count 50000
    At<u8>((void*)m2, 0x28) = (u8)((u32)At<u8>((void*)m0, 0x50));  // count 50000
    At<u64>((void*)m2, 0x30) = At<u64>((void*)m0, 0x58);  // count 50000
    At<u8>((void*)m0, 0x50) = 0;  // count 50000
    At<void*>((void*)m2, 0) = Vtable_71017C1F10;  // count 50000
    At<u64>((void*)m2, 0x38) = 0;  // count 50000
    _ZN10DamageInfoC2Ev((u8*)(m2 + 0x40));  // count 50000
    _ZN10DamageInfoC2Ev((u8*)(m2 + 0x4E8));  // count 50000
    At<u64>((void*)m2, 0x9A4) = 0xFFFFFFFFFFFFFFFF;  // count 50000
    u64 v11 = At<u64>(kNoRef, 0);  // count 50000
    u64 v12 = At<u64>(kNoRef, 0x8);  // count 50000
    u32 v13 = At<u32>(kNoRef, 0x10);  // count 50000
    At<u64>((void*)m2, 0x990) = v11;  // count 50000
    u8* v14 = At<u8*>((void*)m2, 0x30);  // count 50000
    At<u64>((void*)m2, 0x998) = v12;  // count 50000
    At<u32>((void*)m2, 0x9A0) = v13;  // count 50000
    At<u8>((void*)m2, 0x9AC) = (u8)((u32)At<u8>(v14, 0x774));  // count 50000
    At<u64>((void*)m2, 0x9B0) = 0;  // count 50000
    At<u64>((void*)m2, 0x9B8) = 0;  // count 50000
    return (u64)m2;  // count 50000
}
