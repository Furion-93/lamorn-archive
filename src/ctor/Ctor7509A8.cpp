// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 kIdentity[] __asm__("g_71013C0168");
extern u8 kEmptyBoundsC[] __asm__("g_71013C2E70") __attribute__((aligned(8)));
extern u8 Vtable_71017E3790[] __asm__("g_71017E3790");
extern u8 Vtable_71017FA900[] __asm__("g_71017FA900");
void Fn_7100750B14(u64) __asm__("Fn_7100750B14");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct Obj7509A8;

struct Ret7509A8 {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x7];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret7509A8 Init7509A8(Obj7509A8* self, u8* a1);

// 0x71007509A8
Ret7509A8 Init7509A8(Obj7509A8* self, u8* a1) {
    Ret7509A8 ret;
    u64 r0 = AllocTagged(0x98, kAllocTag, 0);
    u64 v0 = At<u64>(a1, 0);
    u64 v1 = At<u64>(a1, 0x8);
    ADD_REF_COUNT(v1);
    At<void*>((void*)r0, 0) = Vtable_71017E3790;
    At<u64>((void*)r0, 0x8) = v0;
    At<u64>((void*)r0, 0x10) = v1;
    ADD_REF_COUNT(v1);
    u64 v2 = At<u64>((void*)r0, 0x8);
    At<void*>((void*)r0, 0) = Vtable_71017FA900;
    u64 v3 = At<u64>((void*)v2, 0x20);
    u64 m4;
    if (v3 == 0) {
        At<u8>((void*)r0, 0x18) = 0;  // cold
        At<u64>((void*)r0, 0x20) = 0;  // cold
        m4 = v2;  // cold
    } else {
        new ((u8*)r0 + 0x18) Result(((Result (*)(u64, void*))VtableEntry((void*)v3, 0x28))(v3, (u8*)v2 + 0x20));
        m4 = At<u64>((void*)r0, 0x8);
    }
    At<u64>((void*)r0, 0x28) = 0;
    At<u64>((void*)r0, 0x30) = 0;
    RawMemcpy((u8*)r0 + 0x38, kIdentity, 0x30);
    At<u8>((void*)r0, 0x90) = 0;
    u64 v7 = At<u64>(kEmptyBoundsC, 0);
    u64 v8 = At<u64>(kEmptyBoundsC, 0x8);
    u64 v9 = At<u64>(kEmptyBoundsC, 0x10);
    At<u64>((void*)r0, 0x68) = 0;
    At<u64>((void*)r0, 0x70) = 0;
    At<u64>((void*)r0, 0x78) = v7;
    At<u64>((void*)r0, 0x80) = v8;
    At<u64>((void*)r0, 0x88) = v9;
    u32 v10 = (u32)At<u8>((void*)m4, 0x31);
    u32 v11 = (u32)At<u8>((void*)m4, 0x30);
    u32 v12 = (u32)At<u8>((void*)m4, 0x32);
    u32 v13 = (u32)At<u8>((void*)m4, 0x33);
    u32 v14 = (u32)At<u8>((void*)m4, 0x34);
    u32 t8 = (u32)(v10 << 2);
    u32 t9 = (u32)(t8 | (v11 << 1));
    u32 t10 = (u32)(t9 | (v12 << 3));
    u32 t11 = (u32)(t10 | (v13 << 4));
    u32 t12 = (u32)(t11 | (v14 << 5));
    At<u8>((void*)r0, 0x90) = (u8)t12;
    Fn_7100750B14(r0);
    ret.mUnk08 = r0;
    ret.mUnk00 = 1;
    if ((s32)DROP_REF_COUNT(v1) <= 0) {
        u64 v16 = (u64)VtableEntry(v1, 0x8);  // warm 1
        ((void (*)(u64, u64))v16)(v1, v16);  // warm 1
        return ret;  // warm 1
    }
    return ret;
}
