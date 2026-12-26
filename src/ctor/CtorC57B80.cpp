// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_710179FA20[] __asm__("g_710179FA20");
extern u8 Vtable_71017B8A28[] __asm__("g_71017B8A28");
extern u8 G_71017B8A78[] __asm__("g_71017B8A78");
extern u8 G_71017B8AF8[] __asm__("g_71017B8AF8");
extern u8 kEmptyOwner[] __asm__("g_7101825338");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjC57B80 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

struct RetC57B80 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetC57B80 InitC57B80(ObjC57B80* self);

// 0x7100C57B80
RetC57B80 InitC57B80(ObjC57B80* self) {
    RetC57B80 ret;
    u8* v0 = (u8*)self->mUnk08;
    u64 t0 = (u64)((u64)At<u32>(v0, 0xC) | ((u64)At<u32>(v0, 0x8) << 32));
    u64 t1 = (u64)((u64)At<u32>(v0, 0x14) | ((u64)At<u32>(v0, 0x10) << 32));
    u64 r0 = AllocTagged(0x38, kAllocTag, 0);
    At<u32>((void*)r0, 0x8) = 1;
    At<void*>((void*)r0, 0) = Vtable_71017B8A28;
    At<void*>((void*)r0, 0x18) = G_710179FA20;
    At<u64>((void*)r0, 0x20) = t0;
    At<void*>((void*)r0, 0x10) = G_71017B8AF8;
    At<void*>((void*)r0, 0x28) = G_71017B8A78;
    At<u64>((void*)r0, 0x30) = t1;
    ret.mUnk00 = (u8*)r0 + 0x10;
    ret.mUnk08 = r0;
    ADD_REF_COUNT(kEmptyOwner);
    if ((s32)DROP_REF_COUNT(kEmptyOwner) <= 0) {
        u64 v6 = (u64)VtableEntry(kEmptyOwner, 0x8);  // cold
        ((void (*)(void*, u64))v6)(kEmptyOwner, v6);  // cold
        return ret;  // cold
    }
    return ret;
}
