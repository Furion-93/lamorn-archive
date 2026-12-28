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

[[gnu::always_inline]] inline void SetHit(Ret947150& ret, const Floats3f& at) {
    ret.mUnk00 = at.f0;
    ret.mUnk04 = at.f1;
    ret.mUnk0C = 1;
    ret.mUnk08 = at.f2;
}

Ret947150 Fn_7100947150(Obj947150* self, u64 a1, u64 a2) __asm__("Fn_7100947150");

// 0x7100947150
Ret947150 Fn_7100947150(Obj947150* self, u64 a1, u64 a2) {
    alignas(4) u8 shape[0x3C];
    Ret947150 ret;
    u64 kind = ((u64 (*)(void*))At<u64>((u8*)self->mUnk00, 0x20))(self);
    if ((u32)kind != 7) {
        s32 index = kind - 4;
        switch (index) {
            default:  // cold
                ret.mUnk0C = 0;  // cold
                break;  // cold
            case 0:
                new (shape) Result(((Result (*)(void*, u64))At<u64>((u8*)self->mUnk00, 0x10))(self, a1));
                SetHit(ret, Fn_7100947750(shape, a2));
                break;
            case 1: {
                Floats4f sphere = Get9A16C(self, a1);
                At<f32>(shape, 0) = sphere.f0;
                At<f32>(shape, 4) = sphere.f1;
                At<f32>(shape, 8) = sphere.f2;
                At<f32>(shape, 0xC) = sphere.f3;
                SetHit(ret, Fn_7100947410(shape, a2));
                break;
            }
            case 2:
                Init947390(shape, (u8*)self + 0x24, a1);
                SetHit(ret, Fn_71009475C8(shape, a2));
                break;
            case 3:
                ret.mUnk0C = 0;  // warm 10
                break;
            case 4:
                new (shape) Result(ShapeBounds(self, a1));  // warm 10
                SetHit(ret, Fn_71009474BC(shape, a2));  // warm 10
                break;
        }
    } else {
        new (shape) Result(Init947284(self, a1));
        SetHit(ret, Fn_71002EA6A4(shape, a2));
    }
    return ret;
}
