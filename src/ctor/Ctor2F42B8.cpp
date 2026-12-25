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

Result Fn_Init2F45BC(void*, u64) __asm__("_Z10Init2F45BCP9Obj2F45BCm");

struct Obj2F42B8 {
    u8 mPad0[0xDA4];
    u32 mUnkDA4;  // 0xDA4
};

struct Vec3_2F42B8 {
    f32 x, y, z;
};

Vec3_2F42B8 Fn_71002F42B8(Obj2F42B8* self, u64 a1) __asm__("Fn_71002F42B8");

// 0x71002F42B8
Vec3_2F42B8 Fn_71002F42B8(Obj2F42B8* self, u64 a1) {
    alignas(16) u8 frame[0x30];
    u32 v0 = self->mUnkDA4;
    f32 m85, n85, o85;
    if ((u32)(v0 + 0x1u) == 0) {
        new ((frame + 0x0)) Result(Fn_Init2F45BC(self, a1));  // cold
        f32 v1 = At<f32>(frame, 0xC);  // cold
        f32 v2 = At<f32>(frame, 0x1C);  // cold
        f32 v3 = At<f32>(frame, 0x2C);  // cold
        m85 = v1;  // cold
        n85 = v2;  // cold
        o85 = v3;  // cold
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v4 = At<u64>((void*)t2, 0x0);
        u64 m30;
        if (v4 == 0) {
            goto tail0;  // cold
        }
        {
            u32 v5 = At<u32>((void*)v4, 0x18);
            if (v5 != v0) {
                goto tail0;  // cold
            }
            u32 v6 = (u32)At<u8>((void*)v4, 0x1C);
            u32 t3 = (u32)(v6 & 0x6u);
            if (t3 != 0x2u) {
                goto tail0;  // cold
            }
            u64 v7 = At<u64>((void*)v4, 0x0);
            u64 v8 = At<u64>((void*)v7, 0x10);
            u64 r1 = ((u64 (*)(u64))v8)(v4);
            if ((u32)r1 != 0xCEAFD99Cu) {
                goto tail0;  // cold
            }
            m30 = v4;
            goto tail2;
        }
        tail0:;
        {
            m30 = 0x0;
        }
        tail2:;
        u64 v9 = At<u64>((void*)m30, 0x98);
        f32 m57;
        f32 m58;
        f32 m59;
        if (!(v9 != 0)) {
            goto tail3;
        }
        {
            u64 v10 = At<u64>((void*)v9, 0x0);
            u64 v11 = At<u64>((void*)m30, 0x20);
            u64 v12 = At<u64>((void*)v10, 0x18);
            new ((frame + 0x0)) Result(((Result (*)(u64, u64, u64, u64, u64))v12)(v9, a1, v11, 0xFFFFFFFF, 0x0));
            u32 v13 = (u32)At<u8>(frame, 0xC);
            if (v13 == 0) {
                goto tail3;
            }
            f32 v14 = At<f32>(frame, 0x0);
            f32 v15 = At<f32>(frame, 0x4);
            f32 v16 = At<f32>(frame, 0x8);
            m57 = v14;
            m58 = v15;
            m59 = v16;
            goto tail4;
        }
        tail3:;
        {
            u64 v17 = At<u64>((void*)m30, 0x20);
            u64 v18 = At<u64>((void*)v17, 0x38);
            f32 v19 = At<f32>((void*)v18, 0x44);
            f32 v20 = At<f32>((void*)v18, 0x3C);
            f32 v21 = At<f32>((void*)v18, 0x40);
            m57 = v20;
            m58 = v21;
            m59 = v19;
        }
        tail4:;
        u64 v22 = At<u64>((void*)m30, 0x30);
        f32 v23 = At<f32>((void*)v22, 0x8);
        f32 v24 = At<f32>((void*)v22, 0xC);
        f32 v25 = At<f32>((void*)v22, 0x10);
        f32 m75, n75, o75;
        if (!(v23 == 0.0f)) {
            goto tail5;
        }
        {
            if (!(v24 == 0.0f)) {
                goto tail5;
            }
            if (!(v25 == 0.0f)) {
                goto tail5;
            }
            m75 = m57;
            n75 = m58;
            o75 = m59;
            goto tail7;
        }
        tail5:;
        {
            u64 v26 = At<u64>((void*)m30, 0x20);
            u64 v27 = At<u64>((void*)v26, 0x38);
            f32 v28 = At<f32>((void*)v27, 0x0);
            f32 v29 = At<f32>((void*)v27, 0x4);
            f32 t4 = v24 * v29;
            f32 v30 = At<f32>((void*)v27, 0x8);
            f32 t5 = __builtin_elementwise_fma(v28, v23, t4);
            f32 t6 = __builtin_elementwise_fma(v30, v25, t5);
            f32 v31 = At<f32>((void*)v27, 0x10);
            f32 v32 = At<f32>((void*)v27, 0x14);
            f32 t7 = v24 * v32;
            f32 v33 = At<f32>((void*)v27, 0x18);
            f32 t8 = __builtin_elementwise_fma(v31, v23, t7);
            f32 t9 = __builtin_elementwise_fma(v33, v25, t8);
            f32 v34 = At<f32>((void*)v27, 0x20);
            f32 v35 = At<f32>((void*)v27, 0x24);
            f32 t10 = m57 + t6;
            f32 t11 = v24 * v35;
            f32 t12 = __builtin_elementwise_fma(v34, v23, t11);
            f32 v36 = At<f32>((void*)v27, 0x28);
            f32 t13 = m58 + t9;
            f32 t14 = __builtin_elementwise_fma(v36, v25, t12);
            f32 t15 = m59 + t14;
            m75 = t10;
            n75 = t13;
            o75 = t15;
        }
        tail7:;
        m85 = m75;
        n85 = n75;
        o85 = o75;
    }
    return {m85, n85, o85};
}
