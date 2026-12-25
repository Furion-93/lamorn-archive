// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u32 Fn_LookupValue3ADE40(u64, u64) __asm__("_Z17LookupValue3ADE40PK19KeyValueLists3ADE40j");

struct Obj6854CC {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x98];
    u32 mUnkA8;  // 0xA8
    u32 mUnkAC;  // 0xAC
    u32 mUnkB0;  // 0xB0
    u32 mUnkB4;  // 0xB4
};

u32 Fn_71006854CC(Obj6854CC* self, u64 a1) __asm__("Fn_71006854CC");

// 0x71006854CC
u32 Fn_71006854CC(Obj6854CC* self, u64 a1) {
    u32 v0 = self->mUnkA8;
    u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
    u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
    u64 t2 = (u64)((u8*)t1) + 0x570160ull;
    u64 v1 = At<u64>((void*)t2, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x10);
    ((void (*)(u64))v3)(v1);
    u64 v4 = self->mUnk08;
    u64 v5 = At<u64>((void*)v1, 0x20);
    u32 v6 = (u32)At<u8>((void*)v4, 0x59);
    bool m3;
    if (v6 != 0) {
        u32 r1 = Fn_LookupValue3ADE40(v5, 0xB1A9ECED);  // cold
        self->mUnkAC = r1;  // cold
        bool m0;  // cold
        if ((u32)(r1 + 0x1u) != 0) {  // cold
            m0 = 0x1;  // cold
        } else {
            m0 = 0x0;  // cold
        }
        m3 = m0;  // cold
    } else {
        m3 = 0x1;
    }
    u32 r2 = Fn_LookupValue3ADE40(v5, 0xD0368513);
    self->mUnkB0 = r2;
    bool m4;
    if ((u32)(r2 + 0x1u) == 0) {
        m4 = 0x0;  // cold
    } else {
        m4 = m3;
    }
    u32 r3 = Fn_LookupValue3ADE40(v5, 0x2A7E80CC);
    self->mUnkB4 = r3;
    bool m5;
    if ((u32)(r3 + 0x1u) == 0) {
        m5 = 0x0;  // cold
    } else {
        m5 = m4;
    }
    return m5;
}
