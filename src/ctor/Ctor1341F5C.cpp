// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

u64 Fn_71013420D4(u64) __asm__("Fn_71013420D4");
Result Fn_71013421F4(u64, void*, u32, void*) __asm__("Fn_71013421F4");
void CopyPairs521250(void*, u32, void*) __asm__("_Z15CopyPairs521250P14PairCopy521250jPK16PairSource521250");
u64 FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");

struct Obj1341F5C {
    u8 mPad00[0x38];
    u32 mUnk38;  // 0x38
};

struct Ret1341F5C {
    u8 mPad0[0x18];
};

Ret1341F5C Get1341F5C(Obj1341F5C* self, u8* a1, u32 a2, u8* a3);

// 0x7101341F5C
Ret1341F5C Get1341F5C(Obj1341F5C* self, u8* a1, u32 a2, u8* a3) {
    Ret1341F5C ret;
    u64 r0 = FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)self->mUnk38);
    u64 r1 = Fn_71013420D4(r0);
    if (r1 == 0) {
        CopyPairs521250(&ret, (u32)a2, (u8*)a3 + 0x4);
        return ret;
    }
    new (&ret) Result(Fn_71013421F4(r1, a1, (u32)a2, a3));
    return ret;
}
