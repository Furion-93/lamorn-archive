// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100F735F4[] __asm__("g_7100F735F4");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017D1718[] __asm__("g_71017D1718");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjF734CC {
    u8 mPad0[0xC0];
    u64 mUnkC0;  // 0xC0
    u8 mPadC8[0x18];
    u32 mUnkE0;  // 0xE0
};

u64 Fn_7100F734CC(ObjF734CC* self, u64 a1) __asm__("Fn_7100F734CC");

// 0x7100F734CC
u64 Fn_7100F734CC(ObjF734CC* self, u64 a1) {
    u32 v0 = self->mUnkE0;
    if ((u32)(v0 + 0x1u) == 0) {
        return (u64)(u64)self;
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v1 = At<u64>((void*)t2, 0x0);
        if (v1 == 0) {
            return (u64)(u64)self;
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            if (v2 != v0) {
                return (u64)(u64)self;
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                if (t3 != 0x2u) {
                    return (u64)(u64)self;
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x10);
                    u64 r0 = ((u64 (*)(u64))v5)(v1);
                    if ((u32)r0 != 0x21C57D2Bu) {
                        return r0;
                    } else {
                        u64 r1 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
                        At<void*>((void*)r1, 0x0) = G_71017D1718;
                        __builtin_memset((u8*)(void*)r1 + 0x8, 0, 0x10);
                        At<void*>((void*)r1, 0x18) = self;
                        At<void*>((void*)r1, 0x20) = G_7100F735F4;
                        __builtin_memset((u8*)(void*)r1 + 0x28, 0, 0x10);
                        At<void*>((void*)r1, 0x38) = (u8*)v1 + 0x1D0;
                        u64 v6 = At<u64>((void*)v1, 0x1D8);
                        At<u64>((void*)r1, 0x8) = v6;
                        At<u64>((void*)r1, 0x10) = 0x0;
                        if (v6 != 0) {
                            At<u64>((void*)v6, 0x10) = r1;  // cold
                        }
                        u64 v7 = At<u64>((void*)v1, 0x1E0);
                        At<void*>((void*)v1, 0x1E0) = (u8*)v7 + 0x1;
                        u64 v8 = At<u64>((void*)v1, 0x1D0);
                        if (!(v8 != 0)) {
                            At<u64>((void*)v1, 0x1D0) = r1;
                        }
                        u64 v9 = At<u64>((void*)v1, 0x1D8);
                        if (!(v9 != v6)) {
                            At<u64>((void*)v1, 0x1D8) = r1;
                        }
                        u64 v10 = self->mUnkC0;
                        if (v10 != r1) {
                            self->mUnkC0 = r1;  // warm 1
                            if (v10 == 0) {  // warm 1
                                return r1;  // warm 1
                            } else {
                                u64 v11 = At<u64>((void*)v10, 0x0);  // warm 1
                                u64 v12 = At<u64>((void*)v11, 0x8);  // warm 1
                                return ((u64 (*)(u64, u64))v12)(v10, v12);  // warm 1
                            }
                        } else {
                            return r1;
                        }
                    }
                }
            }
        }
    }
}
