// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71002A12EC(u64, void*) __asm__("Fn_71002A12EC");
u64 Fn_71009A3558(u64, void*, void*, u64, f32) __asm__("Fn_71009A3558");

struct Obj9A343C {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u32 mUnk20;  // 0x20
    u8 mPad24[0x98];
    u8 mUnkBC;  // 0xBC
    u8 mPadBD[0x13];
    f32 mUnkD0;  // 0xD0
    u8 mUnkD4;  // 0xD4
};

u64 Fn_71009A343C(Obj9A343C* self, u8* a1) __asm__("Fn_71009A343C");

// 0x71009A343C
u64 Fn_71009A343C(Obj9A343C* self, u8* a1) {
    u32 v0 = (u32)self->mUnkBC;
    if (v0 == 0) {
        return (u64)(u64)self;  // cold
    } else {
        u32 v1 = (u32)self->mUnkD4;
        if (v1 == 0) {
            return (u64)(u64)self;  // cold
        } else {
            u32 v2 = self->mUnk20;
            if ((u32)(v2 + 0x1u) == 0) {
                return (u64)(u64)self;  // cold
            } else {
                u64 t0 = (u64)((u64)v2 & 0x1FFFFull);
                u64 t1 = (u64)(t0 << 4);
                u64 t2 = (u64)((u8*)a1 + 0x570160) + t1;
                u64 v3 = At<u64>((void*)t2, 0x0);
                if (v3 == 0) {
                    return (u64)(u64)self;  // cold
                } else {
                    u32 v4 = At<u32>((void*)v3, 0x18);
                    if (v4 != v2) {
                        return (u64)(u64)self;  // cold
                    } else {
                        u32 v5 = (u32)At<u8>((void*)v3, 0x1C);
                        u32 t3 = (u32)(v5 & 0x6u);
                        if (t3 != 0x2u) {
                            return (u64)(u64)self;  // cold
                        } else {
                            u64 v6 = At<u64>((void*)v3, 0x0);  // cold
                            u64 v7 = At<u64>((void*)v6, 0x10);  // cold
                            u8* early1 = (u8*)self + 0xB0;  // cold
                            u64 r0 = ((u64 (*)(u64))v7)(v3);  // cold
                            if ((u32)r0 != 0xD5DCB013u) {  // cold
                                return r0;  // cold
                            } else {  // cold
                                u64 r1 = Fn_71002A12EC(v3, a1);  // cold
                                if (r1 == 0) {  // cold
                                    return r1;  // cold
                                } else {  // cold
                                    u32 v8 = self->mUnk18;  // cold
                                    f32 v9 = self->mUnkD0;  // cold
                                    u64 t4 = (u64)((u64)v8 & 0x1FFFFull);  // cold
                                    u64 t5 = (u64)(t4 << 4);  // cold
                                    f32 t6 = v9 * 0.5f;  // cold
                                    u64 t7 = (u64)((u8*)a1 + 0x570160) + t5;  // cold
                                    u64 v10 = At<u64>((void*)t7, 0x0);  // cold
                                    u64 v11 = At<u64>((void*)v10, 0x0);  // cold
                                    u64 v12 = At<u64>((void*)v11, 0x10);  // cold
                                    ((void (*)(u64, f32, f32))v12)(v10, v9, 0.5f);  // cold
                                    u64 v13 = At<u64>((void*)v10, 0x20);  // cold
                                    u32 v14 = At<u32>((void*)v13, 0x18);  // cold
                                    return Fn_71009A3558(r1, a1, early1, (u64)v14, t6);  // cold
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
