// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Result MakeValue(u64) __asm__("Fn_71005212D4");
Result Fn_710079C028(void*, u64, void*, u64) __asm__("Fn_710079C028");
Result Fn_7100A9AB6C(void*, u64, void*, u64) __asm__("Fn_7100A9AB6C");
u64 Fn_7101337F00(void*, u64) __asm__("Fn_7101337F00");
void CopyPairs521250(void*, u32, void*) __asm__("_Z15CopyPairs521250P14PairCopy521250jPK16PairSource521250");
u64 FindEntity360C68(u64, u64) __asm__("_Z16FindEntity360C68RK8ParamSetP11EntityWorld");
Result Owner5D2848_GetMode(void*, u64, void*, u32) __asm__("_ZN11Owner5D28487GetModeEP11World5D2848PK11Entry5D2848j");

struct Obj1336DA0 {
    u8 mPad00[0x20];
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
    At<u32>(locC, 0) = (u32)v0;
    if (!((u32)v0 == 0)) {
        u64 l0 = (u64)(u8*)a3 + 0x8;
        u64 l1 = v0;
        u64 l2 = (u64)(locC + 0x4);
        for (;;) {  // warm 10
            u32 v1 = At<u32>((void*)l0, 0);  // warm 10
            u32 v2 = At<u32>((void*)l0, 0x4);  // warm 10
            u64 t0 = (u64)(l1 - 1);  // warm 10
            At<u32>((void*)l2, 0) = v1;  // warm 10
            At<u32>((void*)l2, 0x4) = v2;  // warm 10
            if (l1 == 1) {  // warm 10
                break;  // warm 10
            }
            l0 = (u64)(u8*)l0 + 0x8;  // cold
            l1 = t0;  // cold
            l2 = (u64)(u8*)l2 + 0x8;  // cold
        }
    }
    u8* r0 = (u8*)FindEntity360C68(self->mUnk20, a1);
    if (r0 != 0) {
        new ((locC + 0x5C)) Result(Owner5D2848_GetMode(r0 + 0x280, a1, (locC + 0), 0));
        At<u64>(locC, 0x4) = At<u64>(locC, 0x5C);
        new ((locC + 0x5C)) Result(Fn_7100A9AB6C(r0 + 0x280, a1, (locC + 0), 1));
        At<u64>(locC, 0xC) = At<u64>(locC, 0x5C);
        new ((locC + 0x5C)) Result(Fn_710079C028(r0 + 0x280, a1, (locC + 0), 2));
        At<u64>(locC, 0x14) = At<u64>(locC, 0x5C);
    }
    u8* r4 = (u8*)Fn_7101337F00(self, a1);
    new ((locC + 0x5C)) Result(MakeValue((u64)At<u32>(r4, 0)));
    At<u64>(locC, 0x1C) = At<u64>(locC, 0x5C);
    CopyPairs521250(&ret, (u64)(u32)a2, (locC + 0));
    return ret;
}
