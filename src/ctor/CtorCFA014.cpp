// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 kDefaultBlock[] __asm__("g_71013CE9E0");
extern u8 gObjectVtbl[] __asm__("g_710179F8A0");
extern u8 Vtable_71017E3790[] __asm__("g_71017E3790");
extern u8 Vtable_71018152D8[] __asm__("g_71018152D8");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");
void RawMemset(void*, int, u64) __asm__("memset");

struct ObjCFA014;

struct RetCFA014 {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x7];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetCFA014 InitCFA014(ObjCFA014* self, u8* a1);

// 0x7100CFA014
RetCFA014 InitCFA014(ObjCFA014* self, u8* a1) {
    RetCFA014 ret;
    u64 r0 = AllocTagged(0x178, kAllocTag, 0);
    u64 v0 = At<u64>(a1, 0);
    u64 v1 = At<u64>(a1, 0x8);
    ADD_REF_COUNT(v1);
    At<u64>((void*)r0, 0x10) = v1;
    At<void*>((void*)r0, 0) = Vtable_71017E3790;
    At<u64>((void*)r0, 0x8) = v0;
    ADD_REF_COUNT(v1);
    u64 v2 = At<u64>((void*)r0, 0x8);
    At<void*>((void*)r0, 0) = Vtable_71018152D8;
    At<u64>((void*)r0, 0x18) = 0xFFFFFFFF00000000;
    At<u32>((void*)r0, 0x20) = 0xFFFFFFFF;
    u64 v3 = At<u64>((void*)v2, 0x28);
    u64 m4;
    if (v3 == 0) {
        At<u8>((void*)r0, 0x28) = 0;  // cold
        At<u64>((void*)r0, 0x30) = 0;  // cold
        m4 = v2;  // cold
    } else {
        u64 v5 = (u64)VtableEntry(v3, 0x28);
        new ((u8*)r0 + 0x28) Result(((Result (*)(u64, void*))v5)(v3, (u8*)v2 + 0x28));
        m4 = At<u64>((void*)r0, 0x8);
    }
    At<u8>((void*)r0, 0x38) = 0;
    At<u64>((void*)r0, 0x40) = 0;
    u64 v7 = At<u64>((void*)m4, 0xC8);
    u64 m5;
    if (v7 != 0) {
        u64 v9 = (u64)VtableEntry(v7, 0x28);  // cold
        new ((u8*)r0 + 0x48) Result(((Result (*)(u64, void*))v9)(v7, (u8*)m4 + 0xC8));  // cold
        m5 = At<u64>((void*)r0, 0x8);  // cold
    } else {
        At<u8>((void*)r0, 0x48) = 0;
        At<u64>((void*)r0, 0x50) = 0;
        m5 = m4;
    }
    u64 v11 = At<u64>((void*)m5, 0xD8);
    if (v11 != 0) {
        u64 v13 = (u64)VtableEntry(v11, 0x28);  // cold
        new ((u8*)r0 + 0x58) Result(((Result (*)(u64, void*))v13)(v11, (u8*)m5 + 0xD8));  // cold
    } else {
        At<u8>((void*)r0, 0x58) = 0;
        At<u64>((void*)r0, 0x60) = 0;
    }
    At<void*>((void*)r0, 0x68) = gObjectVtbl;
    u32 t8 = (u32)(((u32)At<u8>((void*)r0, 0x70)) & 0xFEu);
    At<u8>((void*)r0, 0x70) = (u8)t8;
    RawMemset((u8*)r0 + 0x78, 0, 0x60);
    RawMemcpy((u8*)r0 + 0xD8, kDefaultBlock, 0x38);
    At<u32>((void*)r0, 0x140) = 0;
    At<u64>((void*)r0, 0x120) = 0;
    At<u64>((void*)r0, 0x128) = 0;
    At<u64>((void*)r0, 0x110) = FloatPair(0.0f, 1.0f);
    At<u64>((void*)r0, 0x118) = 0xFFFFFFFF00000004;
    At<u32>((void*)r0, 0x158) = 1;
    At<u64>((void*)r0, 0x130) = 0;
    At<u64>((void*)r0, 0x138) = 0;
    u64 v15 = (u64)Got_7101822E08;
    At<u64>((void*)r0, 0x148) = 0;
    At<u64>((void*)r0, 0x150) = 0;
    At<u64>((void*)r0, 0x160) = 0;
    At<u64>((void*)r0, 0x168) = v15;
    ADD_REF_COUNT(v15);
    ret.mUnk08 = r0;
    At<u32>((void*)r0, 0x170) = 1;
    ret.mUnk00 = 1;
    if ((s32)DROP_REF_COUNT(v1) <= 0) {
        u64 v17 = (u64)VtableEntry(v1, 0x8);  // cold
        ((void (*)(u64, u64))v17)(v1, v17);  // cold
        return ret;  // cold
    }
    return ret;
}
