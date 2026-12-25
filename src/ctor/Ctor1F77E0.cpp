// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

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

extern ENGINE_API u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Result Fn_NodeMatrixA7714(u64, u64) __asm__("_Z15NodeMatrixA7714PKhj");

struct Obj1F77E0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

Floats3f Fn_71001F77E0(Obj1F77E0* self, u64 a1, f32 f0, f32 f1, f32 f2) __asm__("Fn_71001F77E0");

// 0x71001F77E0
Floats3f Fn_71001F77E0(Obj1F77E0* self, u64 a1, f32 f0, f32 f1, f32 f2) {
    alignas(16) u8 frame[0x30];
    u64 v0 = self->mUnk20;
    u32 v1 = At<u32>((void*)v0, 0xF8);
    u64 m10;
    u64 m5;
    u64 m7;
    u64 m16;
    u64 m30;
    f32 m23;
    f32 m24;
    u64 m60;
    u32 m59;
    u64 m57;
    u64 m79;
    u32 m78;
    u32 m102;
    u64 m80;
    u64 m104;
    void* m77;
    void* m101;
    u32 m112;
    u32 m76;
    u32 m100;
    u64 m86;
    u64 m110;
    f32 m172;
    f32 m164;
    f32 m166;
    u64 m53;
    u64 m75;
    u64 m99;
    u64 m0;
    u64 m4;
    u64 m14;
    u64 m142;
    u64 m174;
    if (v1 == 0) {
        m0 = (u64)(u64)self;  // cold
        goto tail0;  // cold
    } else {
        u64 v2 = At<u64>((void*)v0, 0x120);  // cold
        u64 v3 = At<u64>((void*)v2, 0x0);  // cold
        if (v3 == 0) {  // cold
            m0 = v3;  // cold
            goto tail0;  // cold
        } else {  // cold
            m30 = v3;
            m23 = f1;
            m24 = f2;
            goto tail3;
        }
    }
    tail0:;
    {
        u64 v4 = At<u64>((void*)v0, 0xD0);
        u64 v5 = (u64)(s32)At<u32>((void*)v0, 0xC8);
        if ((u32)v5 == 0) {
            m10 = v4;
            m5 = v5;
            m7 = v4;
            m4 = m0;
            goto tail1;
        }
        u64 t0 = (u64)(v5 << 2);
        u64 l0 = v4;
        u64 l1 = t0;
        for (;;) {
            u32 v6 = At<u32>((void*)l0, 0x0);
            if (v6 == 0xDF31EC16u) {
                m10 = v4;
                m5 = v5;
                m7 = l0;
                m4 = m0;
                goto tail1;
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
        m16 = (u64)(u64)G_71013CE3C0;
        m14 = m0;
        goto tail2;
    }
    tail1:;
    {
        u64 t2 = (u64)&((f32*)(m10))[m5];
        u64 m11;
        if (m7 != t2) {
            u64 v7 = At<u64>((void*)v0, 0xB0);
            u64 t3 = (u64)(m7 - m10);
            u64 t4 = (u64)(v7 + t3);
            m11 = t4;
        } else {
            m11 = (u64)(u64)G_71013CE3C0;
        }
        m16 = m11;
        m14 = m4;
        goto tail2;
    }
    tail2:;
    {
        u32 v8 = At<u32>((void*)m16, 0x0);
        if ((u32)(v8 + 0x1u) == 0) {
            m142 = m14;
            goto tail7;
        }
        EntityBase* ent0 = FindAliveTypedEntity((EntityWorld*)a1, v8, 0xDF31EC16u);
        if (!ent0) {
            m142 = m14;
            goto tail7;
        } else {
            u64 v9 = (u64)ent0;
            u64 v14 = At<u64>((void*)v9, 0x148);
            if (v14 != 0) {
                m30 = v14;
                m23 = 0.0f;
                m24 = 0.0f;
                goto tail3;
            }
            m172 = 0.0f;
            m164 = 0.0f;
            m166 = 0.0f;
            m174 = v14;
            goto tail9;
        }
    }
    tail3:;
    {
        u64 v15 = At<u64>((void*)m30, 0x0);
        u64 v16 = At<u64>((void*)v15, 0x90);
        u64 r1 = ((u64 (*)(u64, f32, f32, f32))v16)(m30, JUNK_S(0), m23, m24);
        if (r1 == 0) {
            m142 = r1;
            goto tail7;
        } else {
            u64 v17 = self->mUnk30;
            u32 v18 = At<u32>((void*)v17, 0xD0);
            u32 m48;
            if ((s32)v18 < (s32)0x1u) {
                m48 = 0x811C9DC5;
            } else {
                u64 v19 = At<u64>((void*)v17, 0xC0);
                u32 m44;
                u64 l2 = (u64)v18;
                u64 l3 = v19;
                u64 l4 = 0x811C9DC5;
                for (;;) {
                    u32 v20 = (u32)At<u8>((void*)l3, 0x0);
                    u32 t9 = (u32)((u32)l2 - 0x1u);
                    u32 t10 = (u32)((u32)l4 ^ v20);
                    u32 t11 = (u32)(t10 * 0x1000193u);
                    if ((u32)l2 != 0x1u) {
                        u64 nl2 = (u64)t9;
                        u64 nl3 = (u64)((u64)l3 + 0x1);
                        u64 nl4 = (u64)t11;
                        l2 = nl2;
                        l3 = nl3;
                        l4 = nl4;
                        continue;
                    } else {
                        m44 = t11;
                        break;
                    }
                }
                m48 = m44;
            }
            m60 = r1;
            m59 = m48;
            m57 = v17;
            m53 = r1;
            goto tail4;
        }
    }
    tail4:;
    {
        u64 v21 = At<u64>((void*)m60, 0x8);
        u64 v22 = At<u64>((void*)v21, 0x18);
        u64 v23 = At<u64>((void*)v22, 0x18);
        u64 v24 = At<u64>((void*)v23, 0x8);
        u32 v25 = (u32)At<u16>((void*)v24, 0x0);
        u32 m66;
        if ((u64)v25 == 0) {
            m66 = 0xFFFFFFFF;  // cold
        } else {
            u32 m62;
            u64 l5 = (u64)((u64)v23 + 0x10);
            u64 l6 = (u64)((u64)v24 + 0x8);
            u64 l7 = (u64)v25;
            for (;;) {
                u32 v26 = At<u32>((void*)l6, 0x0);
                if (v26 == m59) {
                    u32 v27 = At<u32>((void*)l5, 0x0);
                    m62 = v27;
                    break;
                } else {
                    u64 t12 = (u64)(l7 - 0x1ull);
                    if (l7 != 0x1ull) {
                        u64 nl5 = (u64)((u64)l5 + 0x4);
                        u64 nl6 = (u64)((u64)l6 + 0x4);
                        u64 nl7 = t12;
                        l5 = nl5;
                        l6 = nl6;
                        l7 = nl7;
                        continue;
                    } else {
                        m62 = 0xFFFFFFFF;
                        break;
                    }
                }
            }
            m66 = m62;
        }
        m79 = m57;
        m78 = v25;
        m80 = v23;
        m77 = (u8*)v24 + 0x8;
        m76 = m66;
        m86 = m60;
        m75 = m53;
        goto tail5;
    }
    tail5:;
    {
        u32 v28 = At<u32>((void*)m79, 0xE8);
        u32 m94;
        if ((s32)v28 < (s32)0x1u) {
            m94 = 0x811C9DC5;
        } else {
            u64 v29 = At<u64>((void*)m79, 0xD8);
            u32 m90;
            u64 l8 = v29;
            u64 l9 = (u64)v28;
            u64 l10 = 0x811C9DC5;
            for (;;) {
                u32 v30 = (u32)At<u8>((void*)l8, 0x0);
                u32 t13 = (u32)((u32)l9 - 0x1u);
                u32 t14 = (u32)((u32)l10 ^ v30);
                u32 t15 = (u32)(t14 * 0x1000193u);
                if ((u32)l9 != 0x1u) {
                    u64 nl8 = (u64)((u64)l8 + 0x1);
                    u64 nl9 = (u64)t13;
                    u64 nl10 = (u64)t15;
                    l8 = nl8;
                    l9 = nl9;
                    l10 = nl10;
                    continue;
                } else {
                    m90 = t15;
                    break;
                }
            }
            m94 = m90;
        }
        m102 = m78;
        m104 = m80;
        m101 = m77;
        m112 = m94;
        m100 = m76;
        m110 = m86;
        m99 = m75;
        goto tail6;
    }
    tail6:;
    {
        if (m102 == 0) {
            m142 = m99;
            goto tail7;
        }
        f32 m118;
        f32 m114;
        f32 m116;
        u64 m120;
        u64 l11 = (u64)(u64)m101;
        u64 l12 = (u64)m102;
        u64 l13 = (u64)((u64)m104 + 0x10);
        for (;;) {
            u32 v31 = At<u32>((void*)l11, 0x0);
            if (v31 == m112) {
                if ((u32)(m100 + 0x1u) == 0) {
                    m142 = m99;
                    goto tail7;
                } else {
                    u32 v32 = At<u32>((void*)l13, 0x0);
                    if ((u32)(v32 + 0x1u) == 0) {
                        m118 = 0.0f;
                        m114 = 0.0f;
                        m116 = 0.0f;
                        m120 = m99;
                        break;
                    } else {
                        new ((frame + 0x0)) Result(Fn_NodeMatrixA7714(m110, (u64)m100));
                        f32 v33 = At<f32>(frame, 0xC);
                        f32 v34 = At<f32>(frame, 0x1C);
                        f32 v35 = At<f32>(frame, 0x2C);
                        new ((frame + 0x0)) Result(Fn_NodeMatrixA7714(m110, (u64)v32));
                        f32 v36 = At<f32>(frame, 0xC);
                        f32 t16 = v36 - v33;
                        f32 v37 = At<f32>(frame, 0x1C);
                        f32 v38 = At<f32>(frame, 0x2C);
                        f32 t17 = v37 - v34;
                        f32 t18 = v38 - v35;
                        m118 = t16;
                        m114 = t17;
                        m116 = t18;
                        m120 = JUNK_X(0);
                        break;
                    }
                }
            } else {
                u64 t19 = (u64)(l12 - 0x1ull);
                if (l12 != 0x1ull) {
                    u64 nl11 = (u64)((u64)l11 + 0x4);
                    u64 nl12 = t19;
                    u64 nl13 = (u64)((u64)l13 + 0x4);
                    l11 = nl11;
                    l12 = nl12;
                    l13 = nl13;
                    continue;
                } else {
                    m142 = m99;
                    goto tail7;
                }
            }
        }
        m172 = m118;
        m164 = m114;
        m166 = m116;
        m174 = m120;
        goto tail9;
    }
    tail7:;
    {
        m172 = 0.0f;
        m164 = 0.0f;
        m166 = 0.0f;
        m174 = m142;
        goto tail9;
    }
    tail9:;
    return {m172, m164, m166};
}
