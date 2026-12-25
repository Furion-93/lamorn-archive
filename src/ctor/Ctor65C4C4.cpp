// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710065C5E0(u64, u64) __asm__("Fn_710065C5E0");
u64 Fn_710065C67C(u64, u64) __asm__("Fn_710065C67C");

struct Obj65C4C4 {
    u8 mPad0[0x9C];
    u32 mUnk9C;  // 0x9C
};

u64 Fn_710065C4C4(Obj65C4C4* self, u64 a1, u64 a2) __asm__("Fn_710065C4C4");

// 0x710065C4C4
u64 Fn_710065C4C4(Obj65C4C4* self, u64 a1, u64 a2) {
    u32 v0 = self->mUnk9C;
    if (v0 != (u32)a2) {
        u64 m8;
        if ((u32)(v0 + 0x1u) == 0) {
            m8 = (u64)(u64)self;
        } else {
            u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
            u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
            u64 t2 = (u64)((u8*)t1) + 0x570160ull;
            u64 v1 = At<u64>((void*)t2, 0x0);
            u64 m6;
            if (v1 == 0) {
                m6 = (u64)(u64)self;
            } else {
                u32 v2 = At<u32>((void*)v1, 0x18);
                u64 m4;
                if (v2 != v0) {
                    m4 = (u64)(u64)self;
                } else {
                    u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                    u32 t3 = (u32)(v3 & 0x6u);
                    u64 m2;
                    if (t3 != 0x2u) {
                        m2 = (u64)(u64)self;
                    } else {
                        u64 v4 = At<u64>((void*)v1, 0x0);
                        u64 v5 = At<u64>((void*)v4, 0x10);
                        u64 r0 = ((u64 (*)(u64))v5)(v1);
                        u64 m0;
                        if ((u32)r0 != 0x2E8FBBECu) {
                            m0 = r0;
                        } else {
                            u64 r1 = Fn_710065C5E0(v1, a1);
                            m0 = r1;
                        }
                        m2 = m0;
                    }
                    m4 = m2;
                }
                m6 = m4;
            }
            m8 = m6;
        }
        self->mUnk9C = (u32)a2;
        if ((u32)((u32)a2 + 0x1u) == 0) {
            return m8;
        } else {
            u64 t4 = (u64)((u64)a2 & 0x1FFFFull);
            u64 t5 = (u64)((Stride<16>*)(u64)a1 + t4);
            u64 t6 = (u64)((u8*)t5) + 0x570160ull;
            u64 v6 = At<u64>((void*)t6, 0x0);
            if (v6 == 0) {
                return m8;
            } else {
                u32 v7 = At<u32>((void*)v6, 0x18);
                if (v7 != (u32)a2) {
                    return m8;
                } else {
                    u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
                    u32 t7 = (u32)(v8 & 0x6u);
                    if (t7 != 0x2u) {
                        return m8;
                    } else {
                        u64 v9 = At<u64>((void*)v6, 0x0);  // warm 300
                        u64 v10 = At<u64>((void*)v9, 0x10);  // warm 300
                        u64 r2 = ((u64 (*)(u64))v10)(v6);  // warm 300
                        if ((u32)r2 != 0x2E8FBBECu) {  // warm 300
                            return r2;
                        } else {  // warm 300
                            return Fn_710065C67C(v6, a1);
                        }
                    }
                }
            }
        }
    } else {
        return (u64)(u64)self;
    }
}
