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
extern u8 Vtable_7101802350[] __asm__("g_7101802350");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjC933CC;

struct RetC933CC {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x7];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetC933CC InitC933CC(ObjC933CC* self, u8* a1);

// 0x7100C933CC
RetC933CC InitC933CC(ObjC933CC* self, u8* a1) {
    RetC933CC ret;
    u64 r0 = AllocTagged(0x28, kAllocTag, 0);
    u64 v0 = At<u64>(a1, 0);
    u64 v1 = At<u64>(a1, 0x8);
    ADD_REF_COUNT(v1);
    At<void*>(r0, 0) = Vtable_71017E3790;
    At<u64>(r0, 0x8) = v0;
    At<u64>(r0, 0x10) = v1;
    ADD_REF_COUNT(v1);
    u8* v2 = At<u8*>(r0, 0x8);
    At<void*>(r0, 0) = Vtable_7101802350;
    u64 v3 = At<u64>(v2, 0x20);
    if (v3 == 0) {
        At<u8>(r0, 0x18) = 0;  // cold
        At<u64>(r0, 0x20) = 0;  // cold
    } else {
        new ((u8*)r0 + 0x18) Result(((Result (*)(u64, void*))VtableEntry(v3, 0x28))(v3, v2 + 0x20));
    }
    ret.mUnk08 = r0;
    ret.mUnk00 = 1;
    if ((s32)DROP_REF_COUNT(v1) <= 0) {
        u64 v7 = (u64)VtableEntry(v1, 0x8);  // warm 1
        ((void (*)(u64, u64))v7)(v1, v7);  // warm 1
        return ret;  // warm 1
    }
    return ret;
}
