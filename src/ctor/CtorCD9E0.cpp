// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

void Fn_71000CDA78(void*, u64) __asm__("Fn_71000CDA78");
Result Fn_71000CDCF0(void*, u32) __asm__("Fn_71000CDCF0");

struct ObjCD9E0 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
};

struct RetCD9E0 {
    u8 mPad0[0x18];
};

struct Arg1_CD9E0 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

RetCD9E0 Fn_71000CD9E0(ObjCD9E0* self, Arg1_CD9E0* a1, u32 a2) __asm__("Fn_71000CD9E0");

// 0x71000CD9E0
RetCD9E0 Fn_71000CD9E0(ObjCD9E0* self, Arg1_CD9E0* a1, u32 a2) {
    RetCD9E0 ret;
    u64 v0 = (u64)(s32)self->mUnk00;
    Fn_71000CDA78(a1, v0);
    if (!((s32)self->mUnk00 < (s32)1)) {
        u8* l0 = (u8*)(0);
        u64 l2 = 0;
        u64 l1 = 0;
        for (;;) {
            u8* v3 = (u8*)(a1->mUnk08);
            u8* t1 = v3 + l2;
            u8* v2 = (u8*)(self->mUnk08);
            u8* t0 = v2 + l1;
            At<u32>(t1, 0xC) = At<u32>(t0, 0x4);
            At<u32>(t1, 0) = At<u32>(t0, 0);
            At<u32>(t1, 0x4) = (u32)(u64)l0;
            u64 v6 = (u64)(s32)self->mUnk00;
            l0 = l0 + 0x1;
            l2 = l2 + 0x50;
            asm volatile("" : "+r"(l0), "+r"(l2) : : "memory");
            l1 = l1 + 0x10;
            if ((s64)(u64)((u8*)(l0)) < (s64)v6) {
                continue;
            }
            break;
        }
    }
    new (&ret) Result(Fn_71000CDCF0(self, (u64)a2));
    return ret;
}
