// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Status M: generic equiv INCONCLUSIVE without any note, 100 % / 89 % covered; a changed key compare comes
// out DIFFERENT.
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
Result Fn_Get8FE6A4(void*, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("_Z9Get8FE6A4P9Obj8FE6A4m");
Result Fn_Init8FE6F0(u64, u64, void*, u32) __asm__("_Z10Init8FE6F0P9Obj8FE6F0mmj");

struct Obj8FE538 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x150];
    u32 mUnk178;  // 0x178
    u8 mPad17C[0x10];
    u32 mUnk18C;  // 0x18C
};

struct Ret8FE538 {
    u8 mPad0[0x18];
};

Ret8FE538 Init8FE538(Obj8FE538* self, u64 a1, u64 a2, u8* a3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71008FE538
Ret8FE538 Init8FE538(Obj8FE538* self, u64 a1, u64 a2, u8* a3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    // frame: entry sp - 0x80
    alignas(4) u8 locC[0x44];
    alignas(8) u8 sret_68[0x18];
    Ret8FE538 ret;
    u64 v0 = (u64)(s32)At<u32>(a3, 0x4);
    At<u32>(locC, 0x0) = (u32)v0;
    if (!((u32)v0 == 0)) {
        u64 l0 = (u64)((u64)a3 + 0x8);
        u64 l1 = v0;
        u64 l2 = (u64)(u64)(locC + 0x4);
        for (;;) {
            u32 v1 = At<u32>((void*)l0, 0x0);
            u32 v2 = At<u32>((void*)l0, 0x4);
            u64 t0 = (u64)(l1 - 0x1ull);
            At<u32>((void*)l2, 0x0) = v1;
            At<u32>((void*)l2, 0x4) = v2;
            if (l1 != 0x1ull) {
                u64 nl0 = (u64)((u64)l0 + 0x8);
                u64 nl1 = t0;
                u64 nl2 = (u64)((u64)l2 + 0x8);
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                break;
            }
        }
    }
    if ((s32)(u32)a2 > (s32)0xD2A0C840u) {
        if ((u32)a2 != 0x3C7561B0u) {
            if ((u32)a2 != 0xD2A0C841u) {  // cold
                if (!((u32)a2 != 0xEF9A265Du)) {  // cold
                    u64 v3 = self->mUnk20;  // cold
                    new ((sret_68 + 0x0)) Result(Fn_Init8FE6F0(a1, v3, (locC + 0x0), 0x0));  // cold
                    u64 v4 = At<u64>(sret_68, 0x0);  // cold
                    At<u64>(locC, 0x4) = v4;  // cold
                }
            } else {
                u32 v5 = self->mUnk178;  // cold
                new ((sret_68 + 0x0)) Result(Fn_71005212D4((u64)v5));  // cold
                u64 v6 = At<u64>(sret_68, 0x0);  // cold
                At<u64>(locC, 0xC) = v6;  // cold
                u32 v7 = self->mUnk18C;  // cold
                new ((sret_68 + 0x0)) Result(Fn_71006B9CA4((u64)v7));  // cold
                u64 v8 = At<u64>(sret_68, 0x0);  // cold
                At<u64>(locC, 0x14) = v8;  // cold
            }
        } else {
            new ((sret_68 + 0x0)) Result(Fn_Get8FE6A4(self, a1, f0, f1, f2, f3, f4, f5, f6, f7));
            u64 v9 = At<u64>(sret_68, 0x0);
            At<u64>(locC, 0xC) = v9;
            u32 v10 = self->mUnk178;
            new ((sret_68 + 0x0)) Result(Fn_71005212D4((u64)v10));
            u64 v11 = At<u64>(sret_68, 0x0);
            At<u64>(locC, 0x14) = v11;
        }
    } else {
        if (!((u32)a2 != 0xAB7D30CDu)) {
            u64 v12 = self->mUnk20;
            new ((sret_68 + 0x0)) Result(Fn_Init8FE6F0(a1, v12, (locC + 0x0), 0x0));
            u64 v13 = At<u64>(sret_68, 0x0);
            At<u64>(locC, 0x4) = v13;
            new ((sret_68 + 0x0)) Result(Fn_71006B9CA4(0x1));
            u64 v14 = At<u64>(sret_68, 0x0);
            At<u64>(locC, 0xC) = v14;
        }
    }
    Fn_CopyPairs521250(&ret, (u64)(u32)a2, (locC + 0x0));
    return ret;
}
