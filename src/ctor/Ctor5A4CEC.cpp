// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats2f {
    f32 f0, f1;
};

extern u8 kBaseVtable[] __asm__("g_71017B28A8");
extern u8 Vtable_71017B2BF0[] __asm__("g_71017B2BF0");
extern u8 gNextId[] __asm__("g_7101826E48") __attribute__((aligned(8)));
u64 AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");

struct Obj5A4CEC;

struct Arg1_5A4CEC {
    u8 mPad00[0x8];
    u32 mUnk08;  // 0x08
};

Floats2f Fn_71005A4CEC(Obj5A4CEC* self, Arg1_5A4CEC* a1, f32 f0) __asm__("Fn_71005A4CEC");

// 0x71005A4CEC
Floats2f Fn_71005A4CEC(Obj5A4CEC* self, Arg1_5A4CEC* a1, f32 f0) {
    u64 r0 = AllocGameMemory(0x38, 1, 0xA, 0);
    At<u32>(r0, 0x8) = 0;
    At<void*>(r0, 0) = kBaseVtable;
    u32 m1 = __atomic_add_fetch((u32*)(gNextId), 1, __ATOMIC_ACQ_REL);
    u32 t4 = m1 & 0xFFFFFFFu;
    u32 m5;
    if (t4 == 0xFFFFFFFu) {
        u32 m3 = __atomic_add_fetch((u32*)(gNextId), 1, __ATOMIC_ACQ_REL);  // cold
        m5 = m3 & 0xFFFFFFFu;  // cold
    } else {
        m5 = t4;
    }
    At<u64>(r0, 0x10) = 0;
    At<u32>(r0, 0xC) = m5 | 0x50000000u;
    At<u32>(r0, 0x18) = 0x3F1;
    At<u64>(r0, 0x20) = (u64)a1;
    At<void*>(r0, 0) = Vtable_71017B2BF0;
    if ((u64)a1 != 0) {
        u32 v0 = a1->mUnk08;
        a1->mUnk08 = v0 + 1;
    }
    At<u64>(r0, 0x28) = 0;
    At<u32>(r0, 0x34) = (u32)(u64)self;
    f32 t12 = f0 * 1024.0f;
    f32 t14 = __builtin_floorf(t12 + 0.5f);
    At<f32>(r0, 0x30) = t14 * 0.0009765625f;
    if (!((u32)(u64)self != 2)) {
        At<u32>(r0, 0x28) = FloatBits(1.0f);
    }
    return {t14, 0.0009765625f};
}
