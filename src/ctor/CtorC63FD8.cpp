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
extern u8 Vtable_71017E90A8[] __asm__("g_71017E90A8");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjC63FD8;

struct RetC63FD8 {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x7];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetC63FD8 InitC63FD8(ObjC63FD8* self, u8* a1);

// 0x7100C63FD8
RetC63FD8 InitC63FD8(ObjC63FD8* self, u8* a1) {
    RetC63FD8 ret;
    u64 r0 = AllocTagged(0x30, kAllocTag, 0);
    u64 v0 = At<u64>(a1, 0);
    u64 v1 = At<u64>(a1, 0x8);
    ADD_REF_COUNT(v1);
    At<u64>((void*)r0, 0x10) = v1;
    At<void*>((void*)r0, 0) = Vtable_71017E3790;
    At<u64>((void*)r0, 0x8) = v0;
    ADD_REF_COUNT(v1);
    At<void*>((void*)r0, 0) = Vtable_71017E90A8;
    u64 v2 = At<u64>((void*)r0, 0x8);
    u64 v3 = At<u64>((void*)v2, 0x28);
    u64 m4;
    if (v3 == 0) {
        At<u8>((void*)r0, 0x18) = 0;  // cold
        At<u64>((void*)r0, 0x20) = 0;  // cold
        m4 = v2;  // cold
    } else {
        u64 v5 = (u64)VtableEntry(v3, 0x28);
        new ((u8*)r0 + 0x18) Result(((Result (*)(u64, void*))v5)(v3, (u8*)v2 + 0x28));
        m4 = At<u64>((void*)r0, 0x8);
    }
    u32 v7 = (u32)At<u8>((void*)m4, 0x8);
    ret.mUnk08 = r0;
    u32 t8 = (u32)(v7 | 2);
    u32 v8 = (u32)At<u8>((void*)m4, 0x9);
    u32 v9 = (u32)At<u8>((void*)m4, 0xA);
    u32 v10 = (u32)At<u8>((void*)m4, 0xB);
    u32 v11 = (u32)At<u8>((void*)m4, 0xD);
    u32 t9 = (u32)((v8 == 0) ? v7 : t8);
    u32 t10 = (u32)(t9 | 4);
    u32 t11 = (u32)((v9 == 0) ? t9 : t10);
    u32 v12 = (u32)At<u8>((void*)m4, 0xE);
    u32 t12 = (u32)(t11 | 8);
    u32 t13 = (u32)((v10 == 0) ? t11 : t12);
    u32 v13 = (u32)At<u8>((void*)m4, 0xF);
    u32 t14 = (u32)(t13 | 0x10u);
    u32 t15 = (u32)((v11 == 0) ? t13 : t14);
    u32 v14 = (u32)At<u8>((void*)m4, 0x10);
    u32 t16 = (u32)(t15 | 0x20u);
    u32 t17 = (u32)((v12 == 0) ? t15 : t16);
    u32 v15 = (u32)At<u8>((void*)m4, 0xC);
    u32 v16 = (u32)At<u8>((void*)m4, 0x11);
    u32 t18 = (u32)(t17 | 0x40u);
    u32 t19 = (u32)((v13 == 0) ? t17 : t18);
    u32 t20 = (u32)(t19 | 0x80u);
    u32 t21 = (u32)((v14 == 0) ? t19 : t20);
    u32 t22 = (u32)(t21 | 0x100u);
    u32 t23 = (u32)((v15 == 0) ? t21 : t22);
    u32 t24 = (u32)(t23 | 0x200u);
    u32 t25 = (u32)((v16 == 0) ? t23 : t24);
    At<u32>((void*)r0, 0x28) = t25;
    ret.mUnk00 = 1;
    if ((s32)DROP_REF_COUNT(v1) <= 0) {
        u64 v18 = (u64)VtableEntry(v1, 0x8);  // cold
        ((void (*)(u64, u64))v18)(v1, v18);  // cold
        return ret;  // cold
    }
    return ret;
}
