// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100837AD0(void*, u32) __asm__("Fn_7100837AD0");
u64 Fn_7100A624E8(u64, void*, u32, u64) __asm__("Fn_7100A624E8");
void Fn_Init1277310(u64, u64, f32) __asm__("_Z11Init1277310P10Obj1277310Phf");
void Fn_InitA62D70(u64, u64, f32) __asm__("_Z10InitA62D70P9ObjA62D70Phf");
u64 Fn_InitA62EF4(void*, void*, void*, u64, u64) __asm__("_Z10InitA62EF4P9ObjA62EF4mPhmm") NOCAPTURE;
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3") NOCAPTURE;
void Fn_memset(void*, int, u64) __asm__("memset");

struct ObjA62A90 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xA68];
    u64 mUnkAA0;  // 0xAA0
    u32 mUnkAA8;  // 0xAA8
    u8 mPadAAC[0x4];
    u64 mUnkAB0;  // 0xAB0
    u8 mPadAB8[0x30];
    u32 mUnkAE8;  // 0xAE8
    u8 mPadAEC[0x4];
    u64 mUnkAF0;  // 0xAF0
    u8 mPadAF8[0x18];
    u64 mUnkB10;  // 0xB10
    u8 mPadB18[0x574];
    u32 mUnk108C;  // 0x108C
};

u64 Fn_7100A62A90(ObjA62A90* self, u8* a1, u8* a2) __asm__("Fn_7100A62A90");

