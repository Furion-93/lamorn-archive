// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
// Stack arguments: the original passes 1 to Fn_710022CE58; gen_ctor counted 0 (ldp / big-frame miscount) and kept
// the rest as frame stores. Found by tools/stackargs.py.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Result Fn_710022B778(void*, u64, u64, u64, u64, u32, u64, u64, f32, f32, f32, f32, f32, f32) __asm__("Fn_710022B778");
Result Fn_710022CE58(void*, u64, u64, u32, u32, u64, u64, u32, f32, f32, f32, f32, u64) __asm__("Fn_710022CE58");
u64 IdRegistry_Find(u64, u32) __asm__("_ZN10IdRegistry4FindEi");

struct Obj22B66C {
    u64 mUnk00;  // 0x00
    u8 mPad08[0x8];
    u32 mUnk10;  // 0x10
    u8 mPad14[0xB94];
    f32 mUnkBA8;  // 0xBA8
    f32 mUnkBAC;  // 0xBAC
    u8 mPadBB0[0x34];
    u32 mUnkBE4;  // 0xBE4
    u8 mPadBE8[0x20];
    u32 mUnkC08;  // 0xC08
};

struct Ret22B66C {
    u8 mPad0[0x10];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x8];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
};

struct Arg1_22B66C {
    u64 mUnk00;  // 0x00
};

Ret22B66C Fn_710022B66C(Obj22B66C* self, Arg1_22B66C* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, f32 f0, f32 f1,
                        f32 f2, f32 f3, f32 f4, f32 f5) __asm__("Fn_710022B66C");

// 0x710022B66C
Ret22B66C Fn_710022B66C(Obj22B66C* self, Arg1_22B66C* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, f32 f0, f32 f1,
                        f32 f2, f32 f3, f32 f4, f32 f5) {
    alignas(16) u8 frame[0x40];
    Ret22B66C ret;
    f32 v0 = self->mUnkBAC;
    f32 v1 = self->mUnkBA8;
    u64 v2 = a1->mUnk00;
    u32 v3 = self->mUnkBE4;
    if (v2 == 0) {
        u32 v4 = self->mUnkC08;
        At<u32>(frame, 0) = 0xFFFFFFFF;
        new (&ret) Result(Fn_710022CE58(self, a2, a3, (u64)(u32)a4, (u64)v3, a5, a6, (u64)v4, f0, f1, v0, v1, (u64)At<u32>(frame, 0)));
        if (((u32)ret.mUnk1C) != 0) {
            u32 v6 = ret.mUnk10;
            if (!((u32)(v6 + 1) == 0)) {
                u32 v7 = self->mUnk10;
                if (!((u32)(v7 + 1) == 0)) {
                    u64 v8 = self->mUnk00;
                    u64 v9 = (u64)(s32)At<u32>(v8, 0);
                    if ((u32)v9 != 0) {
                        u64 l0 = v9 << 3;
                        u64 l1 = At<u64>(v8, 0x8);
                        for (;;) {
                            u64 v11 = At<u64>(l1, 0);
                            u64 t1 = (u64)((u8*)v11) + 0x23624ull;
                            if (At<u32>(t1, 0) == v7) {
                                u64 r1 = IdRegistry_Find(v11, (u64)v6);
                                a1->mUnk00 = r1;
                                break;
                            }
                            u64 t2 = l0 - 8;
                            if (l0 == 8) {
                                break;
                            }
                            l0 = t2;
                            l1 = (u64)l1 + 0x8;
                        }
                    }
                }
            }
        }
        return ret;
    }
    new (&ret) Result(Fn_710022B778(self, v2, a2, a3, a4, (u64)v3, a5, a6, f0, v0, v1, v1, f4, f5));
    return ret;
}
