// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017FA050[] __asm__("g_71017FA050");
extern u8 Vtable_71017FA090[] __asm__("g_71017FA090");
extern u8 kEmptyOwner[] __asm__("g_7101825338");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjC858FC {
    u8 mPad00[0x8];
    f32 mUnk08;  // 0x08
};

struct RetC858FC {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetC858FC InitC858FC(ObjC858FC* self);

// 0x7100C858FC
RetC858FC InitC858FC(ObjC858FC* self) {
    RetC858FC ret;
    u64 r0 = AllocTagged(0x20, kAllocTag, 0);
    At<void*>(r0, 0) = Vtable_71017FA090;
    At<u32>(r0, 0x8) = 1;
    At<void*>(r0, 0x10) = G_71017FA050;
    f32 v0 = self->mUnk08;
    ret.mUnk00 = (u8*)r0 + 0x10;
    ret.mUnk08 = r0;
    At<f32>(r0, 0x18) = v0;
    __atomic_add_fetch(&At<u32>(kEmptyOwner, 0x8), 1, __ATOMIC_ACQ_REL);
    u32 m3 = __atomic_sub_fetch(&At<u32>(kEmptyOwner, 0x8), 1, __ATOMIC_ACQ_REL);
    if ((s32)m3 <= 0) {
        u64 v2 = At<u64>(At<u64>(kEmptyOwner, 0), 0x8);  // cold
        ((void (*)(void*, u64, f32))v2)(kEmptyOwner, v2, v0);  // cold
        return ret;  // cold
    }
    return ret;
}
