// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 SetState(void*, u64, u64) __asm__("Fn_71006DF18C");

struct Obj12481E0 {
    u8 mPad00[0x120];
    u32 mUnk120;  // 0x120
    u8 mPad124[0x28];
    u8 mUnk14C;  // 0x14C
};

u64 Get12481E0(Obj12481E0* self, u64 a1, u64 a2, u64 a3, u8* a4);

// 0x71012481E0
u64 Get12481E0(Obj12481E0* self, u64 a1, u64 a2, u64 a3, u8* a4) {
    u32 v0 = self->mUnk120;
    if ((u32)(v0 + 1) == 0) {
        return (u64)self;
    }
    u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
    u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
    u8* t2 = (u8*)((u64)(t1) + 0x570160ull);
    u64 v1 = At<u64>(t2, 0);
    if (v1 == 0) {
        return v1;
    }
    if (At<u32>(v1, 0x18) != v0) {
        return v1;
    }
    u32 t3 = (u32)(((u32)At<u8>(v1, 0x1C)) & 6);
    if (t3 != 2) {
        return v1;
    }
    u64 r0 = ((u64 (*)(u64))(At<u64>(At<u8*>(v1, 0), 0x10)))(v1);
    if ((u32)r0 != 0x92A21416u) {
        return r0;
    }
    u32 t4 = (u32)(((u32)self->mUnk14C) & 0xFEu);
    if (t4 != 2) {
        return r0;
    }
    if (At<u32>(a4, 0x24) != 0) {
        return r0;
    }
    return SetState(self, a1, 6);
}
