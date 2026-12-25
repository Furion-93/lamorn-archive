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
Result Fn_710079C028(void*, u64, void*, u64) __asm__("Fn_710079C028");
Result Fn_7100A9AB6C(void*, u64, void*, u64) __asm__("Fn_7100A9AB6C");
u64 Fn_7101337F00(void*, u64) __asm__("Fn_7101337F00");
void Fn_CopyPairs521250(void*, u32, void*) __asm__("_Z15CopyPairs521250P14PairCopy521250jPK16PairSource521250");
u64 Fn_FindEntity360C68(u64, u64) __asm__("_Z16FindEntity360C68RK8ParamSetP11EntityWorld");
Result Fn_Owner5D2848_GetMode(void*, u64, void*, u32) __asm__("_ZN11Owner5D28487GetModeEP11World5D2848PK11Entry5D2848j");

struct Obj1336DA0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

struct Ret1336DA0 {
    u8 mPad0[0x18];
};

Ret1336DA0 Init1336DA0(Obj1336DA0* self, u64 a1, u64 a2, u8* a3);

// 0x7101336DA0
Ret1336DA0 Init1336DA0(Obj1336DA0* self, u64 a1, u64 a2, u8* a3) {
    alignas(4) u8 locC[0x84];
    Ret1336DA0 ret;
    u64 v0 = (u64)(s32)At<u32>(a3, 0x4);
    At<u32>(locC, 0x0) = (u32)v0;
    if (!((u32)v0 == 0)) {
        u64 l0 = (u64)(u64)(u8*)a3 + 0x8;
        u64 l1 = v0;
        u64 l2 = (u64)(u64)(locC + 0x4);
        for (;;) {  // warm 10
            u32 v1 = At<u32>((void*)l0, 0x0);  // warm 10
            u32 v2 = At<u32>((void*)l0, 0x4);  // warm 10
            u64 t0 = (u64)(l1 - 0x1ull);  // warm 10
            At<u32>((void*)l2, 0x0) = v1;  // warm 10
            At<u32>((void*)l2, 0x4) = v2;  // warm 10
            if (l1 != 0x1ull) {  // warm 10
                u64 nl0 = (u64)(u64)(u8*)l0 + 0x8;  // cold
                u64 nl1 = t0;  // cold
                u64 nl2 = (u64)(u64)(u8*)l2 + 0x8;  // cold
                l0 = nl0;  // cold
                l1 = nl1;  // cold
                l2 = nl2;  // cold
                continue;  // cold
            } else {
                break;  // warm 10
            }
        }
    }
    u64 v3 = self->mUnk20;
    u64 r0 = Fn_FindEntity360C68(v3, a1);
    if (!(r0 == 0)) {
        new ((locC + 0x5C)) Result(Fn_Owner5D2848_GetMode((u8*)r0 + 0x280, a1, (locC + 0x0), 0x0));
        u64 v4 = At<u64>(locC, 0x5C);
        At<u64>(locC, 0x4) = v4;
        new ((locC + 0x5C)) Result(Fn_7100A9AB6C((u8*)r0 + 0x280, a1, (locC + 0x0), 0x1));
        u64 v5 = At<u64>(locC, 0x5C);
        At<u64>(locC, 0xC) = v5;
        new ((locC + 0x5C)) Result(Fn_710079C028((u8*)r0 + 0x280, a1, (locC + 0x0), 0x2));
        u64 v6 = At<u64>(locC, 0x5C);
        At<u64>(locC, 0x14) = v6;
    }
    u64 r4 = Fn_7101337F00(self, a1);
    u32 v7 = At<u32>((void*)r4, 0x0);
    new ((locC + 0x5C)) Result(Fn_71005212D4((u64)v7));
    u64 v8 = At<u64>(locC, 0x5C);
    At<u64>(locC, 0x1C) = v8;
    Fn_CopyPairs521250(&ret, (u64)(u32)a2, (locC + 0x0));
    return ret;
}
