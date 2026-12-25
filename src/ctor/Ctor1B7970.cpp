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
Floats3f Fn_AxisOwner173D8C_GetLinkedAxis(u64, void*, u64) __asm__("_ZNK15AxisOwner173D8C13GetLinkedAxisEP11EntityWorldi");
u64 Fn_FindEntity1B7B20(void*, void*) __asm__("_Z16FindEntity1B7B20RK8ParamSetP11EntityWorld");
Result Fn_Pose1B7C1C_GetMatrix(u64) __asm__("_ZNK10Pose1B7C1C9GetMatrixEv");

struct Obj1B7970 {
    u8 mData[1];
};

Floats3f Fn_71001B7970(Obj1B7970* self, u8* a1) __asm__("Fn_71001B7970");

// 0x71001B7970
Floats3f Fn_71001B7970(Obj1B7970* self, u8* a1) {
    alignas(16) u8 frame[0x30];
    u64 v0 = At<u64>(a1, 0xF0);
    u64 v1 = (u64)(s32)At<u32>(a1, 0xE8);
    u64 m3;
    u64 m9;
    if ((u32)v1 == 0) {
        m3 = v0;
        goto tail0;
    }
    {
        u64 t0 = (u64)(v1 << 2);
        u64 l0 = v0;
        u64 l1 = t0;
        for (;;) {
            u32 v2 = At<u32>((void*)l0, 0x0);
            if (v2 == 0xA60A6693u) {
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
        u64 t2 = (u64)&((f32*)(v0))[v1];
        u64 m6;
        if (m3 == t2) {
            m6 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v3 = At<u64>(a1, 0xB0);
            u64 t3 = (u64)(m3 - v0);
            u64 t4 = (u64)(v3 + t3);
            m6 = t4;
        }
        m9 = m6;
    }
    tail1:;
    u32 v4 = At<u32>((void*)m9, 0x0);
    f32 m52;
    f32 m53;
    f32 m54;
    u64 m45;
    u64 m56;
    if (!((u32)(v4 + 0x1u) != 0)) {
        goto tail2;
    }
    {
        u64 t5 = (u64)((u64)v4 & 0x1FFFFull);
        u64 t6 = (u64)((u64)(u64)self + (t5 << 4));
        u64 t7 = (u64)((u8*)t6) + 0x570160ull;
        u64 v5 = At<u64>((void*)t7, 0x0);
        if (v5 == 0) {
            goto tail2;
        }
        u32 v6 = At<u32>((void*)v5, 0x18);
        if (v6 != v4) {
            goto tail2;
        }
        u32 v7 = (u32)At<u8>((void*)v5, 0x1C);
        u32 t8 = (u32)(v7 & 0x6u);
        if (t8 != 0x2u) {
            goto tail2;
        }
        u64 v8 = At<u64>((void*)v5, 0x0);
        u64 v9 = At<u64>((void*)v8, 0x10);
        u32 r0 = ((u32 (*)(u64))v9)(v5);
        if (r0 != 0xA60A6693u) {
            goto tail2;
        }
        u64 v10 = At<u64>((void*)v5, 0x0);
        u64 v11 = At<u64>((void*)v10, 0x10);
        u64 r1 = ((u64 (*)(u64))v11)(v5);
        if ((u32)r1 != 0xA60A6693u) {
            goto tail2;
        }
        u32 v12 = (u32)At<u8>((void*)v5, 0x118);
        f32 m15;
        f32 m16;
        f32 m17;
        u64 m19;
        if (v12 != 0) {
            f32 v13 = At<f32>((void*)v5, 0x10C);
            f32 v14 = At<f32>((void*)v5, 0x110);
            f32 v15 = At<f32>((void*)v5, 0x114);
            m15 = v13;
            m16 = v14;
            m17 = v15;
            m19 = r1;
        } else {
            u32 v16 = At<u32>((void*)v5, 0x104);
            Floats3f r2 = Fn_AxisOwner173D8C_GetLinkedAxis(v5, self, (u64)v16);
            u64 xj2_0 = JUNK_X(0);
            m15 = r2.f0;
            m16 = r2.f1;
            m17 = r2.f2;
            m19 = xj2_0;
        }
        m52 = m15;
        m53 = m16;
        m54 = m17;
        m56 = m19;
        goto tail8;
    }
    tail2:;
    {
        u64 r3 = Fn_FindEntity1B7B20(a1, self);
        if (r3 == 0) {
            m45 = r3;  // cold
            goto tail3;  // cold
        }
        u64 t9 = (u64)(self) + 0x6F02B8ull;
        u64 v17 = At<u64>((void*)t9, 0x0);
        if (v17 == 0) {
            m45 = r3;  // cold
            goto tail3;  // cold
        }
        u32 v18 = At<u32>((void*)r3, 0x140);
        if ((u32)(v18 + 0x1u) == 0) {
            m45 = r3;  // cold
            goto tail3;  // cold
        }
        u64 t10 = (u64)((u64)v18 & 0x7FFull);
        u64 t11 = (u64)&((u64*)(v17))[t10];
        u64 v19 = At<u64>((void*)t11, 0x10);
        if (v19 == 0) {
            m45 = v19;  // cold
            goto tail3;  // cold
        }
        u32 v20 = At<u32>((void*)v19, 0x0);
        if (v20 != v18) {
            m45 = v19;  // cold
            goto tail3;  // cold
        }
        new ((frame + 0x0)) Result(Fn_Pose1B7C1C_GetMatrix(v19));
        f32 v21 = At<f32>(frame, 0x8);
        f32 v22 = At<f32>(frame, 0x18);
        f32 v23 = At<f32>(frame, 0x28);
        m52 = v21;
        m53 = v22;
        m54 = v23;
        m56 = JUNK_X(0);
        goto tail8;
    }
    tail3:;
    {
        u64 v24 = At<u64>(a1, 0x38);
        f32 v25 = At<f32>((void*)v24, 0x8);
        f32 v26 = At<f32>((void*)v24, 0x18);
        f32 v27 = At<f32>((void*)v24, 0x28);
        m52 = v25;
        m53 = v26;
        m54 = v27;
        m56 = m45;
        goto tail8;
    }
    tail8:;
    return {m52, m53, m54};
}

