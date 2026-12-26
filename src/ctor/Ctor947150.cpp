// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Result ShapeBounds(void*, u64) __asm__("Fn_7100099058");
Floats3f Fn_71002EA6A4(void*, u64) __asm__("Fn_71002EA6A4");
Floats3f Fn_7100947410(void*, u64) __asm__("Fn_7100947410");
Floats3f Fn_71009474BC(void*, u64) __asm__("Fn_71009474BC");
Floats3f Fn_71009475C8(void*, u64) __asm__("Fn_71009475C8");
Floats3f Fn_7100947750(void*, u64) __asm__("Fn_7100947750");
Floats4f Get9A16C(void*, u64) __asm__("_Z8Get9A16CP8Obj9A16CPh");
Result Init947284(void*, u64) __asm__("_Z10Init947284P9Obj947284Ph");
void Init947390(void*, void*, u64) __asm__("_Z10Init947390P9Obj947390PhS1_");

struct Obj947150 {
    u64 mUnk00;  // 0x00
};

struct Ret947150 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    u8 mUnk0C;  // 0x0C
    u8 mPadD[0xB];
};

Ret947150 Fn_7100947150(Obj947150* self, u64 a1, u64 a2) __asm__("Fn_7100947150");

// 0x7100947150
Ret947150 Fn_7100947150(Obj947150* self, u64 a1, u64 a2) {
    alignas(4) u8 loc4[0x3C];
    Ret947150 ret;
    u64 r0 = ((u64 (*)(void*))At<u64>((u8*)self->mUnk00, 0x20))(self);
    if ((u32)r0 != 7) {
        u32 t0 = (u32)r0 - 4;
        if (t0 > 4) {
            ret.mUnk0C = 0;  // cold
        } else {
            switch (t0) {
            case 0:
                {
                    new (loc4) Result(((Result (*)(void*, u64))At<u64>((u8*)self->mUnk00, 0x10))(self, a1));
                    Floats3f r2 = Fn_7100947750(loc4, a2);
                    ret.mUnk00 = r2.f0;
                    ret.mUnk04 = r2.f1;
                    ret.mUnk0C = 1;
                    ret.mUnk08 = r2.f2;
                }
                break;
            case 1:
                {
                    Floats4f r3 = Get9A16C(self, a1);
                    At<f32>(loc4, 0) = r3.f0;
                    At<f32>(loc4, 0x4) = r3.f1;
                    At<f32>(loc4, 0x8) = r3.f2;
                    At<f32>(loc4, 0xC) = r3.f3;
                    Floats3f r4 = Fn_7100947410(loc4, a2);
                    ret.mUnk00 = r4.f0;
                    ret.mUnk04 = r4.f1;
                    ret.mUnk0C = 1;
                    ret.mUnk08 = r4.f2;
                }
                break;
            case 2:
                {
                    Init947390(loc4, (u8*)self + 0x24, a1);
                    Floats3f r6 = Fn_71009475C8(loc4, a2);
                    ret.mUnk00 = r6.f0;
                    ret.mUnk04 = r6.f1;
                    ret.mUnk0C = 1;
                    ret.mUnk08 = r6.f2;
                }
                break;
            case 3:
                {
                    ret.mUnk0C = 0;
                }
                break;
            case 4:
                {
                    new (loc4) Result(ShapeBounds(self, a1));
                    Floats3f r8 = Fn_71009474BC(loc4, a2);
                    ret.mUnk00 = r8.f0;
                    ret.mUnk04 = r8.f1;
                    ret.mUnk0C = 1;
                    ret.mUnk08 = r8.f2;
                }
                break;
            }
        }
    } else {
        new (loc4) Result(Init947284(self, a1));
        Floats3f r10 = Fn_71002EA6A4(loc4, a2);
        ret.mUnk00 = r10.f0;
        ret.mUnk04 = r10.f1;
        ret.mUnk0C = 1;
        ret.mUnk08 = r10.f2;
    }
    return ret;
}
