// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

extern u8 kIdentity[] __asm__("g_71013C0168");
u64 Fn_71011FBA40(u64, void*) __asm__("Fn_71011FBA40");
u64 Get125A270(void*, u64) __asm__("_Z10Get125A270P10Obj125A270m");
void RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct Obj125A100;

struct Ret125A100 {
    u8 mPad0[0x18];
};

struct Arg1_125A100 {
    u32 mUnk00;  // 0x00
};

Ret125A100 Fn_710125A100(Obj125A100* self, Arg1_125A100* a1) __asm__("Fn_710125A100");

// 0x710125A100
Ret125A100 Fn_710125A100(Obj125A100* self, Arg1_125A100* a1) {
    Ret125A100 ret;
    u64 r0 = Get125A270(self, (u64)a1->mUnk00);
    u64 m1;
    if (r0 == 0) {
        m1 = (u64)kIdentity;  // cold
    } else {
        u64 r1 = Fn_71011FBA40(r0, self);
        m1 = r1;
    }
    RawMemcpy(&ret, m1, 0x30);
    return ret;
}
