// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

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

Result Fn_71009558E0(u64, void*) __asm__("Fn_71009558E0");
void Fn_7100955938(void*, void*) __asm__("Fn_7100955938");
void Fn_71009559DC(void*) __asm__("Fn_71009559DC");

struct Obj95575C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

void Init95575C(Obj95575C* self, u8* a1, u8* a2, u8* a3);

// 0x710095575C
void Init95575C(Obj95575C* self, u8* a1, u8* a2, u8* a3) {
    alignas(8) u8 loc18[0xC18];
    alignas(4) u8 locC[0xC];
    u64 v0 = self->mUnk00;
    new ((loc18 + 0x0)) Result(Fn_71009558E0(v0, a1));
    u32 v1 = At<u32>(loc18, 0x0);
    if (!(v1 == 0)) {
        f64 v2 = At<f64>(a1, 0xDF0);
        f64 v3 = At<f64>(a1, 0xEE8);
        f64 t0 = v2 - v3;
        f64 v4 = At<f64>(a1, 0xDF8);
        f64 v5 = At<f64>(a1, 0xEF0);
        f64 v6 = At<f64>(a1, 0xEF8);
        f32 v7 = At<f32>(loc18, 0x10);
        f64 t1 = v4 - v5;
        f64 v8 = At<f64>(a1, 0xE00);
        f32 v9 = At<f32>(loc18, 0x20);
        f32 v10 = At<f32>(loc18, 0x30);
        f32 t2 = (f32)t0;
        At<f32>(locC, 0x0) = v7;
        At<f32>(locC, 0x4) = v9;
        At<f32>(locC, 0x8) = v10;
        f64 t3 = v8 - v6;
        f32 t4 = (f32)t1;
        f32 t5 = v7 - t2;
        f32 t6 = (f32)t3;
        f32 t7 = v9 - t4;
        f32 t8 = v10 - t6;
        Fn_7100955938((u8*)a1 + 0xDD8, (locC + 0x0));
        f64 v11 = At<f64>(a2, 0xDF0);
        f64 v12 = At<f64>(a2, 0xEE8);
        f64 t9 = v11 - v12;
        f64 v13 = At<f64>(a2, 0xDF8);
        f64 v14 = At<f64>(a2, 0xEF0);
        f64 v15 = At<f64>(a2, 0xE00);
        f64 t10 = v13 - v14;
        f64 v16 = At<f64>(a2, 0xEF8);
        f64 t11 = v15 - v16;
        f32 t12 = (f32)t9;
        f32 t13 = (f32)t10;
        f32 t14 = (f32)t11;
        f32 t15 = t5 + t12;
        f32 t16 = t7 + t13;
        At<f32>(locC, 0x0) = t15;
        At<f32>(locC, 0x4) = t16;
        f32 t17 = t8 + t14;
        At<f32>(locC, 0x8) = t17;
        Fn_7100955938((u8*)a2 + 0xDD8, (locC + 0x0));
        f64 v17 = At<f64>(a3, 0xDF0);
        f64 v18 = At<f64>(a3, 0xEE8);
        f64 t18 = v17 - v18;
        f64 v19 = At<f64>(a3, 0xDF8);
        f64 v20 = At<f64>(a3, 0xEF0);
        f64 v21 = At<f64>(a3, 0xE00);
        f64 t19 = v19 - v20;
        f64 v22 = At<f64>(a3, 0xEF8);
        f64 t20 = v21 - v22;
        f32 t21 = (f32)t18;
        f32 t22 = (f32)t19;
        f32 t23 = (f32)t20;
        f32 t24 = t5 + t21;
        f32 t25 = t7 + t22;
        At<f32>(locC, 0x0) = t24;
        At<f32>(locC, 0x4) = t25;
        f32 t26 = t8 + t23;
        At<f32>(locC, 0x8) = t26;
        Fn_7100955938((u8*)a3 + 0xDD8, (locC + 0x0));
        u64 v23 = self->mUnk08;
        At<u8>((void*)v23, 0x0) = 0x1;
    }
    Fn_71009559DC((loc18 + 0x0));
}
