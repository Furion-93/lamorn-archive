// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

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

extern u8 G_71019E7C6C[] __asm__("g_71019E7C6C");
u64 Fn_7100065570(void*, void*, u64, u32) __asm__("Fn_7100065570");
Result Fn_7100193D20(void*) __asm__("Fn_7100193D20");
Floats3f Fn_Init1D28D0(void*, u64, void*, void*, u64, u64, u64, f32) __asm__("_Z10Init1D28D0P9Obj1D28D0fmmPhmmm");

struct Obj1D26DC {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
};

Floats3f Init1D26DC(Obj1D26DC* self, u8* a1, u64 a2, u64 a3);

// 0x71001D26DC
Floats3f Init1D26DC(Obj1D26DC* self, u8* a1, u64 a2, u64 a3) {
    alignas(16) u8 loc0[0x30];
    alignas(8) u8 loc38[0x8];
    new ((loc0 + 0x0)) Result(Fn_7100193D20(a1));
    u64 v0 = self->mUnk30;
    f32 v1 = At<f32>((void*)v0, 0x1B4);
    f32 v2 = At<f32>((void*)v0, 0x1B8);
    u32 v3 = At<u32>(G_71019E7C6C, 0);
    At<f32>(loc38, 0x0) = v1;
    At<f32>(loc38, 0x4) = v2;
    u64 r1 = Fn_7100065570(self, (u8*)a1 + 0x38, (u64)v3, 0x7D3512D7);
    f32 m67;
    f32 m68;
    f32 m61;
    u64 m48;
    u64 m69;
    if ((u32)((u32)r1 + 0x1u) == 0) {
        m48 = r1;
        goto tail0;
    }
    {
        u32 t0 = (u32)((u32)r1 & 0x1FFFFu);
        u64 t1 = (u64)((u64)(u64)a1 + ((u64)(u32)t0 << 4));
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v4 = At<u64>((void*)t2, 0x0);
        if (v4 == 0) {
            m48 = r1;
            goto tail0;
        }
        u32 v5 = At<u32>((void*)v4, 0x18);
        if (v5 != (u32)r1) {
            m48 = r1;
            goto tail0;
        }
        u32 v6 = (u32)At<u8>((void*)v4, 0x1C);
        u32 t3 = (u32)(v6 & 0x6u);
        if (t3 != 0x2u) {
            m48 = r1;
            goto tail0;
        }
        u64 v7 = At<u64>((void*)v4, 0x0);
        u64 v8 = At<u64>((void*)v7, 0x10);
        Pair2 p2 = ((Pair2 (*)(u64))v8)(v4);
        u64 r2 = p2.x;
        u64 y2 = p2.y;
        if ((u32)r2 != 0x7D3512D7u) {
            m48 = r2;
            goto tail0;
        }
        u64 v9 = At<u64>((void*)v4, 0xC0);
        u64 v10 = At<u64>((void*)v4, 0xC8);
        __atomic_add_fetch((u32*)((u8*)v10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u64 v11 = At<u64>((void*)v4, 0xD0);
        u64 v12 = At<u64>((void*)v4, 0xD8);
        __atomic_add_fetch((u32*)((u8*)v12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u32 t12 = (u32)(((v9 != 0x0ull) ? v11 == 0x0ull : 1) ? 1 : 0);
        u64 m12;
        u64 m13;
        u64 m14;
        f32 m9;
        f32 m10;
        f32 m6;
        u64 m11;
        if ((v9 != 0x0ull) ? v11 == 0x0ull : 1) {
            m12 = y2;  // cold
            m13 = v9;  // cold
            m14 = v11;  // cold
            m9 = 0.0f;  // cold
            m10 = 0.0f;  // cold
            m6 = 0.0f;  // cold
            m11 = r2;  // cold
        } else {
            u64 t13 = (u64)((u64)a3 & 0xFFFFFFFFull);
            Floats3f r3 = Fn_Init1D28D0(a1, a2, (loc38 + 0x0), (loc0 + 0x0), t13, v9, v11, 200.0f);
            u64 xj3_0 = JUNK_X(0);
            u64 xj3_1 = JUNK_X(1);
            m12 = xj3_1;
            m13 = 0x0;
            m14 = 0x0;
            m9 = r3.f0;
            m10 = r3.f1;
            m6 = r3.f2;
            m11 = xj3_0;
        }
        u32 m17;
        u32 t15 = __atomic_sub_fetch((u32*)((u8*)v12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m17 = t15;
        u64 m24;
        u64 m25;
        u64 m26;
        u64 m23;
        if ((s32)m17 <= (s32)0x0u) {
            u64 v13 = At<u64>((void*)v12, 0x0);  // warm 1
            u64 v14 = At<u64>((void*)v13, 0x8);  // warm 1
            Pair2 p4 = ((Pair2 (*)(u64, u64, u64, u64, u64, u64, u64))v14)(v12, m12, JUNK_X(2), JUNK_X(3), JUNK_X(4), m13, m14);  // warm 1
            u64 r4 = p4.x;  // warm 1
            u64 y4 = p4.y;  // warm 1
            m24 = y4;  // warm 1
            m25 = 0x0;  // warm 1
            m26 = 0x0;  // warm 1
            m23 = r4;  // warm 1
        } else {
            m24 = m12;
            m25 = m13;
            m26 = m14;
            m23 = m11;
        }
        u32 m29;
        u32 t19 = __atomic_sub_fetch((u32*)((u8*)v10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m29 = t19;
        u64 m35;
        if ((s32)m29 <= (s32)0x0u) {
            u64 v15 = At<u64>((void*)v10, 0x0);  // warm 1
            u64 v16 = At<u64>((void*)v15, 0x8);  // warm 1
            u64 r5 = ((u64 (*)(u64, u64, u64, u64, u64, u64, u64))v16)(v10, m24, JUNK_X(2), JUNK_X(3), JUNK_X(4), m25, m26);  // warm 1
            m35 = r5;  // warm 1
        } else {
            m35 = m23;
        }
        if (!(t12 == 0)) {
            m48 = m35;
            goto tail0;
        }
        m67 = m9;
        m68 = m10;
        m61 = m6;
        m69 = m35;
        goto tail5;
    }
    tail0:;
    {
        f32 v17 = At<f32>(loc0, 0x8);
        f32 v18 = At<f32>(loc0, 0xC);
        f32 v19 = At<f32>(loc0, 0x18);
        f32 v20 = At<f32>(loc0, 0x1C);
        f32 t22 = v17 * 200.0f;
        f32 v21 = At<f32>(loc0, 0x28);
        f32 v22 = At<f32>(loc0, 0x2C);
        f32 t23 = v19 * 200.0f;
        f32 t24 = v21 * 200.0f;
        f32 t25 = v18 + t22;
        f32 t26 = v20 + t23;
        f32 t27 = v22 + t24;
        m67 = t25;
        m68 = t26;
        m61 = t27;
        m69 = m48;
    }
    tail5:;
    return {m67, m68, m61};
}
