// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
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

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj3CC28C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

Floats3f Get3CC28C(Obj3CC28C* self, u64 a1);

// 0x71003CC28C
Floats3f Get3CC28C(Obj3CC28C* self, u64 a1) {
    alignas(16) u8 frame[0x10];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m3;
    u64 m9;
    if ((u32)v2 == 0) {
        m3 = v1;
        goto tail0;
    }
    {
        u64 t0 = (u64)(v2 << 2);
        u64 l0 = v1;
        u64 l1 = t0;
        for (;;) {
            u32 v3 = At<u32>((void*)l0, 0x0);
            if (v3 == 0xCEAFD99Cu) {
                m3 = l0;
                goto tail0;
            } else {
                u64 t1 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t1;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
        m9 = (u64)(u64)G_71013CE3C0;
        goto tail1;
    }
    tail0:;
    {
        u64 t2 = (u64)&((f32*)(v1))[v2];
        u64 m6;
        if (m3 == t2) {
            m6 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v4 = At<u64>((void*)v0, 0xB0);
            u64 t3 = (u64)(m3 - v1);
            u64 t4 = (u64)(v4 + t3);
            m6 = t4;
        }
        m9 = m6;
    }
    tail1:;
    u32 v5 = At<u32>((void*)m9, 0x0);
    f32 m62;
    f32 m63;
    f32 m66;
    u64 m47;
    u64 m72;
    if ((u32)(v5 + 0x1u) == 0) {
        m47 = (u64)(u64)self;  // cold
        goto tail2;  // cold
    }
    {
        u64 t5 = (u64)((u64)v5 & 0x1FFFFull);
        u64 t6 = (u64)((Stride<16>*)(u64)a1 + t5);
        u64 t7 = (u64)((u8*)t6) + 0x570160ull;
        u64 v6 = At<u64>((void*)t7, 0x0);
        if (v6 == 0) {
            m47 = (u64)(u64)self;  // cold
            goto tail2;  // cold
        }
        u32 v7 = At<u32>((void*)v6, 0x18);
        if (v7 != v5) {
            m47 = (u64)(u64)self;  // cold
            goto tail2;  // cold
        }
        u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
        u32 t8 = (u32)(v8 & 0x6u);
        if (t8 != 0x2u) {
            m47 = (u64)(u64)self;  // cold
            goto tail2;  // cold
        }
        u64 v9 = At<u64>((void*)v6, 0x0);
        u64 v10 = At<u64>((void*)v9, 0x10);
        u64 r0 = ((u64 (*)(u64))v10)(v6);
        if ((u32)r0 != 0xCEAFD99Cu) {
            m47 = r0;  // cold
            goto tail2;  // cold
        }
        u64 v11 = At<u64>((void*)v6, 0x0);
        u64 v12 = At<u64>((void*)v11, 0x10);
        u64 r1 = ((u64 (*)(u64))v12)(v6);
        if ((u32)r1 != 0xCEAFD99Cu) {
            m47 = r1;  // cold
            goto tail2;  // cold
        }
        u64 v13 = At<u64>((void*)v6, 0x98);
        f32 m22;
        f32 m23;
        f32 m24;
        u64 m19;
        u64 m26;
        if (!(v13 != 0)) {
            m19 = v13;
            goto tail6;
        }
        {
            u64 v14 = At<u64>((void*)v13, 0x0);
            u64 v15 = At<u64>((void*)v6, 0x20);
            u64 v16 = At<u64>((void*)v14, 0x18);
            new ((frame + 0x0)) Result(((Result (*)(u64, u64, u64, u64, u64))v16)(v13, a1, v15, 0xFFFFFFFF, 0x0));
            u32 v17 = (u32)At<u8>(frame, 0xC);
            if (v17 == 0) {
                m19 = JUNK_X(0);
                goto tail6;
            }
            f32 v18 = At<f32>(frame, 0x0);
            f32 v19 = At<f32>(frame, 0x4);
            f32 v20 = At<f32>(frame, 0x8);
            m22 = v18;
            m23 = v19;
            m24 = v20;
            m26 = JUNK_X(0);
            goto tail7;
        }
        tail6:;
        {
            u64 v21 = At<u64>((void*)v6, 0x20);
            u64 v22 = At<u64>((void*)v21, 0x38);
            f32 v23 = At<f32>((void*)v22, 0x44);
            f32 v24 = At<f32>((void*)v22, 0x3C);
            f32 v25 = At<f32>((void*)v22, 0x40);
            m22 = v24;
            m23 = v25;
            m24 = v23;
            m26 = m19;
        }
        tail7:;
        u64 v26 = At<u64>((void*)v6, 0x30);
        f32 v27 = At<f32>((void*)v26, 0x8);
        f32 v28 = At<f32>((void*)v26, 0xC);
        f32 v29 = At<f32>((void*)v26, 0x10);
        f32 m29;
        f32 m30;
        f32 m33;
        if (!(v27 == 0.0f)) {
            goto tail8;
        }
        {
            if (!(v28 == 0.0f)) {
                goto tail8;
            }
            if (!(v29 == 0.0f)) {
                goto tail8;
            }
            m29 = m22;
            m30 = m23;
            m33 = m24;
            goto tail10;
        }
        tail8:;
        {
            u64 v30 = At<u64>((void*)v6, 0x20);
            u64 v31 = At<u64>((void*)v30, 0x38);
            f32 v32 = At<f32>((void*)v31, 0x0);
            f32 v33 = At<f32>((void*)v31, 0x4);
            f32 t9 = v28 * v33;
            f32 v34 = At<f32>((void*)v31, 0x8);
            f32 t10 = __builtin_elementwise_fma(v32, v27, t9);
            f32 t11 = __builtin_elementwise_fma(v34, v29, t10);
            f32 v35 = At<f32>((void*)v31, 0x10);
            f32 v36 = At<f32>((void*)v31, 0x14);
            f32 t12 = v28 * v36;
            f32 v37 = At<f32>((void*)v31, 0x18);
            f32 t13 = __builtin_elementwise_fma(v35, v27, t12);
            f32 t14 = __builtin_elementwise_fma(v37, v29, t13);
            f32 v38 = At<f32>((void*)v31, 0x20);
            f32 v39 = At<f32>((void*)v31, 0x24);
            f32 t15 = m22 + t11;
            f32 t16 = v28 * v39;
            f32 t17 = __builtin_elementwise_fma(v38, v27, t16);
            f32 v40 = At<f32>((void*)v31, 0x28);
            f32 t18 = m23 + t14;
            f32 t19 = __builtin_elementwise_fma(v40, v29, t17);
            f32 t20 = m24 + t19;
            m29 = t15;
            m30 = t18;
            m33 = t20;
        }
        tail10:;
        m62 = m29;
        m63 = m30;
        m66 = m33;
        m72 = m26;
        goto tail11;
    }
    tail2:;
    {
        u64 v41 = At<u64>((void*)v0, 0x38);
        f32 v42 = At<f32>((void*)v41, 0x3C);
        f32 v43 = At<f32>((void*)v41, 0x40);
        f32 v44 = At<f32>((void*)v41, 0x44);
        m62 = v42;
        m63 = v43;
        m66 = v44;
        m72 = m47;
    }
    tail11:;
    return {m62, m63, m66};
}
