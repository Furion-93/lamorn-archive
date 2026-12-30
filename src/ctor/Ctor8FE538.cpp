// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
// Status M: generic equiv INCONCLUSIVE without any note, 100 % / 89 % covered; a changed key compare comes
// out DIFFERENT.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Result MakeValue(u64) __asm__("Fn_71005212D4");
Result Fn_71006B9CA4(u64) __asm__("Fn_71006B9CA4");
void CopyPairs521250(void*, u32, void*) __asm__("_Z15CopyPairs521250P14PairCopy521250jPK16PairSource521250");
Result Get8FE6A4(void*, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("_Z9Get8FE6A4P9Obj8FE6A4m");
Result Init8FE6F0(u64, u64, void*, u32) __asm__("_Z10Init8FE6F0P9Obj8FE6F0mmj");

struct Obj8FE538 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x150];
    u32 mUnk178;  // 0x178
    u8 mPad17C[0x10];
    u32 mUnk18C;  // 0x18C
};

struct Ret8FE538 {
    u8 mPad0[0x18];
};

Ret8FE538 Init8FE538(Obj8FE538* self, u64 a1, u32 a2, u8* a3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5,
                     f32 f6, f32 f7) __asm__("_Z10Init8FE538P9Obj8FE538mmPhffffffff");

// 0x71008FE538
[[gnu::cold]] Ret8FE538 Init8FE538(Obj8FE538* self, u64 a1, u32 a2, u8* a3, f32 f0, f32 f1, f32 f2, f32 f3,
                                   f32 f4, f32 f5, f32 f6, f32 f7) {
    Ret8FE538 ret;
    alignas(8) u8 loc68[0x8];
    alignas(4) u8 locC[0x44];
    u64 left = (s64)(s32)At<u32>(a3, 4);
    At<u32>(locC, 0) = (u32)left;
    if ((u32)left != 0) {
        u64 at = (u64)((locC) + 4);
        u64 item = (u64)(a3 + 8);
        for (;;) {
            u32 first = At<u32>(item, 0);
            u32 value4 = At<u32>(item, 4);
            item = 8 + item;
            u64 copy = left;
            left = left - 1;
            At<u32>(at, 0) = first;
            At<u32>(at, 4) = value4;
            at = at + 8;
            if (copy == 1) {
                break;
            }
        }
    }
    if ((s32)a2 <= (s32)0xD2A0C840) {
        if (a2 == 0xAB7D30CD) {
            new (loc68) Result(Init8FE6F0(a1, self->mUnk20, locC, 0));
            At<u64>(locC, 4) = At<u64>(loc68, 0);
            new (loc68) Result(Fn_71006B9CA4(1));
            At<u64>(locC, 0xC) = At<u64>(loc68, 0);
        }
    } else {
        if (a2 == 0x3C7561B0) {
            new (loc68) Result(Get8FE6A4(self, a1, f0, f1, f2, f3, f4, f5, f6, f7));
            At<u64>(locC, 0xC) = At<u64>(loc68, 0);
            new (loc68) Result(MakeValue(self->mUnk178));
            At<u64>(locC, 0x14) = At<u64>(loc68, 0);
        } else {
            if (a2 == 0xD2A0C841) {  // cold
                new (loc68) Result(MakeValue(self->mUnk178));
                At<u64>(locC, 0xC) = At<u64>(loc68, 0);
                new (loc68) Result(Fn_71006B9CA4(self->mUnk18C));
                At<u64>(locC, 0x14) = At<u64>(loc68, 0);
            } else {
                if (a2 == 0xEF9A265D) {
                    new (loc68) Result(Init8FE6F0(a1, self->mUnk20, locC, 0));
                    At<u64>(locC, 4) = At<u64>(loc68, 0);
                    asm volatile("" : : : "memory");
                }
            }
        }
    }
    u8* made = (u8*)&ret;
    CopyPairs521250(made, a2, locC);
    return ret;
}
