// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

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
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Result Fn_7100099058(void*, u64) __asm__("Fn_7100099058");
Floats3f Fn_71002EA6A4(void*, u64) __asm__("Fn_71002EA6A4");
Floats3f Fn_7100947410(void*, u64) __asm__("Fn_7100947410");
Floats3f Fn_71009474BC(void*, u64) __asm__("Fn_71009474BC");
Floats3f Fn_71009475C8(void*, u64) __asm__("Fn_71009475C8");
Floats3f Fn_7100947750(void*, u64) __asm__("Fn_7100947750");
Floats4f Fn_Get9A16C(void*, u64) __asm__("_Z8Get9A16CP8Obj9A16CPh");
Result Fn_Init947284(void*, u64) __asm__("_Z10Init947284P9Obj947284Ph");
void Fn_Init947390(void*, void*, u64) __asm__("_Z10Init947390P9Obj947390PhS1_");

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
    u64 v0 = self->mUnk00;
    u64 v1 = At<u64>((void*)v0, 0x20);
    u64 r0 = ((u64 (*)(void*))v1)(self);
    u64 m18;
    if ((u32)r0 != 0x7u) {
        u32 t0 = (u32)((u32)r0 - 0x4u);
        u64 m11;
        if (t0 > 0x4u) {
            ret.mUnk0C = 0x0;  // cold
            m11 = r0;  // cold
        } else {
            u64 m4;
            switch (t0) {
            case 0:
                {
                    u64 v2 = self->mUnk00;
                    u64 v3 = At<u64>((void*)v2, 0x10);
                    new ((loc4 + 0x0)) Result(((Result (*)(void*, u64))v3)(self, a1));
                    Floats3f r2 = Fn_7100947750((loc4 + 0x0), a2);
                    ret.mUnk00 = r2.f0;
                    ret.mUnk04 = r2.f1;
                    ret.mUnk0C = 0x1;
                    ret.mUnk08 = r2.f2;
                    m4 = 0x0;
                }
                break;
            case 1:
                {
                    Floats4f r3 = Fn_Get9A16C(self, a1);
                    At<f32>(loc4, 0x0) = r3.f0;
                    At<f32>(loc4, 0x4) = r3.f1;
                    At<f32>(loc4, 0x8) = r3.f2;
                    At<f32>(loc4, 0xC) = r3.f3;
                    Floats3f r4 = Fn_7100947410((loc4 + 0x0), a2);
                    ret.mUnk00 = r4.f0;
                    ret.mUnk04 = r4.f1;
                    ret.mUnk0C = 0x1;
                    ret.mUnk08 = r4.f2;
                    m4 = 0x0;
                }
                break;
            case 2:
                {
                    Fn_Init947390((loc4 + 0x0), (u8*)self + 0x24, a1);
                    Floats3f r6 = Fn_71009475C8((loc4 + 0x0), a2);
                    ret.mUnk00 = r6.f0;
                    ret.mUnk04 = r6.f1;
                    ret.mUnk0C = 0x1;
                    ret.mUnk08 = r6.f2;
                    m4 = 0x0;
                }
                break;
            case 3:
                {
                    ret.mUnk0C = 0x0;
                    m4 = r0;
                }
                break;
            case 4:
                {
                    new ((loc4 + 0x0)) Result(Fn_7100099058(self, a1));
                    Floats3f r8 = Fn_71009474BC((loc4 + 0x0), a2);
                    ret.mUnk00 = r8.f0;
                    ret.mUnk04 = r8.f1;
                    ret.mUnk0C = 0x1;
                    ret.mUnk08 = r8.f2;
                    m4 = 0x0;
                }
                break;
            }
            m11 = m4;
        }
        m18 = m11;
    } else {
        new ((loc4 + 0x0)) Result(Fn_Init947284(self, a1));
        Floats3f r10 = Fn_71002EA6A4((loc4 + 0x0), a2);
        ret.mUnk00 = r10.f0;
        ret.mUnk04 = r10.f1;
        ret.mUnk0C = 0x1;
        ret.mUnk08 = r10.f2;
        m18 = 0x0;
    }
    return ret;
}

