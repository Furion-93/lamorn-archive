// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710066A02C(u64, void*) __asm__("Fn_710066A02C");
u64 Fn_710066A044(u64, u64) __asm__("Fn_710066A044");

struct Obj669F30 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u32 mUnk80;  // 0x80
    u8 mUnk84;  // 0x84
};

void Fn_7100669F30(Obj669F30* self, u64 a1) __asm__("Fn_7100669F30");

// 0x7100669F30
void Fn_7100669F30(Obj669F30* self, u64 a1) {
    u32 v0 = (u32)self->mUnk84;
    if (v0 != 0) {
        return;
    } else {
        u32 v1 = self->mUnk80;
        if ((u32)(v1 + 0x1u) == 0) {
            return;
        } else {
            u64 t0 = (u64)((u64)v1 & 0x1FFFFull);
            u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
            u64 t2 = (u64)((u8*)t1) + 0x570160ull;
            u64 v2 = At<u64>((void*)t2, 0x0);
            if (v2 == 0) {
                return;
            } else {
                u32 v3 = At<u32>((void*)v2, 0x18);
                if (v3 != v1) {
                    return;
                } else {
                    u32 v4 = (u32)At<u8>((void*)v2, 0x1C);
                    u32 t3 = (u32)(v4 & 0x6u);
                    if (t3 != 0x2u) {
                        return;
                    } else {
                        u64 v5 = At<u64>((void*)v2, 0x0);
                        u64 v6 = At<u64>((void*)v5, 0x10);
                        u64 r0 = ((u64 (*)(u64))v6)(v2);
                        if ((u32)r0 != 0xA1C91362u) {
                            return;
                        } else {
                            self->mUnk84 = 0x1;
                            u64 v7 = self->mUnk30;
                            u32 v8 = At<u32>((void*)v7, 0x8);
                            if (v8 > 0x4u) {
                                return;
                            } else {
                                switch (v8) {  // cold
                                case 3:
                                    {
                                        return;
                                    }
                                case 0:
                                case 4:
                                    {
                                        Fn_710066A02C(v2, self);
                                        Fn_710066A044(v2, a1);
                                        return;
                                    }
                                case 1:
                                case 2:
                                    {
                                        Fn_710066A02C(v2, self);
                                        return;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
