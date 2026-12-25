// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71018745F0[] __asm__("g_71018745F0");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct ObjE4D1CC {
    u8 mPad0[0x16];
    u16 mUnk16;  // 0x16
};

struct RetE4D1CC {
    u8 mPad0[0x18];
};

RetE4D1CC Fn_7100E4D1CC(ObjE4D1CC* self, u32 a1) __asm__("Fn_7100E4D1CC");

// 0x7100E4D1CC
RetE4D1CC Fn_7100E4D1CC(ObjE4D1CC* self, u32 a1) {
    RetE4D1CC ret;
    u64 m2;
    if ((u32)((u32)a1 + 0x1u) == 0) {
        m2 = (u64)(u64)G_71018745F0;
    } else {
        u32 t0 = (u32)((u32)a1 & 0xE00000u);
        u64 m0;
        if (t0 != (0x400u << 12)) {
            m0 = (u64)(u64)G_71018745F0;
        } else {
            u32 v0 = (u32)self->mUnk16;
            u8* t1 = (u8*)self + v0;
            u32 t2 = (u32)((u32)a1 & 0x3Fu);
            u64 v1 = At<u64>((void*)t1, 0x40);
            u64 t3 = (u64)&((u64*)(v1))[(u64)(u32)t2];
            u64 v2 = At<u64>((void*)t3, 0x0);
            u32 t4 = (u32)(((u32)a1 >> 6) & 0x3FF);
            u64 t5 = (u64)&((u64*)(v2))[(u64)(u32)t4];
            u64 t6 = (u64)(t5 + 0x4ull);
            m0 = t6;
        }
        m2 = m0;
    }
    Fn_memcpy(&ret, m2, 0x28);
    return ret;
}
