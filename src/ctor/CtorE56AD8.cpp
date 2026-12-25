// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjE56AD8 {
    u8 mPad0[0x4];
    u32 mUnk04;  // 0x04
    u8 mPad8[0x38];
    u64 mUnk40;  // 0x40
};

u32 Fn_7100E56AD8(ObjE56AD8* self, u32 a1, u8* a2) __asm__("Fn_7100E56AD8");

// 0x7100E56AD8
u32 Fn_7100E56AD8(ObjE56AD8* self, u32 a1, u8* a2) {
    u32 t0 = (u32)((u32)a1 & 0xE00000u);
    if (!(t0 != (0x400u << 12))) {
        u32 t1 = (u32)((u32)a1 & 0x3Fu);
        u64 v0 = self->mUnk40;
        f64 v1 = At<f64>(a2, 0x0);
        u64 t2 = (u64)&((u64*)(v0))[(u64)(u32)t1];
        u64 v2 = At<u64>((void*)t2, 0x0);
        u32 t3 = (u32)(((u32)a1 >> 6) & 0x3FF);
        u64 t4 = (u64)&((u64*)(v2))[(u64)(u32)t3];
        At<f64>((void*)t4, 0x4) = v1;
        f64 v3 = At<f64>(a2, 0x8);
        At<f64>((void*)t4, 0xC) = v3;
        f64 v4 = At<f64>(a2, 0x10);
        At<f64>((void*)t4, 0x14) = v4;
        f64 v5 = At<f64>(a2, 0x18);
        At<f64>((void*)t4, 0x1C) = v5;
        f64 v6 = At<f64>(a2, 0x20);
        At<f64>((void*)t4, 0x24) = v6;
        u32 v7 = self->mUnk04;
        u32 t5 = (u32)(v7 | 0x80u);
        self->mUnk04 = t5;
    }
    u32 t6 = (u32)((t0 == (0x400u << 12)) ? 1 : 0);
    return t6;
}
