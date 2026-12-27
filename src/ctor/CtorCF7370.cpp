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
extern u8 Vtable_7101813318[] __asm__("g_7101813318");
Result Fn_71011C5E34(void*) __asm__("Fn_71011C5E34");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjCF7370;

struct RetCF7370 {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x7];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetCF7370 InitCF7370(ObjCF7370* self, u8* a1);

// 0x7100CF7370
[[gnu::cold]] RetCF7370 InitCF7370(ObjCF7370* self, u8* a1) {  // hot 100000
    alignas(16) u8 frame[0x40];
    RetCF7370 ret;
    u64 r0 = AllocTagged(0x90, kAllocTag, 0);
    u64 v0 = At<u64>(a1, 0);
    u64 v1 = At<u64>(a1, 0x8);
    ADD_REF_COUNT(v1);
    At<void*>(r0, 0) = Vtable_71017E3790;
    At<u64>(r0, 0x8) = v0;
    At<u64>(r0, 0x10) = v1;
    ADD_REF_COUNT(v1);
    u64 v2 = At<u64>(r0, 0x8);
    At<void*>(r0, 0) = Vtable_7101813318;
    u32 v3 = At<u8>(v2, 0x28);
    At<u8>(r0, 0x18) = (u8)v3;
    u32 v4 = At<u8>(v2, 0x29);
    At<u8>(r0, 0x19) = (u8)v4;
    u32 m6;
    u64 m5;
    u64 m7;
    u64 m4;
    if (v3 != 0) {
        At<u64>(frame, 0x8) = v2;  // cold
        At<u64>(frame, 0x10) = r0;  // cold
        At<u64>(frame, 0x18) = v1;  // cold
        new ((u8*)r0 + 0x20) Result(Fn_71011C5E34((u8*)v2 + 0x8));  // cold
        u64 v5 = At<u64>(frame, 0x8);  // cold
        u64 v6 = At<u64>(frame, 0x10);  // cold
        u64 v7 = At<u64>(frame, 0x18);  // cold
        m6 = At<u8>(v6, 0x19);  // cold
        m5 = v5;  // cold
        m7 = v6;  // cold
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
        At<u64>(frame, 0x10) = m7;  // cold
        At<u64>(frame, 0x18) = m4;  // cold
        new ((u8*)m7 + 0x30) Result(Fn_71011C5E34((u8*)m5 + 0x18));  // cold
        u64 v10 = At<u64>(frame, 0x18);  // cold
        m9 = At<u64>(frame, 0x10);  // cold
        m8 = v10;  // cold
    } else {
        At<u8>(m7, 0x30) = 0;
        At<u64>(m7, 0x38) = 0;
        m9 = m7;
        m8 = m4;
    }
    u64 v11 = At<u64>(m9, 0x8);
    u32 v12 = At<u8>(v11, 0x50);
    At<u8>(m9, 0x40) = (u8)v12;
    u32 v13 = At<u8>(v11, 0x51);
    At<u8>(m9, 0x41) = (u8)v13;
    u32 m12;
    u64 m11;
    u64 m13;
    u64 m10;
    if (v12 != 0) {
        At<u64>(frame, 0x8) = v11;  // cold
        At<u64>(frame, 0x10) = m9;  // cold
        At<u64>(frame, 0x18) = m8;  // cold
        new ((u8*)m9 + 0x48) Result(Fn_71011C5E34((u8*)v11 + 0x30));  // cold
        u64 v14 = At<u64>(frame, 0x8);  // cold
        u64 v15 = At<u64>(frame, 0x10);  // cold
        u64 v16 = At<u64>(frame, 0x18);  // cold
        m12 = At<u8>(v15, 0x41);  // cold
        m11 = v14;  // cold
        m13 = v15;  // cold
        m10 = v16;  // cold
    } else {
        At<u8>(m9, 0x48) = 0;
        At<u64>(m9, 0x50) = 0;
        m12 = v13;
        m11 = v11;
        m13 = m9;
        m10 = m8;
    }
    u64 m15;
    u64 m14;
    if (m12 != 0) {
        At<u64>(frame, 0x10) = m13;  // cold
        At<u64>(frame, 0x18) = m10;  // cold
        new ((u8*)m13 + 0x58) Result(Fn_71011C5E34((u8*)m11 + 0x40));  // cold
        u64 v19 = At<u64>(frame, 0x18);  // cold
        m15 = At<u64>(frame, 0x10);  // cold
        m14 = v19;  // cold
    } else {
        At<u8>(m13, 0x58) = 0;
        At<u64>(m13, 0x60) = 0;
        m15 = m13;
        m14 = m10;
    }
    u64 v20 = At<u64>(m15, 0x8);
    u32 v21 = At<u8>(v20, 0x78);
    At<u8>(m15, 0x68) = (u8)v21;
    u32 v22 = At<u8>(v20, 0x79);
    At<u8>(m15, 0x69) = (u8)v22;
    u32 m18;
    u64 m17;
    u64 m19;
    u64 m16;
    if (v21 != 0) {
        At<u64>(frame, 0x8) = v20;  // cold
        At<u64>(frame, 0x10) = m15;  // cold
        At<u64>(frame, 0x18) = m14;  // cold
        new ((u8*)m15 + 0x70) Result(Fn_71011C5E34((u8*)v20 + 0x58));  // cold
        u64 v23 = At<u64>(frame, 0x8);  // cold
        u64 v24 = At<u64>(frame, 0x10);  // cold
        u64 v25 = At<u64>(frame, 0x18);  // cold
        m18 = At<u8>(v24, 0x69);  // cold
        m17 = v23;  // cold
        m19 = v24;  // cold
        m16 = v25;  // cold
    } else {
        At<u8>(m15, 0x70) = 0;
        At<u64>(m15, 0x78) = 0;
        m18 = v22;
        m17 = v20;
        m19 = m15;
        m16 = m14;
    }
    u64 m21;
    u64 m20;
    if (m18 != 0) {
        At<u64>(frame, 0x10) = m19;  // cold
        At<u64>(frame, 0x18) = m16;  // cold
        new ((u8*)m19 + 0x80) Result(Fn_71011C5E34((u8*)m17 + 0x68));  // cold
        u64 v28 = At<u64>(frame, 0x18);  // cold
        m21 = At<u64>(frame, 0x10);  // cold
        m20 = v28;  // cold
    } else {
        At<u8>(m19, 0x80) = 0;
        At<u64>(m19, 0x88) = 0;
        m21 = m19;
        m20 = m16;
    }
    ret.mUnk00 = 1;
    ret.mUnk08 = m21;
    if ((s32)DROP_REF_COUNT(v1) <= 0) {
        ((void (*)(u64))VtableEntry(m20, 0x8))(m20);  // warm 1
    }
    return ret;
}
