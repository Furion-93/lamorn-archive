// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017E3790[] __asm__("g_71017E3790");
extern u8 Vtable_71017F45D0[] __asm__("g_71017F45D0");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjC79D98;

struct RetC79D98 {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x7];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetC79D98 InitC79D98(ObjC79D98* self, u8* a1);

// 0x7100C79D98
RetC79D98 InitC79D98(ObjC79D98* self, u8* a1) {
    RetC79D98 ret;
    u64 r0 = AllocTagged(0x28, kAllocTag, 0);
    u64 v0 = At<u64>(a1, 0);
    u64 v1 = At<u64>(a1, 0x8);
    __atomic_add_fetch(&At<u32>(v1, 0x8), 1, __ATOMIC_ACQ_REL);
    At<void*>(r0, 0) = Vtable_71017E3790;
    At<u64>(r0, 0x8) = v0;
    At<u64>(r0, 0x10) = v1;
    __atomic_add_fetch(&At<u32>(v1, 0x8), 1, __ATOMIC_ACQ_REL);
    u64 v2 = At<u64>(r0, 0x8);
    At<void*>(r0, 0) = Vtable_71017F45D0;
    ret.mUnk08 = r0;
    f32 v3 = At<f32>(v2, 0x8);
    At<u32>(r0, 0x20) = 0;
    ret.mUnk00 = 1;
    f32 t9 = ((0.0f - v3) >= 0.0f) ? 0.0f : v3;
    At<f32>(r0, 0x18) = t9;
    At<f32>(r0, 0x1C) = t9;
    u32 m5 = __atomic_sub_fetch(&At<u32>(v1, 0x8), 1, __ATOMIC_ACQ_REL);
    if ((s32)m5 <= 0) {
        ((void (*)(u64))VtableEntry(v1, 0x8))(v1);  // cold
        return ret;  // cold
    }
    return ret;
}
