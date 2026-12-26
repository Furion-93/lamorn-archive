// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 Vtable_71017D1368[] __asm__("g_71017D1368");
extern u8 Vtable_71017E3790[] __asm__("g_71017E3790");
extern u8 G_71017F72A8[] __asm__("g_71017F72A8");
extern u8 gBoxMidVtbl[] __asm__("g_71017F77B8");
extern u8 Vtable_71018174D8[] __asm__("g_71018174D8");
extern u8 kEmptyOwner[] __asm__("g_7101825338");
void Init49A078(u64) __asm__("_Z10Init49A078P9Obj49A078");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjD02FB0;

struct RetD02FB0 {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x7];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetD02FB0 InitD02FB0(ObjD02FB0* self, u8* a1);

// 0x7100D02FB0
RetD02FB0 InitD02FB0(ObjD02FB0* self, u8* a1) {
    RetD02FB0 ret;
    u64 r0 = AllocTagged(0x70, kAllocTag, 0);
    u64 v0 = At<u64>(a1, 0);
    u64 v1 = At<u64>(a1, 0x8);
    ADD_REF_COUNT(v1);
    At<void*>((void*)r0, 0) = Vtable_71017E3790;
    At<u64>((void*)r0, 0x8) = v0;
    At<u64>((void*)r0, 0x10) = v1;
    ADD_REF_COUNT(v1);
    At<void*>((void*)r0, 0) = Vtable_71018174D8;
    At<u32>((void*)r0, 0x18) = 0;
    At<u8>((void*)r0, 0x1C) = 0;
    At<u32>((void*)r0, 0x20) = 0;
    At<u64>((void*)r0, 0x38) = 0;
    At<u64>((void*)r0, 0x40) = 0;
    At<void*>((void*)r0, 0x48) = (u8*)r0 + 0x28;
    u64 r1 = AllocTagged(0x40, kAllocTag, 0);
    At<void*>((void*)r1, 0) = Vtable_71017D1368;
    At<u32>((void*)r1, 0x8) = 1;
    ADD_REF_COUNT(kEmptyOwner);
    At<void*>((void*)r1, 0x10) = Vtable_71017E3790;
    At<u64>((void*)r1, 0x18) = 0;
    At<void*>((void*)r1, 0x20) = kEmptyOwner;
    ADD_REF_COUNT(kEmptyOwner);
    At<void*>((void*)r1, 0x10) = gBoxMidVtbl;
    if ((s32)DROP_REF_COUNT(kEmptyOwner) <= 0) {
        ((void (*)(void*))VtableEntry(kEmptyOwner, 0x8))(kEmptyOwner);  // cold
    }
    At<void*>((void*)r1, 0x10) = G_71017F72A8;
    At<u64>((void*)r1, 0x28) = 0;
    At<u64>((void*)r1, 0x30) = 0;
    At<u64>((void*)r1, 0x38) = 0;
    At<u64>((void*)r0, 0x64) = 0xFFFFFFFF00000000;
    u8* v4 = At<u8*>((void*)r0, 0x8);
    At<void*>((void*)r0, 0x50) = (u8*)r1 + 0x10;
    At<u64>((void*)r0, 0x58) = r1;
    At<u8>((void*)r0, 0x6C) = (u8)((u32)At<u8>(v4, 0x8));
    At<u8>((void*)r0, 0x6D) = (u8)((u32)At<u8>(v4, 0x9));
    At<u8>((void*)r0, 0x6E) = (u8)((u32)At<u8>(v4, 0xA));
    Init49A078(r0);
    ret.mUnk08 = r0;
    ret.mUnk00 = 1;
    if ((s32)DROP_REF_COUNT(v1) <= 0) {
        u64 v9 = (u64)VtableEntry(v1, 0x8);  // cold
        ((void (*)(u64, u64))v9)(v1, v9);  // cold
        return ret;  // cold
    }
    return ret;
}
