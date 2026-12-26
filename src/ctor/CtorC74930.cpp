// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017E3790[] __asm__("g_71017E3790");
extern ENGINE_API u8 Vtable_71017F2DB0[] __asm__("g_71017F2DB0");
u64 DestroyValue(void*) __asm__("Fn_710050D868");
void AssignValue(void*, void*) __asm__("Fn_710050DB7C");
Result MakeValue(void*) __asm__("Fn_710050DF30");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjC74930;

struct RetC74930 {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x7];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetC74930 InitC74930(ObjC74930* self, u8* a1);

// 0x7100C74930
RetC74930 InitC74930(ObjC74930* self, u8* a1) {
    alignas(8) u8 loc8[0x58];
    RetC74930 ret;
    u64 r0 = AllocTagged(0xA0, kAllocTag, 0);
    u64 v0 = At<u64>(a1, 0);
    u64 v1 = At<u64>(a1, 0x8);
    ADD_REF_COUNT(v1);
    At<void*>((void*)r0, 0) = Vtable_71017E3790;
    At<u64>((void*)r0, 0x8) = v0;
    At<u64>((void*)r0, 0x10) = v1;
    ADD_REF_COUNT(v1);
    At<u32>((void*)r0, 0x38) = 0xFFFFFFFF;
    At<u64>((void*)r0, 0x48) = 0;
    At<void*>((void*)r0, 0) = Vtable_71017F2DB0;
    u8* v2 = At<u8*>((void*)r0, 0x8);
    __builtin_memset((u8*)(void*)r0 + 0x18, 0, 0x18);
    At<u64>((void*)r0, 0x30) = 0xFFFFFFFFFFFFFFFF;
    At<u8>((void*)r0, 0x40) = 0;
    At<u8>((void*)r0, 0x50) = 0;
    __builtin_memset((u8*)(void*)r0 + 0x58, 0, 9);
    __builtin_memset((u8*)(void*)r0 + 0x68, 0, 0x28);
    At<u32>((void*)r0, 0x98) = 0;
    new ((loc8 + 0)) Result(MakeValue(v2 + 0x48));
    AssignValue((u8*)r0 + 0x40, (loc8 + 0));
    u64 r3 = DestroyValue((loc8 + 0));
    ret.mUnk08 = r0;
    ret.mUnk00 = 1;
    if ((s32)DROP_REF_COUNT(v1) <= 0) {
        u64 r4 = ((u64 (*)(u64))(At<u64>(At<u8*>((void*)v1, 0), 0x8)))(v1);  // cold
    }
    return ret;
}
