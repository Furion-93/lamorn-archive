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
extern u8 Vtable_71017F1AE0[] __asm__("g_71017F1AE0");
Result Fn_71011C5E34(void*) __asm__("Fn_71011C5E34");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjC71658;

struct RetC71658 {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x7];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetC71658 InitC71658(ObjC71658* self, u8* a1);

// 0x7100C71658
RetC71658 InitC71658(ObjC71658* self, u8* a1) {  // hot 100000
    alignas(16) u8 frame[0x40];
    RetC71658 ret;
    u64 r0 = AllocTagged(0x48, kAllocTag, 0);
    u64 v0 = At<u64>(a1, 0);
    u64 v1 = At<u64>(a1, 0x8);
    ADD_REF_COUNT(v1);
    At<void*>(r0, 0) = Vtable_71017E3790;
    At<u64>(r0, 0x8) = v0;
    At<u64>(r0, 0x10) = v1;
    ADD_REF_COUNT(v1);
    u64 v2 = At<u64>(r0, 0x8);
    At<void*>(r0, 0) = Vtable_71017F1AE0;
    u32 v3 = At<u8>(v2, 0x30);
    At<u8>(r0, 0x18) = (u8)v3;
    u32 v4 = At<u8>(v2, 0x31);
    At<u8>(r0, 0x19) = (u8)v4;
    u32 m6;
    u64 m5;
    u64 m7;
    u64 m4;
    if (v3 != 0) {
        At<u64>(frame, 0x8) = v2;  // cold
        At<u64>(frame, 0x18) = r0;  // cold
        At<u64>(frame, 0x10) = v1;  // cold
        new ((u8*)r0 + 0x20) Result(Fn_71011C5E34((u8*)v2 + 0x10));  // cold
        u64 v5 = At<u64>(frame, 0x18);  // cold
        u64 v6 = At<u64>(frame, 0x8);  // cold
        u64 v7 = At<u64>(frame, 0x10);  // cold
        m6 = At<u8>(v5, 0x19);  // cold
        m5 = v6;  // cold
        m7 = v5;  // cold
        m4 = v7;  // cold
    } else {
        At<u8>(r0, 0x20) = 0;
        At<u64>(r0, 0x28) = 0;
        m6 = v4;
        m5 = v2;
        m7 = r0;
        m4 = v1;
    }
    u64 m9;
    u64 m8;
    if (m6 != 0) {
        At<u64>(frame, 0x18) = m7;  // cold
        At<u64>(frame, 0x10) = m4;  // cold
        new ((u8*)m7 + 0x30) Result(Fn_71011C5E34((u8*)m5 + 0x20));  // cold
        u64 v10 = At<u64>(frame, 0x10);  // cold
        m9 = At<u64>(frame, 0x18);  // cold
        m8 = v10;  // cold
    } else {
        At<u8>(m7, 0x30) = 0;
        At<u64>(m7, 0x38) = 0;
        m9 = m7;
        m8 = m4;
    }
    At<u16>(m9, 0x40) = 0;
    ret.mUnk08 = m9;
    ret.mUnk00 = 1;
    if ((s32)DROP_REF_COUNT(v1) <= 0) {
        ((void (*)(u64))VtableEntry(m8, 0x8))(m8);  // warm 1
    }
    return ret;
}
