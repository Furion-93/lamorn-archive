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
extern u8 Vtable_71017F8350[] __asm__("g_71017F8350");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjC83610;

struct RetC83610 {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x7];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetC83610 InitC83610(ObjC83610* self, u8* a1);

// 0x7100C83610
RetC83610 InitC83610(ObjC83610* self, u8* a1) {
    RetC83610 ret;
    u64 r0 = AllocTagged(0x68, kAllocTag, 0);
    u64 v0 = At<u64>(a1, 0);
    u64 v1 = At<u64>(a1, 0x8);
    ADD_REF_COUNT(v1);
    At<void*>((void*)r0, 0) = Vtable_71017E3790;
    At<u64>((void*)r0, 0x8) = v0;
    At<u64>((void*)r0, 0x10) = v1;
    ADD_REF_COUNT(v1);
    u64 v2 = At<u64>((void*)r0, 0x8);
    At<void*>((void*)r0, 0) = Vtable_71017F8350;
    u64 v3 = At<u64>((void*)v2, 0x28);
    u64 m4;
    if (v3 != 0) {
        new ((u8*)r0 + 0x18) Result(((Result (*)(u64, void*))VtableEntry((void*)v3, 0x28))(v3, (u8*)v2 + 0x28));  // cold
        m4 = At<u64>((void*)r0, 0x8);  // cold
    } else {
        At<u8>((void*)r0, 0x18) = 0;
        At<u64>((void*)r0, 0x20) = 0;
        m4 = v2;
    }
    u64 v7 = At<u64>((void*)m4, 0x38);
    if (v7 != 0) {
        new ((u8*)r0 + 0x28) Result(((Result (*)(u64, void*))VtableEntry((void*)v7, 0x28))(v7, (u8*)m4 + 0x38));  // cold
    } else {
        At<u8>((void*)r0, 0x28) = 0;
        At<u64>((void*)r0, 0x30) = 0;
    }
    At<u32>((void*)r0, 0x38) = 0xFFFFFFFF;
    At<u64>((void*)r0, 0x3C) = 0;
    At<u64>((void*)r0, 0x44) = 0;
    At<u64>((void*)r0, 0x4C) = 0;
    At<u64>((void*)r0, 0x54) = 0;
    At<u64>((void*)r0, 0x5C) = 0;
    At<u32>((void*)r0, 0x64) = 0;
    ret.mUnk00 = 1;
    ret.mUnk08 = r0;
    if ((s32)DROP_REF_COUNT(v1) <= 0) {
        u64 v11 = (u64)VtableEntry(v1, 0x8);  // cold
        ((void (*)(u64, u64))v11)(v1, v11);  // cold
        return ret;  // cold
    }
    return ret;
}
