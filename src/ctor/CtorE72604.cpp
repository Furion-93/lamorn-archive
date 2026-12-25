// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100E72604(void*, u64) __asm__("Fn_7100E72604");
u64 Fn_ReleaseItem51A9AC(void*, void*) __asm__("_Z17ReleaseItem51A9ACP10Pool51A9ACP10Item51A9AC");

struct ObjE72604 {
    u8 mData[1];
};

u64 GetE72604(ObjE72604* self, u8* a1);

// 0x7100E72604
u64 GetE72604(ObjE72604* self, u8* a1) {
    u64 v0 = At<u64>(a1, 0x0);
    if (!(v0 == 0)) {
        Fn_7100E72604(self, v0);
    }
    u64 v1 = At<u64>(a1, 0x8);
    if (!(v1 == 0)) {
        Fn_7100E72604(self, v1);
    }
    return Fn_ReleaseItem51A9AC(self, a1);
}
