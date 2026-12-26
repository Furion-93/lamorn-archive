// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Result Fn_71005D0060(u64, void*) __asm__("Fn_71005D0060");
Result HandleMatrix931D40(u64, u64) __asm__("_Z18HandleMatrix931D40PK17HandleOwner931D40j");
Result Mtx34Mul5712F8(void*, void*) __asm__("_Z14Mtx34Mul5712F8RK5Mtx34S1_");
u64 RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct Obj931C08 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x90];
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0xC48];
    u32 mUnkD14;  // 0xD14
    u32 mUnkD18;  // 0xD18
};

struct Ret931C08 {
    u8 mPad0[0x18];
};

Ret931C08 Get931C08(Obj931C08* self, u64 a1, u64 a2);

// 0x7100931C08
Ret931C08 Get931C08(Obj931C08* self, u64 a1, u64 a2) {
    alignas(8) u8 loc30[0x30];
    alignas(8) u8 loc0[0x30];
    Ret931C08 ret;
    u64 r0 = RawMemcpy(&ret, At<u64>((u8*)self->mUnk20, 0x38), 0x30);
    if ((((u32)a2 >> 0) & 1) != 0) {
        u32 v2 = self->mUnkD18;
        if ((u32)(v2 + 1) != 0) {
            u32 v3 = self->mUnkC8;
            if ((u32)(v3 + 1) == 0) {
            } else {
                u8* t1 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v3 & 0x1FFFFull)));
                u8* t2 = (u8*)((u64)(t1) + 0x570160ull);
                u64 v4 = At<u64>(t2, 0);
                if (v4 != 0) {
                    u32 v5 = At<u32>(v4, 0x18);
                    if (v5 == v3) {
                        u32 t3 = At<u8>(v4, 0x1C) & 6;
                        if (t3 == 2) {
                            u64 r1 = ((u64 (*)(u64))VtableEntry(v4, 0x10))(v4);
                            if ((u32)r1 != 0xBCA078F7u) {
                            } else {
                                u64 v10 = At<u64>(At<u8*>(v4, 0x260), 0xF8);
                                new (loc0) Result(HandleMatrix931D40(v10, (u64)v2));
                                new (loc30) Result(Mtx34Mul5712F8(&ret, loc0));
                                u64 r4 = RawMemcpy(&ret, (u64)loc30, 0x30);
                            }
                        }
                    }
                }
            }
            return ret;
        }
        if (At<u8>((u8*)self->mUnk30, 0x82) == 0) {
            return ret;
        }
        new (&ret) Result(Fn_71005D0060(a1, self));
        return ret;
    }
    u32 v13 = self->mUnkD14;
    if ((u32)(v13 + 1) == 0) {
        if (At<u8>((u8*)self->mUnk30, 0x492) == 0) {  // cold
            return ret;
        }  // cold
        new (&ret) Result(Fn_71005D0060(a1, self));
        return ret;
    }
    u32 v16 = self->mUnkC8;
    if ((u32)(v16 + 1) == 0) {
    } else {
        u8* t5 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v16 & 0x1FFFFull)));
        u8* t6 = (u8*)((u64)(t5) + 0x570160ull);
        u64 v17 = At<u64>(t6, 0);
        if (v17 != 0) {
            u32 v18 = At<u32>(v17, 0x18);
            if (v18 == v16) {
                u32 t7 = At<u8>(v17, 0x1C) & 6;
                if (t7 == 2) {
                    u64 r7 = ((u64 (*)(u64))VtableEntry(v17, 0x10))(v17);
                    if ((u32)r7 != 0xBCA078F7u) {
                    } else {
                        u64 v23 = At<u64>(At<u8*>(v17, 0x260), 0xF8);
                        new (loc0) Result(HandleMatrix931D40(v23, (u64)v13));
                        new (loc30) Result(Mtx34Mul5712F8(&ret, loc0));
                        u64 r10 = RawMemcpy(&ret, (u64)loc30, 0x30);
                    }
                }
            }
        }
    }
    return ret;
}
