// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017B36E0[] __asm__("g_71017B36E0");
extern u8 Vtable_71017B38F0[] __asm__("g_71017B38F0");  // "<lF"
extern u8 Vtable_71017B3BB0[] __asm__("g_71017B3BB0");
u64 Fn_71004BE8F4(u64) __asm__("Fn_71004BE8F4");
u64 Fn_710071A0A0(u64) __asm__("Fn_710071A0A0");
u64 AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");

struct Obj719F54 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u16 mUnk18;  // 0x18
    u8 mPad1A[0x2];
    u32 mUnk1C;  // 0x1C
};

u64 Init719F54(Obj719F54* self, u64 a1);

// 0x7100719F54
u64 Init719F54(Obj719F54* self, u64 a1) {
    u32 v0 = self->mUnk1C;
    u32 t0 = v0 * 0x68u;
    u32 v1 = self->mUnk18;
    u64 t3 = (u64)(s32)((t0 + (v1 << 3)) + 0x88u);
    u64 r0 = AllocGameMemory(t3, 1, 0xA, 0);
    u64 v2 = self->mUnk08;
    u64 m0;
    if (v2 != 0) {
        m0 = v2;
    } else {
        u64 r1 = Fn_710071A0A0(v2);
        m0 = r1;
    }
    At<void*>(r0, 0) = Vtable_71017B3BB0;
    At<u64>(r0, 0x8) = At<u64>(m0, 0);
    u64 v4 = At<u64>(m0, 0x8);
    At<u64>(r0, 0x10) = v4;
    At<u64>(r0, 0x18) = At<u64>(m0, 0x10);
    if (v4 != 0) {
        ADD_REF_COUNT(v4);  // warm 1
    }
    At<u32>(r0, 0x20) = At<u32>(m0, 0x18);
    At<u64>(r0, 0x28) = 0;
    At<u32>(r0, 0x30) = 0x10000;
    At<u64>(r0, 0x38) = 0;
    At<u64>(r0, 0x40) = a1;
    At<void*>(r0, 0x48) = self;
    At<void*>(r0, 0x50) = (u8*)r0 + 0x88;
    At<u64>(r0, 0x58) = 0;
    At<void*>(r0, 0) = Vtable_71017B38F0;
    u64 v7 = (u64)(s32)self->mUnk1C;
    u64 t8 = (u64)((u64)((u64)r0 + 0x88) + (u64)(s64)(s32)(u32)v7 * (u64)(s64)(s32)0x68u);
    At<u8>(r0, 0x6C) = 1;
    At<void*>(r0, 0) = Vtable_71017B36E0;
    At<u64>(r0, 0x58) = t8;
    At<u64>(r0, 0x60) = 0;
    At<u32>(r0, 0x68) = 0;
    At<u64>(r0, 0x70) = 0;
    At<u64>(r0, 0x78) = 0;
    At<u64>(r0, 0x80) = 0;
    u64 r2 = Fn_71004BE8F4(r0);
    u64 m7;
    if ((((u32)r2 >> 0) & 1) == 0) {
        m7 = 0;  // cold
    } else {
        u64 v8 = At<u64>(r0, 0x48);
        u8* v9 = At<u8*>(r0, 0x58);
        u64 v10 = (u64)(s32)At<u32>(v8, 0x30);
        u64 t9 = (u64)(v9) + (v10 << 3);
        At<u64>(r0, 0x70) = At<u64>(t9, 0);
        u32 v12 = At<u32>(v8, 0x34);
        if (!(((v12 >> 31) & 1) != 0)) {
            u64 t10 = (u64)(v9) + ((u64)v12 << 3);
            At<u64>(r0, 0x78) = At<u64>(t10, 0);
        }
        u64 v14 = (u64)(s32)At<u32>(v8, 0x38);
        u64 t11 = (u64)(v9) + (v14 << 3);
        At<u64>(r0, 0x80) = At<u64>(t11, 0);
        m7 = r0;
    }
    return m7;
}
