// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy4 {
    u32 mData[N / 4];
};

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017E3790[] __asm__("g_71017E3790");
extern u8 G_7101805328[] __asm__("g_7101805328");
extern u8 Vtable_7101805658[] __asm__("g_7101805658");
extern ENGINE_API u8 gNullOwner[] __asm__("g_7101822E08");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjC995D4;

struct RetC995D4 {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x7];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetC995D4 InitC995D4(ObjC995D4* self, u8* a1);

// 0x7100C995D4
RetC995D4 InitC995D4(ObjC995D4* self, u8* a1) {
    RetC995D4 ret;
    u64 r0 = AllocTagged(0x70, kAllocTag, 0);
    u64 v0 = At<u64>(a1, 0);
    u64 v1 = At<u64>(a1, 0x8);
    ADD_REF_COUNT(v1);
    At<void*>((void*)r0, 0) = Vtable_71017E3790;
    At<u64>((void*)r0, 0x8) = v0;
    At<u64>((void*)r0, 0x10) = v1;
    ADD_REF_COUNT(v1);
    At<void*>((void*)r0, 0) = Vtable_7101805658;
    u64 v2 = At<u64>(gNullOwner, 0);
    At<u32>((void*)r0, 0x18) = 0xFFFFFFFF;
    At<u64>((void*)r0, 0x20) = 0;
    At<u64>((void*)r0, 0x28) = v2;
    ADD_REF_COUNT(v2);
    At<u64>((void*)r0, 0x30) = 0;
    At<u64>((void*)r0, 0x38) = v2;
    ADD_REF_COUNT(v2);
    u8* v3 = At<u8*>((void*)r0, 0x8);
    ret.mUnk08 = r0;
    At<u16>((void*)r0, 0x40) = (u16)((u32)At<u16>(v3, 0x130));
    At<u32>((void*)r0, 0x42) = At<u32>(v3, 0x132);
    At<void*>((void*)r0, 0x58) = G_7101805328;
    At<void*>((void*)r0, 0x60) = v3 + 0x8;
    At<Copy4<12>>((void*)r0, 0x48) = At<Copy4<12>>(v3, 0xA8);
    At<u32>((void*)r0, 0x54) = 0xFFFFFFFF;
    At<u8>((void*)r0, 0x68) = (u8)((u32)At<u8>(v3, 0x1C));
    ret.mUnk00 = 1;
    if ((s32)DROP_REF_COUNT(v1) <= 0) {
        u64 v10 = (u64)VtableEntry(v1, 0x8);  // cold
        ((void (*)(u64, u64))v10)(v1, v10);  // cold
        return ret;  // cold
    }
    return ret;
}
