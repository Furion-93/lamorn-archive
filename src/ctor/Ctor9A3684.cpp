// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710044A970(void*, void*, u64) __asm__("Fn_710044A970");
u64 Fn_710057828C(void*) __asm__("Fn_710057828C");
u64 Fn_710075B294(u64) __asm__("Fn_710075B294");
u64 Fn_7100860700(u64) __asm__("Fn_7100860700");
u64 Fn_LookupValue3ADE40(void*, u64) __asm__("_Z17LookupValue3ADE40PK19KeyValueLists3ADE40j");

struct Obj9A3684 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
};

u64 Fn_71009A3684(Obj9A3684* self, u8* a1, u8* a2) __asm__("Fn_71009A3684");

// 0x71009A3684
u64 Fn_71009A3684(Obj9A3684* self, u8* a1, u8* a2) {
    u64 r0 = Fn_LookupValue3ADE40(a2, 0xA2BFA246);
    self->mUnk18 = (u32)r0;
    u64 m11;
    if ((u32)((u32)r0 + 0x1u) == 0) {
        u64 v0 = At<u64>(a2, 0x90);
        u64 r1 = Fn_710075B294(v0);
        u32 t0 = (u32)((u32)r1 - 0x1u);
        u64 m4;
        void* m6;
        if (t0 > 0x1u) {
            u64 r2 = Fn_710057828C(a2);
            m4 = r2;
            m6 = a1;
        } else {
            u64 t1 = (u64)(a1) + 0x6F0260ull;
            u64 v1 = At<u64>((void*)t1, 0x0);
            u64 r3 = Fn_7100860700(v1);
            m4 = r3;
            m6 = a1;
        }
        u64 r4 = Fn_710044A970(m6, a2, (u64)(u32)m4);
        self->mUnk18 = (u32)r4;
        m11 = r4;
    } else {
        m11 = r0;
    }
    return m11;
}
