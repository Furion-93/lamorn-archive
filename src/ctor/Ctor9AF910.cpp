// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Obj9AF910 {
    u8 mPad00[0x88];
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x4];
    u32 mUnk90;  // 0x90
    u8 mPad94[0x6DC];
    u32 mUnk770;  // 0x770
    u8 mPad774[0x4];
    u64 mUnk778;  // 0x778
    u32 mUnk780;  // 0x780
};

u64 Get9AF910(Obj9AF910* self, u8* a1, u64 a2, u64 a3, u64 a4);

// 0x71009AF910
u64 Get9AF910(Obj9AF910* self, u8* a1, u64 a2, u64 a3, u64 a4) {
    u32 v0 = self->mUnk90;
    if ((u32)(v0 + 1) == 0) {
        return 3;
    }
    u64 t0 = (u64)v0 & 0x1FFFFull;
    u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
    u64 v1 = At<u64>(t2, 0);
    if (v1 == 0) {
        return 3;
    }
    if (At<u32>(v1, 0x18) != v0) {
        return 3;
    }
    if ((At<u8>(v1, 0x1C) & 6) != 2) {
        return 3;
    }
    u64 v4 = At<u64>(v1, 0);
    u64 r0 = ((u64 (*)(u64))At<u64>(v4, 0x10))(v1);
    if ((u32)r0 != 0xA60A6693u) {
        return 3;
    }
    u32 v6 = self->mUnk780;
    u32 v7 = self->mUnk770;
    u64 v8 = self->mUnk778;
    u64 t4 = (u64)(v8 + ((u64)v6 << 4));
    u64 t5 = (u64)((((s32)v6 < (s32)v7) ? (s32)v6 > (s32)0xFFFFFFFFu : 0) ? t4 : (u64)((u8*)self + 0x760));
    u64 v9 = At<u64>(t5, 0x8);
    if (v9 == 0) {
        return 3;
    }
    u64 t8 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)self->mUnk88 & 0x1FFFFull)];
    u64 v11 = At<u64>(t8, 0);
    u64 v12 = At<u64>(v11, 0);
    ((void (*)(u64))At<u64>(v12, 0x10))(v11);
    u64 t9 = (u64)a2 & 0xFFFFFFFFull;
    u64 v15 = At<u64>(v11, 0x2E8);
    u64 v16 = At<u64>(At<u64>(v9, 0), 0x20);
    return ((u64 (*)(u64, u64, u64, void*, u64, u64, u64, u64))v16)(v9, v15, v1, a1, t9, (u64)(u32)a3, a4, v16);
}
