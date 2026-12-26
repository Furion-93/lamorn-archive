// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_7100572364(void*, void*) __asm__("Fn_7100572364");
Pair2 Fn_71005723D8(void*, u64) __asm__("Fn_71005723D8");
void Init572540(void*, u64) __asm__("_Z10Init572540P9Obj572540m");
void Init572630(void*, u64) __asm__("_Z10Init572630P9Obj572630m");
u64 Init572720(void*, u64) __asm__("_Z10Init572720P9Obj572720m");
void Init6829F0(u64, void*, void*) __asm__("_Z10Init6829F0P9Obj6829F0PhS1_");
u64 Init682AF4(void*, u64) __asm__("_Z10Init682AF4P9Obj682AF4");

struct Obj572278 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
};

void Fn_7100572278(Obj572278* self) __asm__("Fn_7100572278");

// 0x7100572278
void Fn_7100572278(Obj572278* self) {
    alignas(16) u8 frame[0x40];
    u64 v1 = (u64)(s32)At<u32>(self->mUnk30, 0x18);
    Init572540((u8*)self + 0x40, v1);
    Init572540((u8*)self + 0x50, v1);
    Init572630((u8*)self + 0x70, v1);
    Init572720((u8*)self + 0x60, v1);
    u64 v2 = self->mUnk30;
    u64 v3 = (u64)(s32)At<u32>(v2, 0x18);
    if ((u32)v3 != 0) {
        u64 v4 = At<u64>(v2, 0x20);
        u64 t0 = (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x2C0u;
        u64 l0 = v4;
        u64 l1 = t0;
        for (;;) {
            At<u64>(frame, 0x30) = 0;
            At<u64>(frame, 0x38) = 0;
            At<u64>(frame, 0x20) = 0;
            At<u64>(frame, 0x28) = 0;
            At<u64>(frame, 0x10) = 0;
            At<u64>(frame, 0x18) = 0;
            At<u64>(frame, 0) = 0;
            At<u64>(frame, 0x8) = 0;
            Init6829F0(l0, frame + 0x20, frame);
            Fn_7100572364((u8*)self + 0x40, frame + 0x20);
            Fn_7100572364((u8*)self + 0x50, frame);
            Pair2 p7 = Fn_71005723D8((u8*)self + 0x70, l0);
            Init682AF4((u8*)self + 0x60, p7.y);
            u64 t1 = l1 - 0x2C0ull;
            if (l1 == 0x2C0ull) {
                break;
            }
            l0 = (u64)l0 + 0x2C0;
            l1 = t1;
        }
    }
}
