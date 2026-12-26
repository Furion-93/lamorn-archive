// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

struct ObjF73CFC {
    u8 mPad00[0x88];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x38];
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0x10];
    u32 mUnkDC;  // 0xDC
};

u64 GetF73CFC(ObjF73CFC* self, u8* a1, u64 a2, u64 a3, u64 a4);

// 0x7100F73CFC
u64 GetF73CFC(ObjF73CFC* self, u8* a1, u64 a2, u64 a3, u64 a4) {
    u64 v0 = self->mUnk88;
    if (v0 == 0) {
        return 3;
    }
    u32 v1 = self->mUnkC8;
    if ((u32)(v1 + 1) == 0) {
        return 3;
    }
    u64 t0 = (u64)v1 & 0x1FFFFull;
    u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
    u64 v2 = At<u64>(t2, 0);
    if (v2 == 0) {
        return 3;
    }
    if (At<u32>(v2, 0x18) != v1) {
        return 3;
    }
    u32 v4 = At<u8>(v2, 0x1C);
    if ((v4 & 6) != 2) {
        return 3;
    }
    u64 r0 = ((u64 (*)(u64))VtableEntry(v2, 0x10))(v2);
    if ((u32)r0 != 0xBCA078F7u) {
        return 3;
    }
    u32 v7 = self->mUnkDC;
    if ((u32)(v7 + 1) == 0) {
        return 3;
    }
    u64 t4 = (u64)v7 & 0x1FFFFull;
    u64 t6 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t4];
    u64 v8 = At<u64>(t6, 0);
    if (v8 == 0) {
        return 3;
    }
    if (At<u32>(v8, 0x18) != v7) {
        return 3;
    }
    if ((At<u8>(v8, 0x1C) & 6) != 2) {
        return 3;
    }
    u64 v12 = At<u64>(At<u64>(v8, 0), 0x10);
    u64 r1 = ((u64 (*)(u64))v12)(v8);
    if ((u32)r1 != 0xA60A6693u) {
        return 3;
    }
    u64 v13 = self->mUnk88;
    u64 t8 = (u64)a2 & 0xFFFFFFFFull;
    u64 v14 = At<u64>(v2, 0x2E8);
    u64 v16 = At<u64>(At<u64>(v13, 0), 0x20);
    return ((u64 (*)(u64, u64, u64, void*, u64, u64, u64, u64))v16)(v13, v14, v8, a1, t8, (u64)(u32)a3, a4, v16);
}
