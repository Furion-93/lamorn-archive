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
extern u8 Vtable_7101806478[] __asm__("g_7101806478");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjC9AC38;

struct RetC9AC38 {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x7];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetC9AC38 InitC9AC38(ObjC9AC38* self, u8* a1);

// 0x7100C9AC38
RetC9AC38 InitC9AC38(ObjC9AC38* self, u8* a1) {
    RetC9AC38 ret;
    u64 r0 = AllocTagged(0x30, kAllocTag, 0);
    u64 v0 = At<u64>(a1, 0);
    u64 v1 = At<u64>(a1, 0x8);
    ADD_REF_COUNT(v1);
    At<void*>(r0, 0) = Vtable_71017E3790;
    At<u64>(r0, 0x8) = v0;
    At<u64>(r0, 0x10) = v1;
    ADD_REF_COUNT(v1);
    u8* v2 = At<u8*>(r0, 0x8);
    At<void*>(r0, 0) = Vtable_7101806478;
    u64 v3 = At<u64>(v2, 0x8);
    if (v3 != 0) {
        new ((u8*)r0 + 0x18) Result(((Result (*)(u64, void*))VtableEntry(v3, 0x28))(v3, v2 + 0x8));  // cold
    } else {
        At<u8>(r0, 0x18) = 0;
        At<u64>(r0, 0x20) = 0;
    }
    At<u32>(r0, 0x28) = 0;
    ret.mUnk08 = r0;
    ret.mUnk00 = 1;
    if ((s32)DROP_REF_COUNT(v1) <= 0) {
        u64 v7 = (u64)VtableEntry(v1, 0x8);  // cold
        ((void (*)(u64, u64))v7)(v1, v7);  // cold
        return ret;  // cold
    }
    return ret;
}
