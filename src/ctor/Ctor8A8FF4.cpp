// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71008A9134(u64, u64, u32, void*) __asm__("Fn_71008A9134");
u64 Fn_71008A915C(u64, u64) __asm__("Fn_71008A915C");
void Fn_memcpy(void*, u64, u32) __asm__("memcpy");

struct Obj8A8FF4 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x4];
    u8 mUnk88;  // 0x88
    u8 mPad89[0x3];
    u32 mUnk8C;  // 0x8C
};

u64 Init8A8FF4(Obj8A8FF4* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7);

// 0x71008A8FF4
u64 Init8A8FF4(Obj8A8FF4* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    alignas(8) u8 loc8[0x38];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    if (t0 != 0xD8u) {
        return (u64)(u64)self;
    } else {
        if ((u32)a2 != 0x1u) {
            u32 v1 = (u32)self->mUnk88;
            if (v1 == 0) {
                return (u64)(u64)self;
            } else {
                u64 v2 = self->mUnk48;
                if (v2 == 0) {
                    return v2;
                } else {
                    u64 v3 = At<u64>((void*)v2, 0x0);
                    u64 v4 = At<u64>((void*)v3, 0x10);
                    return ((u64 (*)(u64, void*, u32, u64, u64, u64, u64, u64))v4)(v2, (u8*)self + 0x40, 0x1, v4, a4, a5, a6, a7);
                }
            }
        } else {
            u32 v5 = self->mUnk80;
            u64 m8;
            if ((u32)(v5 + 0x1u) == 0) {
                m8 = (u64)(u64)self;
            } else {
                u64 t1 = (u64)((u64)v5 & 0x1FFFFull);
                u64 t2 = (u64)((Stride<16>*)(u64)a1 + t1);
                u64 t3 = (u64)((u8*)t2) + 0x570160ull;
                u64 v6 = At<u64>((void*)t3, 0x0);
                u64 m6;
                if (v6 == 0) {
                    m6 = (u64)(u64)self;
                } else {
                    u32 v7 = At<u32>((void*)v6, 0x18);
                    u64 m4;
                    if (v7 != v5) {
                        m4 = (u64)(u64)self;
                    } else {
                        u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
                        u32 t4 = (u32)(v8 & 0x6u);
                        u64 m2;
                        if (t4 != 0x2u) {
                            m2 = (u64)(u64)self;
                        } else {
                            u64 v9 = At<u64>((void*)v6, 0x0);
                            u64 v10 = At<u64>((void*)v9, 0x10);
                            u64 r1 = ((u64 (*)(u64))v10)(v6);
                            u64 m0;
                            if ((u32)r1 != 0x1FB9AF22u) {
                                m0 = r1;
                            } else {
                                u64 v11 = self->mUnk30;
                                u64 v12 = self->mUnk20;
                                u32 v13 = At<u32>((void*)v11, 0x8);
                                u32 v14 = self->mUnk18;
                                u64 v15 = At<u64>((void*)v12, 0x38);
                                At<u8>(loc8, 0x34) = 0x1;
                                At<u32>(loc8, 0x0) = v14;
                                Fn_memcpy((loc8 + 0x4), v15, 0x30);
                                Fn_71008A9134(v6, a1, (u64)v13, (loc8 + 0x0));
                                u64 r4 = Fn_71008A915C(v6, a1);
                                self->mUnk8C = (u32)r4;
                                self->mUnk88 = 0x1;
                                m0 = r4;
                            }
                            m2 = m0;
                        }
                        m4 = m2;
                    }
                    m6 = m4;
                }
                m8 = m6;
            }
            return m8;
        }
    }
}
