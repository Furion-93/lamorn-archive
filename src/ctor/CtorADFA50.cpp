// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

u64 Fn_710054FF1C(void*) __asm__("Fn_710054FF1C");
Result Fn_71006B9CA4(u32) __asm__("Fn_71006B9CA4");

struct ObjADFA50 {
    u8 mPad0[0x11DC];
    u32 mUnk11DC;  // 0x11DC
};

struct RetADFA50 {
    u8 mPad0[0x18];
};

RetADFA50 InitADFA50(ObjADFA50* self, u8* a1);

// 0x7100ADFA50
RetADFA50 InitADFA50(ObjADFA50* self, u8* a1) {
    RetADFA50 ret;  // cold
    u64 r0 = Fn_710054FF1C((u8*)a1 + 0x4);  // cold
    u32 m0;  // cold
    if ((u32)r0 != 0) {  // cold
        m0 = (u32)r0;
    } else {
        u32 v0 = self->mUnk11DC;
        u32 t0 = (u32)((v0 != 0x1u) ? 0x2u + 1 : 0x2u);
        u32 t1 = (u32)((v0 != 0x0u) ? t0 : 0x0u + 1);
        m0 = t1;
    }
    new (&ret) Result(Fn_71006B9CA4(m0));
    return ret;
}
