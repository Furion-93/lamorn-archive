// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_7100AFB000(u64, u64) __asm__("Fn_7100AFB000");
u32 Fn_7100AFB084(void*, u64, u64) __asm__("Fn_7100AFB084");

struct ObjAFAF4C {
    u8 mPad0[0x134];
    u32 mUnk134;  // 0x134
};

u32 Fn_7100AFAF4C(ObjAFAF4C* self, u64 a1) __asm__("Fn_7100AFAF4C");

// 0x7100AFAF4C
u32 Fn_7100AFAF4C(ObjAFAF4C* self, u64 a1) {
    u32 v0 = self->mUnk134;
    if ((u32)(v0 + 0x1u) == 0) {
        return 0x0;
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v1 = At<u64>((void*)t2, 0x0);
        if (v1 == 0) {
            return 0x0;
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            if (v2 != v0) {
                return 0x0;
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                if (t3 != 0x2u) {
                    return 0x0;
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x10);
                    u64 r0 = ((u64 (*)(u64))v5)(v1);
                    if ((u32)r0 != 0x931B692Fu) {
                        return 0x0;
                    } else {
                        Pair2 p1 = Fn_7100AFB000(v1, a1);
                        u64 r1 = p1.x;
                        u64 y1 = p1.y;
                        if (r1 != 0) {
                            return Fn_7100AFB084(self, y1, r1);  // cold
                        } else {
                            return 0x0;
                        }
                    }
                }
            }
        }
    }
}
