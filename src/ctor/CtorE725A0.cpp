// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100E725A0(void*, u64) __asm__("Fn_7100E725A0");

struct ObjE725A0 {
    u64 mUnk00;  // 0x00
};

void InitE725A0(ObjE725A0* self, u8* a1);

// 0x7100E725A0
void InitE725A0(ObjE725A0* self, u8* a1) {
    u64 v0 = At<u64>(a1, 0x0);
    u64 m0;
    if (v0 == 0) {
        m0 = (u64)(u64)self;
    } else {
        u64 r0 = Fn_7100E725A0(self, v0);
        m0 = r0;
    }
    u64 v1 = At<u64>(a1, 0x8);
    u64 m1;
    if (v1 == 0) {
        m1 = m0;
    } else {
        u64 r1 = Fn_7100E725A0(self, v1);
        m1 = r1;
    }
    u64 v2 = self->mUnk00;
    if (!(v2 > (u64)(u64)a1)) {
        if (!((u64)(u64)((u8*)v2 + 0xE000) <= (u64)(u64)a1)) {
            u64 v3 = At<u64>(self, 0x8);
            At<u64>(a1, -0x8) = v3;
            At<void*>(self, 0x8) = (u8*)a1 - 0x8;
        }
    }

}
