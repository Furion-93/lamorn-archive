// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Result Fn_71005212D4(u64) __asm__("Fn_71005212D4");
Result Fn_71006B9CA4(u64) __asm__("Fn_71006B9CA4");
void Fn_CopyPairs521250(void*, u32, void*) __asm__("_Z15CopyPairs521250P14PairCopy521250jPK16PairSource521250");

struct ObjCCE0DC {
    u8 mPad0[0xB0];
    u32 mUnkB0;  // 0xB0
    u32 mUnkB4;  // 0xB4
    u32 mUnkB8;  // 0xB8
    u8 mPadBC[0x3C];
    u64 mUnkF8;  // 0xF8
};

struct RetCCE0DC {
    u8 mPad0[0x18];
};

RetCCE0DC InitCCE0DC(ObjCCE0DC* self, u64 a1, u64 a2, u8* a3);

// 0x7100CCE0DC
RetCCE0DC InitCCE0DC(ObjCCE0DC* self, u64 a1, u64 a2, u8* a3) {
    alignas(4) u8 locC[0x74];
    RetCCE0DC ret;
    u64 v0 = (u64)(s32)At<u32>(a3, 0x4);
    At<u32>(locC, 0x0) = (u32)v0;
    if (!((u32)v0 == 0)) {
        u64 l0 = (u64)(u64)(u8*)a3 + 0x8;
        u64 l1 = v0;
        u64 l2 = (u64)(u64)(locC + 0x4);
        for (;;) {
            u32 v1 = At<u32>((void*)l0, 0x0);
            u32 v2 = At<u32>((void*)l0, 0x4);
            u64 t0 = (u64)(l1 - 0x1ull);
            At<u32>((void*)l2, 0x0) = v1;
            At<u32>((void*)l2, 0x4) = v2;
            if (l1 != 0x1ull) {
                u64 nl0 = (u64)(u64)(u8*)l0 + 0x8;
                u64 nl1 = t0;
                u64 nl2 = (u64)(u64)(u8*)l2 + 0x8;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                break;
            }
        }
    }
    if ((u32)a2 != 0x23DB100u) {
        if ((u32)a2 != 0xA81388FAu) {
            if ((u32)a2 != 0x45B9ACB9u) {
                if ((u32)a2 == 0xB0D00BCBu) {
                    u64 v3 = self->mUnkF8;
                    u32 v4 = At<u32>((void*)v3, 0x0);
                    new ((locC + 0x5C)) Result(Fn_71005212D4((u64)v4));
                    u64 v5 = At<u64>(locC, 0x5C);
                    At<u64>(locC, 0x4) = v5;
                }
            } else {
                u32 v6 = self->mUnkB0;
                new ((locC + 0x5C)) Result(Fn_71006B9CA4((u64)v6));
                u64 v7 = At<u64>(locC, 0x5C);
                At<u64>(locC, 0x4) = v7;
                u32 v8 = self->mUnkB4;
                new ((locC + 0x5C)) Result(Fn_71006B9CA4((u64)v8));
                u64 v9 = At<u64>(locC, 0x5C);
                At<u64>(locC, 0xC) = v9;
            }
        } else {
            u64 v10 = self->mUnkF8;
            u32 v11 = At<u32>((void*)v10, 0x0);
            new ((locC + 0x5C)) Result(Fn_71005212D4((u64)v11));
            u64 v12 = At<u64>(locC, 0x5C);
            At<u64>(locC, 0x4) = v12;
        }
    } else {
        u32 v13 = self->mUnkB0;
        new ((locC + 0x5C)) Result(Fn_71006B9CA4((u64)v13));
        u64 v14 = At<u64>(locC, 0x5C);
        At<u64>(locC, 0x4) = v14;
        u32 v15 = self->mUnkB4;
        new ((locC + 0x5C)) Result(Fn_71006B9CA4((u64)v15));
        u64 v16 = At<u64>(locC, 0x5C);
        At<u64>(locC, 0xC) = v16;
        u32 v17 = self->mUnkB8;
        new ((locC + 0x5C)) Result(Fn_71005212D4((u64)v17));
        u64 v18 = At<u64>(locC, 0x5C);
        At<u64>(locC, 0x14) = v18;
    }
    Fn_CopyPairs521250(&ret, (u64)(u32)a2, (locC + 0x0));
    return ret;
}
