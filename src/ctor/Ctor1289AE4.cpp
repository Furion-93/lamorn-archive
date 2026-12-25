// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats2f {
    f32 f0, f1;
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

Floats2f Fn_71003832C8(u64, u64) __asm__("Fn_71003832C8");
Result Fn_71006672C0(void*, u64) __asm__("Fn_71006672C0");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj1289AE4 {
    u8 mPad0[0x100];
    u8 mUnk100;  // 0x100
};

Floats4f Get1289AE4(Obj1289AE4* self, u64 a1, u64 a2, u8* a3);

// 0x7101289AE4
Floats4f Get1289AE4(Obj1289AE4* self, u64 a1, u64 a2, u8* a3) {
    alignas(16) u8 frame[0x30];
    Floats2f r0 = Fn_71003832C8(a2, a1);
    u32 v0 = (u32)self->mUnk100;
    if (v0 == 0) {
        new ((frame + 0x0)) Result(Fn_71006672C0(self, a1));  // cold
    } else {
        Fn_memcpy((frame + 0x0), (u8*)self + 0xD0, 0x30);
    }
    f32 v1 = At<f32>(frame, 0x0);
    f32 v2 = At<f32>(frame, 0x4);
    f32 t0 = r0.f1 * v2;
    f32 v3 = At<f32>(frame, 0x10);
    f32 v4 = At<f32>(frame, 0x14);
    f32 t1 = r0.f1 * v4;
    f32 v5 = At<f32>(frame, 0x20);
    f32 v6 = At<f32>(frame, 0x24);
    f32 t2 = r0.f1 * v6;
    f32 t3 = r0.f0 * v1;
    f32 t4 = r0.f0 * v3;
    f32 t5 = r0.f0 * v5;
    f32 v7 = At<f32>(a3, 0x10);
    f32 t6 = t0 - t3;
    f32 t7 = t1 - t4;
    f32 v8 = At<f32>(a3, 0x4);
    f32 t8 = t2 - t5;
    f32 v9 = At<f32>(a3, 0x1C);
    f32 t9 = t7 * v7;
    f32 t10 = __builtin_elementwise_fma(t6, v8, t9);
    f32 t11 = __builtin_elementwise_fma(t8, v9, t10);
    f32 t12 = v8 * t11;
    f32 t13 = v7 * t11;
    f32 t14 = v9 * t11;
    f32 t15 = t6 - t12;
    f32 t16 = t7 - t13;
    f32 t17 = t8 - t14;
    return {t15, t16, t17, t12};
}
