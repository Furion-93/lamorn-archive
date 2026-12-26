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
extern u8 Vtable_71017FC4E0[] __asm__("g_71017FC4E0");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjC8BB90;

struct RetC8BB90 {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x7];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetC8BB90 InitC8BB90(ObjC8BB90* self, u8* a1);

// 0x7100C8BB90
RetC8BB90 InitC8BB90(ObjC8BB90* self, u8* a1) {
    RetC8BB90 ret;
    u64 r0 = AllocTagged(0x38, kAllocTag, 0);
    u64 v0 = At<u64>(a1, 0);
    u64 v1 = At<u64>(a1, 0x8);
    ADD_REF_COUNT(v1);
    At<void*>((void*)r0, 0) = Vtable_71017E3790;
    At<u64>((void*)r0, 0x8) = v0;
    At<u64>((void*)r0, 0x10) = v1;
    ADD_REF_COUNT(v1);
    u64 v2 = At<u64>((void*)r0, 0x8);
    At<void*>((void*)r0, 0) = Vtable_71017FC4E0;
    u64 v3 = At<u64>((void*)v2, 0x8);
    u64 m4;
    if (v3 == 0) {
        At<u8>((void*)r0, 0x18) = 0;  // cold
        At<u64>((void*)r0, 0x20) = 0;  // cold
        m4 = v2;  // cold
    } else {
        new ((u8*)r0 + 0x18) Result(((Result (*)(u64, void*))VtableEntry((void*)v3, 0x28))(v3, (u8*)v2 + 0x8));
        m4 = At<u64>((void*)r0, 0x8);
    }
    u64 v7 = At<u64>((void*)m4, 0x18);
    if (v7 != 0) {
        new ((u8*)r0 + 0x28) Result(((Result (*)(u64, void*))VtableEntry((void*)v7, 0x28))(v7, (u8*)m4 + 0x18));  // warm 1
    } else {
        At<u8>((void*)r0, 0x28) = 0;
        At<u64>((void*)r0, 0x30) = 0;
    }
    ret.mUnk08 = r0;
    ret.mUnk00 = 1;
    if ((s32)DROP_REF_COUNT(v1) <= 0) {
        u64 v11 = (u64)VtableEntry(v1, 0x8);  // warm 1
        ((void (*)(u64, u64))v11)(v1, v11);  // warm 1
        return ret;  // warm 1
    }
    return ret;
}
