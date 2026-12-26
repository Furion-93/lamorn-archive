// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 kIdentity[] __asm__("g_71013C0168");
extern u8 Vtable_71017E3790[] __asm__("g_71017E3790");
extern u8 G_71017FDE70[] __asm__("g_71017FDE70");
extern u8 Vtable_71018007A8[] __asm__("g_71018007A8");
extern u8 G_7101800818[] __asm__("g_7101800818");
Result DecomposeTransform(void*) __asm__("_Z18DecomposeTransformPK8Matrix34");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");
Floats4f RawMemset(void*, int, u64) __asm__("memset");

struct ObjC91388;

struct RetC91388 {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x7];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetC91388 InitC91388(ObjC91388* self, u8* a1);

// 0x7100C91388
RetC91388 InitC91388(ObjC91388* self, u8* a1) {
    RetC91388 ret;
    u64 r0 = AllocTagged(0xA8, kAllocTag, 0);
    u64 v0 = At<u64>(a1, 0);
    u64 v1 = At<u64>(a1, 0x8);
    ADD_REF_COUNT(v1);
    At<void*>((void*)r0, 0) = Vtable_71017E3790;
    At<u64>((void*)r0, 0x8) = v0;
    At<u64>((void*)r0, 0x10) = v1;
    ADD_REF_COUNT(v1);
    At<u8>((void*)r0, 0x30) = 1;
    At<void*>((void*)r0, 0) = Vtable_71018007A8;
    At<void*>((void*)r0, 0x18) = G_7101800818;
    At<void*>((void*)r0, 0x20) = G_71017FDE70;
    At<void*>((void*)r0, 0x28) = (u8*)r0 + 0x18;
    At<u32>((void*)r0, 0x34) = 0;
    At<u8>((void*)r0, 0x38) = 0;
    Floats4f r1 = RawMemset((u8*)r0 + 0x40, 0, 0x60);
    new ((u8*)r0 + 0x40) Result(DecomposeTransform(kIdentity));
    new ((u8*)r0 + 0x68) Result(DecomposeTransform(kIdentity));
    At<u8>((void*)r0, 0xA0) = 0;
    ret.mUnk00 = 1;
    ret.mUnk08 = r0;
    At<u64>((void*)r0, 0x90) = 0;
    At<u64>((void*)r0, 0x98) = 0xFFFFFFFF00000000;
    if ((s32)DROP_REF_COUNT(v1) <= 0) {
        u64 v3 = (u64)VtableEntry(v1, 0x8);  // cold
        ((void (*)(u64, u64))v3)(v1, v3);  // cold
        return ret;  // cold
    }
    return ret;
}
