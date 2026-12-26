// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017B8490[] __asm__("g_71017B8490");
u64 Insert(void*, u64, u64, void*, u64) __asm__("Fn_71002CA6D0") NOCAPTURE;
u64 Fn_7100E8C240(u32) __asm__("Fn_7100E8C240");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjB27208 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x88];
    u32 mUnkC0;  // 0xC0
    u8 mPadC4[0x14];
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u8 mPadE8[0x30];
    u32 mUnk118;  // 0x118
    u8 mPad11C[0xA];
    u8 mUnk126;  // 0x126
};

void InitB27208(ObjB27208* self, u8* a1, u32 a2);

// 0x7100B27208
void InitB27208(ObjB27208* self, u8* a1, u32 a2) {
    alignas(16) u8 frame[0x10];
    u32 v0 = self->mUnkC0;
    if ((v0 | 8) != 8) {
        return;
    }
    if (At<u8>(self->mUnk30, 0x3E) == 0) {
        u64 t1 = (u64)(At<u8*>(At<u64>(a1, 0x10), 0x8)) + 0x7F5D0ull;  // cold
        u64 v5 = At<u64>(t1, 0);  // cold
        u64 r0 = AllocTagged(0x10, kAllocTag, 0);  // cold
        At<void*>(r0, 0) = Vtable_71017B8490;  // cold
        At<u64>(r0, 0x8) = 0x1100000001;  // cold
        u64 v6 = (u64)(s32)At<u32>(v5, 0x2AC);  // cold
        At<void*>(frame, 0) = (u8*)r0 + 0xC;  // cold
        At<u64>(frame, 0x8) = r0;  // cold
        Insert((u8*)v5 + 0x290, v6, 1, frame, 0);  // cold
        ReleaseRefAtWarm1((u8*)frame + 0x8);  // cold
        u64 t6 = (u64)(At<u8*>(At<u64>(a1, 0x10), 0x8)) + 0x7F5D0ull;  // cold
        u64 v14 = At<u64>(At<u64>(t6, 0), 0x1A0);  // cold
        if (v14 == 0) {  // cold
            return;
        }  // cold
        u32 v15 = At<u32>(v14, 0xC);
        u32 t7 = (u32)(1 << ((u32)a2 & 31));
        u32 t8 = v15 | t7;
        At<u32>(v14, 0xC) = t8;
        Fn_7100E8C240((u64)t8);
        return;
    }
    self->mUnk126 = 1;
    self->mUnk118 = 1;
    u64 t9 = (u64)(a1) + 0x6F0268ull;
    u64 v16 = At<u64>(t9, 0);
    u64 v17 = At<u64>(v16, 0xCC);
    u64 v18 = At<u64>(v16, 0xD4);
    self->mUnkD8 = v17;
    self->mUnkE0 = v18;
}
