// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_7101785E48[] __asm__("g_7101785E48");  // "0RR"
extern u8 Vtable_7101785E68[] __asm__("g_7101785E68");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj83F890 {
    void* mVtable;  // 0x00
    void* mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
};

void* Fn_710083F890(Obj83F890* self) __asm__("Fn_710083F890");

// 0x710083F890
void* Fn_710083F890(Obj83F890* self) {
    self->mVtable = Vtable_7101785E48;
    u64 block = AllocTagged(0x50, kAllocTag, 0);
    At<u64>(block, 0x18) = 0;
    At<u64>(block, 0x20) = 0;
    At<u32>(block, 0x8) = 1;
    At<void*>(block, 0) = Vtable_7101785E68;
    At<u64>(block, 0x48) = 0;
    self->mUnk10 = block;
    At<u64>(block, 0x28) = 0;
    At<u64>(block, 0x30) = 0;
    At<u64>(block, 0x38) = 0;
    At<u64>(block, 0x40) = 0;
    KEEP_STORE_ORDER();
    u8* data = (u8*)block + 0x10;
    At<u64>(data, 0) = 0;
    self->mUnk08 = data;
    KEEP_STORE_ORDER();
    self->mUnk18 = 0;
    self->mUnk30 = 0;
    self->mUnk38 = 0;
    self->mUnk20 = 0;
    self->mUnk28 = 0;
    return data;
}