// 0x7100A62A90
u64 Fn_7100A62A90(ObjA62A90* self, u8* a1, u8* a2) {
    alignas(8) u8 loc8[0xC];
    alignas(4) u8 loc14[0xC];
    u32 v0 = self->mUnk108C;
    u32 v1 = self->mUnkAA8;
    u64 v2 = (u64)(s32)self->mUnkAE8;
    u32 t0 = (u32)(((s32)v0 < (s32)v1) ? v0 : v1);
    u64 m20;
    u64 m25;
    if ((u32)v2 == 0) {
        m20 = 0x0;  // cold
        m25 = 0x0;  // cold
    } else {
        u64 t1 = (u64)(v2 << 2);
        u64 t2 = (u64)(v2 & 0xFFFFFFFFull);
        u64 t3 = (u64)(t1 + 0xFull);
        u64 t4 = (u64)(t3 & 0xFFFFFFFFFFFFFFF0ull);
        u8* vla0 = (u8*)__builtin_alloca(t4);
        Fn_memset(vla0, 0xFF, t1);
        if (!((s32)(u32)t2 < (s32)0x1u)) {
            u64 v3 = self->mUnkAF0;
            u64 t5 = (u64)(t2 << 2);
            u64 v4 = self->mUnkAB0;
            u64 v5 = self->mUnkAA0;
            u64 l0 = 0x0;
            for (;;) {
                u64 t6 = (u64)((u8*)v3) + l0;
                u64 v6 = (u64)(s32)At<u32>((void*)t6, 0x0);
                if (!((s32)(u32)v6 >= (s32)v1)) {
                    u64 t7 = (u64)((u8*)v4) + (v6 << 2);
                    u64 v7 = (u64)(s32)At<u32>((void*)t7, 0x0);
                    u64 t8 = (u64)(v5 + (u64)(s64)(s32)(u32)v7 * (u64)(s64)(s32)0x8Cu);
                    u32 v8 = At<u32>((void*)t8, 0x7C);
                    u64 t9 = (u64)(vla0) + l0;
                    At<u32>((void*)t9, 0x0) = v8;
                }
                if (t5 != (u64)((u64)l0 + 0x4)) {
                    l0 = (u64)((u64)l0 + 0x4);
                    continue;
                } else {
                    break;
                }
            }
        }
        m20 = v2;
        m25 = (u64)(u64)vla0;
    }
    u64 v9 = self->mUnk30;
    At<u64>(loc8, 0x0) = m20;
    u32 v10 = At<u32>(a2, 0x0);
    u32 v11 = At<u32>((void*)v9, 0x98);
    void* m42;
    u64 m49;
    void* m51;
    u32 m52;
    u64 m38;
    void* m40;
    u32 m41;
    if (v10 == v11) {
        u64 t10 = (u64)(a1) + 0x6F0268ull;  // cold
        u64 v12 = At<u64>((void*)t10, 0x0);  // cold
        u64 v13 = At<u64>((void*)v12, 0x20);  // cold
        if (v13 == 0) {  // cold
            m42 = a1;  // cold
            goto tail0;  // cold
        }
        u64 v14 = self->mUnkB10;  // cold
        u64 t11 = (u64)(v14 + (u64)(s64)(s32)t0 * (u64)(s64)(s32)0xCu);  // cold
        Fn_Init1277310(v14, t11, JUNK_S(0));  // cold
        u64 v15 = self->mUnk20;  // cold
        At<u32>(loc14, 0x4) = 0x0;  // cold
        u64 v16 = At<u64>((void*)v13, 0x38);  // cold
        u64 v17 = At<u64>((void*)v15, 0x38);  // cold
        f32 v18 = At<f32>((void*)v16, 0x3C);  // cold
        f32 v19 = At<f32>((void*)v16, 0x44);  // cold
        f32 v20 = At<f32>((void*)v17, 0x3C);  // cold
        f32 v21 = At<f32>((void*)v17, 0x44);  // cold
        f32 t12 = v18 - v20;  // cold
        At<f32>(loc14, 0x0) = t12;  // cold
        f32 t13 = v19 - v21;  // cold
        At<f32>(loc14, 0x8) = t13;  // cold
        Floats3f r2 = Fn_SafeNormalized((loc14 + 0x0));  // cold
        At<f32>(loc14, 0x0) = r2.f0;  // cold
        At<f32>(loc14, 0x4) = r2.f1;  // cold
        At<f32>(loc14, 0x8) = r2.f2;  // cold
        u64 r3 = Fn_InitA62EF4(self, a1, (loc14 + 0x0), (u64)t0, 0x1);  // cold
        m38 = r3;  // cold
        m40 = a1;  // cold
        m41 = 0x6;  // cold
    } else {
        u32 v22 = At<u32>((void*)v9, 0x48);
        if (!(v10 == v22)) {
            m42 = a1;
            goto tail0;
        }
        u64 v23 = self->mUnkB10;
        u64 t14 = (u64)(v23 + (u64)(s64)(s32)t0 * (u64)(s64)(s32)0xCu);
        Fn_InitA62D70(v23, t14, JUNK_S(0));
        u64 v24 = self->mUnk20;
        At<u32>(loc14, 0x4) = 0x0;
        u64 v25 = At<u64>((void*)v24, 0x38);
        f32 v26 = At<f32>((void*)v25, 0x8);
        At<f32>(loc14, 0x0) = v26;
        f32 v27 = At<f32>((void*)v25, 0x28);
        At<f32>(loc14, 0x8) = v27;
        u64 r5 = Fn_InitA62EF4(self, a1, (loc14 + 0x0), (u64)t0, 0x0);
        m38 = r5;
        m40 = a1;
        m41 = 0x4;
    }
    m49 = m38;
    m51 = m40;
    m52 = m41;
    goto tail1;
    tail0:;
    {
        u64 v28 = self->mUnkB10;
        u64 t15 = (u64)(v28 + (u64)(s64)(s32)t0 * (u64)(s64)(s32)0xCu);
        Fn_InitA62D70(v28, t15, JUNK_S(0));
        u64 v29 = self->mUnk20;
        At<u32>(loc14, 0x4) = 0x0;
        u64 v30 = At<u64>((void*)v29, 0x38);
        f32 v31 = At<f32>((void*)v30, 0x8);
        At<f32>(loc14, 0x0) = v31;
        f32 v32 = At<f32>((void*)v30, 0x28);
        At<f32>(loc14, 0x8) = v32;
        u64 r7 = Fn_InitA62EF4(self, m42, (loc14 + 0x0), (u64)t0, 0x0);
        m49 = r7;
        m51 = m42;
        m52 = 0x5;
    }
    tail1:;
    u64 m70;
    if ((s32)t0 < (s32)0x1u) {
        m70 = m49;
    } else {
        u64 m63;
        u64 l1 = m49;
        u64 l2 = 0x0;
        for (;;) {
            u64 v33 = self->mUnkAB0;
            u64 v34 = self->mUnkAA0;
            u64 t16 = (u64)((u8*)v33) + (l2 << 2);
            u64 v35 = (u64)(s32)At<u32>((void*)t16, 0x0);
            u64 t17 = (u64)(v34 + (u64)(s64)(s32)(u32)v35 * (u64)(s64)(s32)0x8Cu);
            u32 v36 = At<u32>((void*)t17, 0x7C);
            u64 t18 = (u64)(t17 + 0x84ull);
            u64 r8 = Fn_7100837AD0(m51, (u64)v36);
            u64 m57;
            if (r8 == 0) {
                m57 = r8;
            } else {
                u64 v37 = self->mUnkB10;
                u64 v38 = (u64)(s32)At<u32>((void*)t18, 0x0);
                u64 t19 = (u64)(v37 + (u64)(s64)(s32)(u32)v38 * (u64)(s64)(s32)0xCu);
                u64 r9 = Fn_7100A624E8(r8, m51, (u64)m52, t19);
                m57 = r9;
            }
            At<u32>((void*)t18, 0x0) = (u32)l2;
            if ((u64)t0 != (u64)((u64)l2 + 0x1)) {
                u64 nl1 = m57;
                u64 nl2 = (u64)((u64)l2 + 0x1);
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m63 = m57;
                break;
            }
        }
        m70 = m63;
    }
    u64 v39 = At<u64>(loc8, 0x0);
    if (!((u32)v2 == 0)) {
        u32 v40 = self->mUnkAA8;  // cold
        if ((s32)v40 >= (s32)0x1u) {  // cold
            u64 t20 = (u64)(m25 + (v39 << 2));  // cold
            u64 t21 = (u64)(v39 << 2);  // cold
            u64 l3 = 0x0;  // cold
            u64 l4 = (u64)v40;  // cold
            for (;;) {  // cold
                u64 m78;  // cold
                u64 m90;  // cold
                if (v39 == 0) {  // cold
                    m78 = m25;  // cold
                    goto tail2;  // cold
                }
                {
                    u64 v41 = self->mUnkAB0;  // cold
                    u64 v42 = self->mUnkAA0;  // cold
                    u64 t22 = (u64)((u8*)v41) + (l3 << 2);  // cold
                    u64 v43 = (u64)(s32)At<u32>((void*)t22, 0x0);  // cold
                    u64 t23 = (u64)(v42 + (u64)(s64)(s32)(u32)v43 * (u64)(s64)(s32)0x8Cu);  // cold
                    u32 v44 = At<u32>((void*)t23, 0x7C);  // cold
                    u64 l5 = m25;  // cold
                    u64 l6 = t21;  // cold
                    for (;;) {  // cold
                        u32 v45 = At<u32>((void*)l5, 0x0);  // cold
                        if (v45 == v44) {  // cold
                            m78 = l5;  // cold
                            goto tail2;  // cold
                        } else {
                            u64 t24 = (u64)(l6 - 0x4ull);  // cold
                            if (l6 != 0x4ull) {  // cold
                                u64 nl5 = (u64)((u64)l5 + 0x4);  // cold
                                u64 nl6 = t24;  // cold
                                l5 = nl5;  // cold
                                l6 = nl6;  // cold
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    m90 = l4;  // cold
                    goto tail3;  // cold
                }
                tail2:;
                {
                    u64 m85;  // cold
                    if (m78 == t20) {  // cold
                        m85 = l4;  // cold
                    } else {
                        u32 v46 = self->mUnkAE8;  // cold
                        u64 t25 = (u64)(m78 - m25);  // cold
                        u64 t26 = (u64)(t25 >> 2);  // cold
                        u64 m82;  // cold
                        if ((s32)v46 <= (s32)(u32)t26) {  // cold
                            m82 = l4;  // cold
                        } else {
                            u64 v47 = self->mUnkAF0;  // cold
                            u64 t27 = (u64)((u8*)v47) + ((u64)(s32)(u32)t26 << 2);  // cold
                            At<u32>((void*)t27, 0x0) = (u32)l3;  // cold
                            u32 v48 = self->mUnkAA8;  // cold
                            m82 = (u64)v48;  // cold
                        }
                        m85 = m82;  // cold
                    }
                    m90 = m85;  // cold
                }
                tail3:;
                if ((s64)(u64)((u64)l3 + 0x1) < (s64)(u64)(s32)(u32)m90) {  // warm 1
                    u64 nl3 = (u64)((u64)l3 + 0x1);  // warm 1
                    u64 nl4 = m90;  // warm 1
                    l3 = nl3;  // warm 1
                    l4 = nl4;  // warm 1
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    return m70;
}
