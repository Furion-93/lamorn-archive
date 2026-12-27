// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017BDA60[] __asm__("g_71017BDA60");
extern u8 Vtable_7101816CA0[] __asm__("g_7101816CA0");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjCE86C0 {
    u64 mUnk00;  // 0x00
};

u64 InitCE86C0(ObjCE86C0* self);

// 0x7100CE86C0
u64 InitCE86C0(ObjCE86C0* self) {  // hot
    alignas(16) u8 frame[0x20];
    u8* v0 = (u8*)self->mUnk00;
    u8* m0;
    u8* m2;
    if (v0 == 0) {
        At<void*>(frame, 0x18) = self;  // cold
        u8* r0 = (u8*)(AllocTagged(0xC0, kAllocTag, 0));  // cold
        u8* v1 = (u8*)(At<u64>(frame, 0x18));  // cold
        m0 = v1;
        m2 = r0;
    } else {
        u8* v2 = (u8*)(At<u64>(v0, 0x8));  // count 50000
        u8* v3 = (u8*)(At<u64>(v0, 0x18));  // count 50000
        u64 t0 = (u64)(v2 + (u64)v3);  // count 50000
        u64 t3 = (t0 + 0x3Full) & 0xFFFFFFFFFFFFFFC0ull;  // count 50000
        At<u64>(v0, 0x18) = (((u64)((u8*)(t3) + (u64)(((u64)v3 - t0))))) + 0xC0ull;  // count 50000
        m0 = (u8*)((u64)self);  // count 50000
        m2 = (u8*)(t3);
    }
    u8* v4 = At<u8*>((void*)m0, 0x58);  // count 50000
    u32 v6 = (u32)At<u8>(v4, 0x51);  // count 50000
    u32 t6 = (u32)((u32)((u32)At<u8>((void*)m0, 0x3C)) & v6);  // count 50000
    At<u8>((void*)m0, 0x3C) = (u8)t6;  // count 50000
    At<void*>((void*)m2, 0) = Vtable_71017BDA60;  // count 50000
    At<u8>((void*)m2, 0x8) = (u8)((u32)At<u8>((void*)m0, 0x40));  // count 50000
    u64 v8 = At<u64>((void*)m0, 0x48);  // count 50000
    At<u64>((void*)m2, 0x10) = v8;  // count 50000
    At<u8>((void*)m0, 0x40) = 0;  // count 50000
    u32 v9 = At<u32>((void*)m0, 0x18);  // count 50000
    At<u32>((void*)m2, 0x18) = v9;  // count 50000
    u32 v10 = (u32)At<u8>((void*)m2, 0x1C);  // count 50000
    u32 t7 = (u32)(v10 & 0xF8u);  // count 50000
    At<u8>((void*)m2, 0x1C) = (u8)t7;  // count 50000
    u32 v11 = (u32)At<u8>((void*)m0, 0x3C);  // count 50000
    At<u64>((void*)m2, 0x20) = 0;  // count 50000
    u32 t8 = (u32)(0xD0u | (v11 << 3));  // count 50000
    At<u8>((void*)m2, 0x1C) = (u8)t8;  // count 50000
    u32 v12 = (u32)At<u8>((void*)m0, 0x50);  // count 50000
    At<u8>((void*)m2, 0x28) = (u8)v12;  // count 50000
    u64 v13 = At<u64>((void*)m0, 0x58);  // count 50000
    At<u64>((void*)m2, 0x30) = v13;  // count 50000
    At<u8>((void*)m0, 0x50) = 0;  // count 50000
    At<void*>((void*)m2, 0) = Vtable_7101816CA0;  // count 50000
    At<u64>((void*)m2, 0x38) = 0;  // count 50000
    At<u64>((void*)m2, 0x40) = 0;  // count 50000
    At<u8>((void*)m2, 0x60) = 0;  // count 50000
    u8* v14 = (u8*)(At<u64>((void*)m2, 0x30));  // count 50000
    u8* v15 = (u8*)(At<u64>((void*)v14, 0x8));  // count 50000
    u8* m3;  // count 50000
    if ((u64)v15 == 0) {  // count 50000
        At<u8>((void*)m2, 0x68) = 0;  // cold
        At<u64>((void*)m2, 0x70) = 0;  // cold
        m3 = v14;  // cold
    } else {
        u8* v16 = At<u8*>((void*)v15, 0);  // count 50000
        new ((u8*)(m2 + 0x68)) Result(((Result (*)(u64, void*))(u64)(At<u64>(v16, 0x28)))((u64)v15, (u8*)(v14 + 0x8)));  // count 50000
        u8* v18 = (u8*)(At<u64>((void*)m2, 0x30));  // count 50000
        m3 = v18;  // count 50000
    }
    At<u8>((void*)m2, 0x7C) = 0;  // count 50000
    At<u8>((void*)m2, 0x80) = (u8)((u32)At<u8>((void*)m3, 0x52));  // count 50000
    At<u8>((void*)m2, 0x81) = 0;  // count 50000
    return (u64)m2;  // count 50000
}
