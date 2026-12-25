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

struct ObjB29818 {
    u8 mPad0[0x51C];
    u32 mUnk51C;  // 0x51C
    u8 mPad520[0x20];
    u32 mUnk540;  // 0x540
    u8 mPad544[0x8C];
    u32 mUnk5D0;  // 0x5D0
};

struct RetB29818 {
    u8 mPad0[0x18];
};

RetB29818 Fn_7100B29818(ObjB29818* self, u8* a1) __asm__("Fn_7100B29818");

// 0x7100B29818
RetB29818 Fn_7100B29818(ObjB29818* self, u8* a1) {
    RetB29818 ret;
    u64 r0 = Fn_710054FF1C((u8*)a1 + 0x4);
    u32 m2;
    if ((u32)r0 != 0) {
        m2 = (u32)r0;
    } else {
        u32 v0 = self->mUnk5D0;
        u8* p;
        if (v0 == 0x2u) {
            p = (u8*)self + 0x52C;
            asm("" : "+r"(p));
        } else {
            if (v0 != 0x1u) {  // cold
                m2 = 0x0;  // cold
                goto done;  // cold
            }
            p = (u8*)self + 0x508;  // cold
            asm("" : "+r"(p));  // cold
        }
        m2 = (*(u32*)(p + 0x14) == 0x0u) ? 0x3u : v0;
    done:;
    }
    new (&ret) Result(Fn_71006B9CA4(m2));
    return ret;
}
