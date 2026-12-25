// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100FF41BC(void*, u64, void*) __asm__("Fn_7100FF41BC");
u64 Fn_7100FF46CC(void*, u64, void*) __asm__("Fn_7100FF46CC");
u64 Fn_InitFF4278(void*, u64, void*) __asm__("_Z10InitFF4278P9ObjFF4278PhS1_");
u64 Fn_InitFF44DC(void*, u64, void*) __asm__("_Z10InitFF44DCP9ObjFF44DCPhS1_");

struct ObjFF4174 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
};

u64 GetFF4174(ObjFF4174* self, u64 a1, u8* a2);

// 0x7100FF4174
u64 GetFF4174(ObjFF4174* self, u64 a1, u8* a2) {
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    if (t0 != 0xD8u) {
        return (u64)(u64)self;
    } else {
        u32 v1 = (u32)At<u8>(a2, 0x0);
        if (v1 > 0x7u) {
            return (u64)(u64)self;
        } else {
            switch (v1) {
            case 2:
            case 3:
            case 4:
            case 5:
            case 6:
                {
                    return Fn_7100FF46CC(self, a1, a2);
                }
            case 0:
                {
                    return Fn_InitFF4278(self, a1, a2);
                }
            case 1:
                {
                    return Fn_InitFF44DC(self, a1, a2);
                }
            case 7:
                {
                    return Fn_7100FF41BC(self, a1, a2);
                }
            }
        }
    }
}
