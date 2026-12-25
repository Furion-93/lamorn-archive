// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100572364(void*, void*) __asm__("Fn_7100572364");
Pair2 Fn_71005723D8(void*, u64) __asm__("Fn_71005723D8");
void Fn_Init572540(void*, u64) __asm__("_Z10Init572540P9Obj572540m");
void Fn_Init572630(void*, u64) __asm__("_Z10Init572630P9Obj572630m");
u64 Fn_Init572720(void*, u64) __asm__("_Z10Init572720P9Obj572720m");
void Fn_Init6829F0(u64, void*, void*) __asm__("_Z10Init6829F0P9Obj6829F0PhS1_");
u64 Fn_Init682AF4(void*, u64) __asm__("_Z10Init682AF4P9Obj682AF4");

struct Obj572278 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
};

void Fn_7100572278(Obj572278* self) __asm__("Fn_7100572278");

// 0x7100572278
void Fn_7100572278(Obj572278* self) {
    alignas(16) u8 frame[0x40];
    u64 v0 = self->mUnk30;
    u64 v1 = (u64)(s32)At<u32>((void*)v0, 0x18);
    Fn_Init572540((u8*)self + 0x40, v1);
    Fn_Init572540((u8*)self + 0x50, v1);
    Fn_Init572630((u8*)self + 0x70, v1);
    Fn_Init572720((u8*)self + 0x60, v1);
    u64 v2 = self->mUnk30;
    u64 v3 = (u64)(s32)At<u32>((void*)v2, 0x18);
    if (!((u32)v3 == 0)) {
        u64 v4 = At<u64>((void*)v2, 0x20);
        u64 t0 = (u64)((u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x2C0u);
        u64 l0 = v4;
        u64 l1 = t0;
        for (;;) {
            At<u64>(frame, 0x30) = 0x0;
            At<u64>(frame, 0x38) = 0x0;
            At<u64>(frame, 0x20) = 0x0;
            At<u64>(frame, 0x28) = 0x0;
            At<u64>(frame, 0x10) = 0x0;
            At<u64>(frame, 0x18) = 0x0;
            At<u64>(frame, 0x0) = 0x0;
            At<u64>(frame, 0x8) = 0x0;
            Fn_Init6829F0(l0, (frame + 0x20), (frame + 0x0));
            Fn_7100572364((u8*)self + 0x40, (frame + 0x20));
            Fn_7100572364((u8*)self + 0x50, (frame + 0x0));
            Pair2 p7 = Fn_71005723D8((u8*)self + 0x70, l0);
            u64 y7 = p7.y;
            Fn_Init682AF4((u8*)self + 0x60, y7);
            u64 t1 = (u64)(l1 - 0x2C0ull);
            if (l1 != 0x2C0ull) {
                u64 nl0 = (u64)(u64)(u8*)l0 + 0x2C0;
                u64 nl1 = t1;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                break;
            }
        }
    }
}
