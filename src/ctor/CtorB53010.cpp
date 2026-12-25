// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct ObjB53010 {
    u64 mUnk00;  // 0x00
};

struct RetB53010 {
    u8 mPad0[0x30];
    u8 mUnk30;  // 0x30
    u8 mPad31[0x7];
};

RetB53010 InitB53010(ObjB53010* self);

// 0x7100B53010
RetB53010 InitB53010(ObjB53010* self) {
    RetB53010 ret;
    u64 v0 = self->mUnk00;
    u64 v1 = At<u64>((void*)v0, 0x20);
    u64 r0 = ((u64 (*)(void*))v1)(self);
    if (r0 == 0) {
        ret.mUnk30 = 0x0;
        return ret;
    } else {
        u32 v2 = (u32)At<u8>((void*)r0, 0x68);
        ret.mUnk30 = (u8)v2;
        if (v2 == 0) {
            return ret;
        } else {
            Fn_memcpy(&ret, (u8*)r0 + 0x38, 0x30);
            return ret;
        }
    }
}
