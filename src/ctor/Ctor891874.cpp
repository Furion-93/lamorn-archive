// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_71008918C0(void*, u64) __asm__("Fn_71008918C0");
u64 Fn_710089191C(void*, u64) __asm__("Fn_710089191C");

struct Obj891874;

struct Ret891874 {
    u8 mPad0[0x644];
    u8 mUnk644;  // 0x644
    u8 mPad645[0x3];
};

Ret891874 Init891874(Obj891874* self, u64 a1);

// 0x7100891874
Ret891874 Init891874(Obj891874* self, u64 a1) {
    Ret891874 ret;
    u64 r0 = Fn_710089191C(self, (u64)a1 & 0xFFFFFFFFull);
    if (r0 == 0) {
        ret.mUnk644 = 0;
        return ret;
    }
    Fn_71008918C0(&ret, At<u64>(r0, 0x28));
    return ret;
}
