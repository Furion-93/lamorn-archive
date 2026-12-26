// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kEmptyText[] __asm__("g_71013A57F2");
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 gStringBlockVtbl[] __asm__("g_71017D3BF0");
extern u8 gStringValueVtbl[] __asm__("g_71017E0378");
extern u8 kEmptyOwner[] __asm__("g_7101825338");
void Fn_71010497A0(void*, void*) __asm__("Fn_71010497A0");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj104967C;

struct Ret104967C {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret104967C Init104967C(Obj104967C* self);

// 0x710104967C
Ret104967C Init104967C(Obj104967C* self) {
    Ret104967C ret;
    u64 r0 = AllocTagged(0x38, kAllocTag, 0);
    At<void*>((void*)r0, 0) = gStringBlockVtbl;
    At<u32>((void*)r0, 0x8) = 1;
    At<void*>((void*)r0, 0x10) = gStringValueVtbl;
    At<void*>((void*)r0, 0x18) = kEmptyText;
    At<u64>((void*)r0, 0x20) = 0;
    At<u64>((void*)r0, 0x28) = 0;
    At<u8>((void*)r0, 0x30) = 0;
    Fn_71010497A0(self, (u8*)r0 + 0x10);
    ADD_REF_COUNT(r0);
    ret.mUnk00 = (u8*)r0 + 0x10;
    ret.mUnk08 = r0;
    KEEP_STORE_ORDER();
    ADD_REF_COUNT(kEmptyOwner);
    u32 m5 = DROP_REF_COUNT(kEmptyOwner);
    u64 m10;
    if ((s32)m5 <= 0) {
        u64 r2 = ((u64 (*)(void*))VtableEntry(kEmptyOwner, 0x8))(kEmptyOwner);  // cold
        m10 = r2;  // cold
    } else {
        m10 = (u64)kEmptyOwner;
    }
    if ((s32)DROP_REF_COUNT(r0) <= 0) {
        u64 v3 = (u64)VtableEntry(r0, 0x8);  // cold
        ((void (*)(u64, u64))v3)(r0, v3);  // cold
        return ret;  // cold
    }
    return ret;
}
