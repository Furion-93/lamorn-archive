// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_71000D9088(void*, u64) __asm__("Fn_71000D9088");
void Fn_nn_os(void*) __asm__("_ZN2nn2os15AcquireReadLockEPNS0_20ReaderWriterLockTypeE");
void Fn_nn_os_2(void*) __asm__("_ZN2nn2os15ReleaseReadLockEPNS0_20ReaderWriterLockTypeE");

struct ObjBA5C30 {
    u8 mData[1];
};

u32 GetBA5C30(ObjBA5C30* self, u64 a1);

// 0x7100BA5C30
u32 GetBA5C30(ObjBA5C30* self, u64 a1) {
    Fn_nn_os((u8*)self + 0x58);
    Pair2 p1 = Fn_71000D9088(self, a1);
    u64 r1 = p1.x;
    u64 y1 = p1.y;
    u32 m6;
    u32 m2;  // cold
    if ((!(r1 == 0)) || ((u64)((u64)self + 0x20) != y1)) {
        u64 v2 = At<u64>((void*)r1, 0x1C);
        u64 t2 = __atomic_load_n((u64*)((u8*)v2 + 0x38), __ATOMIC_ACQUIRE);
        u32 m4;
        if (t2 == 0) {
            m4 = 0x0;  // cold
        } else {
            u64 v3 = At<u64>((void*)t2, 0x0);
            u32 t3 = (u32)((v3 != 0x0ull) ? 1 : 0);
            m4 = t3;
        }
        m6 = m4;
    } else {
        m2 = 0x0;  // cold
        m6 = m2;  // cold
    }
    Fn_nn_os_2((u8*)self + 0x58);
    return m6;
}
