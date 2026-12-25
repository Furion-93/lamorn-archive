// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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
extern u8 G_71013D66AC[] __asm__("g_71013D66AC");
void Fn_710017316C(void*) __asm__("Fn_710017316C");
void Fn_7100195890(u64, void*, u64, void*, void*) __asm__("Fn_7100195890");
u64 Fn_71001FCEE4(u64) __asm__("Fn_71001FCEE4");
u64 Fn_710072F2C0(u64, void*, u64, u64, f32, f32, f32) __asm__("Fn_710072F2C0");
u64 Fn_FindLinkedRecord(u64, void*) __asm__("_Z16FindLinkedRecordPK9ParamUserP11EntityWorld");
Result Fn_GuidSharedMap_Find(u64, void*) __asm__("_ZNK13GuidSharedMap4FindEPK4Guid");
void Fn_InitSoundSegment(void*, void*, void*) __asm__("_Z16InitSoundSegmentP12SoundSegmentPK9AudioVec3S3_");

struct Obj1FCAEC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

u32 Fn_71001FCAEC(Obj1FCAEC* self, u8* a1) __asm__("Fn_71001FCAEC");

// 0x71001FCAEC
u32 Fn_71001FCAEC(Obj1FCAEC* self, u8* a1) {
    alignas(8) u8 loc8[0x10];
    alignas(8) u8 loc18[0x2C8];
    At<u64>(loc18, 0x250) = 0x0;
    At<u64>(loc18, 0x258) = 0x0;
    At<u32>(loc18, 0x40) = 0x0;
    At<void*>(loc18, 0x260) = (loc18 + 0x4C);
    u64 v0 = At<u64>(a1, 0x6F0268);
    At<u8>(loc18, 0x44) = 0x0;
    u64 v1 = At<u64>((void*)v0, 0x7B0);
    u64 v2 = self->mUnk20;
    At<u32>(loc18, 0x48) = 0x0;
    u64 v3 = At<u64>((void*)v2, 0x38);
    new ((loc18 + 0x0)) Result(Fn_GuidSharedMap_Find(v1, G_71013D66AC));
    u64 v4 = At<u64>(loc18, 0x0);
    if (!(v4 == 0)) {
        Fn_7100195890(v4, (u8*)self + 0x60, v3, (u8*)v3 + 0x30, (loc18 + 0x40));
    }
    u64 v5 = At<u64>(loc18, 0x8);
    u32 m7;
    u32 t1 = __atomic_sub_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m7 = t1;
    if ((s32)m7 <= (s32)0x0u) {
        u64 v6 = At<u64>(loc18, 0x8);  // cold
        u64 v7 = At<u64>((void*)v6, 0x0);  // cold
        u64 v8 = At<u64>((void*)v7, 0x8);  // cold
        ((void (*)(u64))v8)(v6);  // cold
    }
    u64 v9 = self->mUnk20;
    u64 v10 = At<u64>((void*)v9, 0xF0);
    u64 v11 = (u64)(s32)At<u32>((void*)v9, 0xE8);
    u64 m20;
    u64 m27;
    if ((u32)v11 == 0) {
        m20 = v10;
        goto tail0;
    }
    {
        u64 t4 = (u64)(v11 << 2);
        u64 l0 = v10;
        u64 l1 = t4;
        for (;;) {
            u32 v12 = At<u32>((void*)l0, 0x0);
            if (v12 == 0x9007569Fu) {
                m20 = l0;
                goto tail0;
            } else {
                u64 t5 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t5;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
        m27 = (u64)(u64)G_71013CE3C0;
        goto tail1;
    }
    tail0:;
    {
        u64 t6 = (u64)&((f32*)(v10))[v11];
        u64 m23;
        if ((u8*)m20 == (u8*)t6) {
            m23 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v13 = At<u64>((void*)v9, 0xB0);
            u64 t7 = (u64)(m20 - v10);
            u64 t8 = (u64)(v13 + t7);
            m23 = t8;
        }
        m27 = m23;
    }
    tail1:;
    u32 v14 = At<u32>((void*)m27, 0x0);
    u64 m181;
    if ((u32)(v14 + 0x1u) == 0) {
        goto tail2;
    }
    {
        u64 t9 = (u64)((u64)v14 & 0x1FFFFull);
        u64 t10 = (u64)(t9 << 4);
        u64 t11 = (u64)((u8*)a1 + 0x570160) + t10;
        u64 v15 = At<u64>((void*)t11, 0x0);
        if (v15 == 0) {
            goto tail2;
        }
        u32 v16 = At<u32>((void*)v15, 0x18);
        if (v16 != v14) {
            goto tail2;
        }
        u32 v17 = (u32)At<u8>((void*)v15, 0x1C);
        u32 t12 = (u32)(v17 & 0x6u);
        if (t12 != 0x2u) {
            goto tail2;
        }
        u64 v18 = At<u64>((void*)v15, 0x0);
        u64 v19 = At<u64>((void*)v18, 0x10);
        u64 r3 = ((u64 (*)(u64))v19)(v15);
        if ((u32)r3 != 0x9007569Fu) {
            goto tail2;
        }
        u64 v20 = At<u64>((void*)v15, 0x0);
        u64 v21 = At<u64>((void*)v20, 0x10);
        u64 r4 = ((u64 (*)(u64))v21)(v15);
        if ((u32)r4 != 0x9007569Fu) {
            goto tail2;
        }
        u64 r5 = Fn_FindLinkedRecord(v15, a1);
        if (r5 == 0) {
            goto tail2;
        }
        u64 v22 = At<u64>((void*)r5, 0x168);
        u64 v23 = At<u64>((void*)v22, 0x0);
        u64 v24 = At<u64>((void*)v23, 0x18);
        new ((loc18 + 0x0)) Result(((Result (*)(u64))v24)(v22));
        f64 v25 = At<f64>((void*)r5, 0x28);
        f64 v26 = At<f64>((void*)r5, 0x30);
        f64 v27 = At<f64>((void*)r5, 0x38);
        f64 v28 = At<f64>((void*)r5, 0x120);
        f64 v29 = At<f64>((void*)r5, 0x128);
        f64 t13 = v26 - v29;
        f64 v30 = At<f64>((void*)r5, 0x130);
        u64 v31 = (u64)(s32)At<u32>(loc18, 0x40);
        f64 t14 = v25 - v28;
        f64 t15 = v27 - v30;
        f32 v32 = At<f32>(loc18, 0x0);
        f32 v33 = At<f32>(loc18, 0x4);
        f32 t16 = (f32)t13;
        f32 v34 = At<f32>(loc18, 0x8);
        f32 v35 = At<f32>(loc18, 0xC);
        f32 t17 = (f32)t14;
        f32 t18 = (f32)t15;
        f32 t19 = v33 + t16;
        f32 t20 = v32 + t17;
        f32 t21 = v35 + t17;
        f32 t22 = v34 + t18;
        f32 v36 = At<f32>(loc18, 0x10);
        f32 v37 = At<f32>(loc18, 0x14);
        f32 t23 = v37 + t18;
        f32 t24 = v36 + t16;
        f32 t25 = t20 + t21;
        f32 t26 = t22 + t23;
        f32 t27 = t19 + t24;
        f32 t28 = t25 * 0.5f;
        f32 t29 = t26 * 0.5f;
        f32 t30 = t27 * 0.5f;
        At<f32>(loc18, 0x3C) = t29;
        At<f32>(loc18, 0x34) = t28;
        At<f32>(loc18, 0x38) = t30;
        if (!((u32)v31 != 0)) {
            goto tail2;
        }
        At<void*>(loc8, 0x0) = (u8*)a1 + 0x570160;
        At<u64>(loc8, 0x8) = r5;
        u64 t31 = (u64)(v31 << 2);
        u64 v38 = At<u64>(loc18, 0x260);
        u64 m140;
        f32 l2 = t28;
        f32 l3 = 3.4028234663852886e+38f;
        u64 l4 = 0xFFFFFFFF;
        u64 l5 = t31;
        u64 l6 = v38;
        for (;;) {  // warm 1
            u64 nl6 = (u64)((u64)l6 + 0x4);
            u32 v39 = At<u32>((void*)l6, 0x0);  // warm 1
            f32 m123;  // warm 1
            u64 m126;  // warm 1
            if ((u32)(v39 + 0x1u) == 0) {  // warm 1
                m123 = l3;  // warm 1
                m126 = l4;  // warm 1
            } else {
                u64 t32 = (u64)((u64)v39 & 0x1FFFFull);  // warm 1
                u64 t33 = (u64)(t32 << 4);  // warm 1
                u64 v40 = At<u64>(loc8, 0x0);  // warm 1
                u64 t34 = (u64)((u8*)v40) + t33;  // warm 1
                u64 v41 = At<u64>((void*)t34, 0x0);  // warm 1
                f32 m110;  // warm 1
                u64 m113;  // warm 1
                if (v41 == 0) {  // warm 1
                    m110 = l3;  // warm 1
                    m113 = l4;  // warm 1
                } else {
                    u32 v42 = At<u32>((void*)v41, 0x18);  // warm 1
                    f32 m97;  // warm 1
                    u64 m100;  // warm 1
                    if (v42 != v39) {  // warm 1
                        m97 = l3;  // warm 1
                        m100 = l4;  // warm 1
                    } else {
                        u32 v43 = (u32)At<u8>((void*)v41, 0x1C);  // warm 1
                        u32 t35 = (u32)(v43 & 0x6u);  // warm 1
                        f32 m84;  // warm 1
                        u64 m87;  // warm 1
                        if (t35 != 0x2u) {  // warm 1
                            m84 = l3;  // warm 1
                            m87 = l4;  // warm 1
                        } else {
                            u64 v44 = At<u64>((void*)v41, 0x0);  // warm 1
                            u64 v45 = At<u64>((void*)v44, 0x10);  // warm 1
                            u64 r7 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v45)(v41, l2, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));  // warm 1
                            f32 m72;  // warm 1
                            u64 m75;  // warm 1
                            if ((u32)r7 != 0x2E8FBBECu) {  // warm 1
                                m72 = l3;  // warm 1
                                m75 = l4;  // warm 1
                            } else {
                                u32 v46 = (u32)At<u8>((void*)v41, 0xE4);  // warm 1
                                f32 m60;  // warm 1
                                u64 m63;  // warm 1
                                if (v46 == 0) {  // warm 1
                                    m60 = l3;  // warm 1
                                    m63 = l4;  // warm 1
                                } else {
                                    u64 r8 = Fn_71001FCEE4(v41);  // warm 1
                                    f32 m48;  // warm 1
                                    u64 m51;  // warm 1
                                    if ((((u32)r8 >> 0) & 1) == 0) {  // warm 1
                                        goto tail3;  // warm 1
                                    }
                                    {
                                        u64 v47 = At<u64>((void*)v41, 0x20);  // warm 1
                                        u64 v48 = At<u64>((void*)v47, 0x38);  // warm 1
                                        Fn_InitSoundSegment((loc18 + 0x0), (loc18 + 0x34), (u8*)v48 + 0x3C);  // warm 1
                                        u64 v49 = At<u64>(a1, 0x6F02B8);  // warm 1
                                        u64 m37;  // warm 1
                                        if (v49 == 0) {  // warm 1
                                            Fn_710017316C(a1);  // warm 1
                                            u64 v50 = At<u64>(a1, 0x6F02B8);  // warm 1
                                            m37 = v50;  // warm 1
                                        } else {
                                            m37 = v49;  // warm 1
                                        }
                                        u64 v51 = At<u64>(loc8, 0x8);  // warm 1
                                        u64 v52 = At<u64>((void*)v51, 0x198);  // warm 1
                                        u32 v53 = At<u32>((void*)v51, 0x0);  // warm 1
                                        u64 r11 = Fn_710072F2C0(m37, (loc18 + 0x0), v52, (u64)v53, JUNK_S(0), JUNK_S(1), JUNK_S(2));  // warm 1
                                        if (!((u32)r11 != 0)) {  // warm 1
                                            goto tail3;  // warm 1
                                        }
                                        m48 = l3;  // warm 1
                                        m51 = l4;  // warm 1
                                        goto tail4;  // warm 1
                                    }
                                    tail3:;  // warm 1
                                    {
                                        u64 v54 = At<u64>((void*)v41, 0x20);  // warm 1
                                        f32 v55 = At<f32>(loc18, 0x34);  // warm 1
                                        f32 v56 = At<f32>(loc18, 0x38);  // warm 1
                                        u64 v57 = At<u64>((void*)v54, 0x38);  // warm 1
                                        f32 v58 = At<f32>((void*)v57, 0x3C);  // warm 1
                                        f32 v59 = At<f32>((void*)v57, 0x40);  // warm 1
                                        f32 t36 = v59 - v56;  // warm 1
                                        f32 v60 = At<f32>(loc18, 0x3C);  // warm 1
                                        f32 t37 = v58 - v55;  // warm 1
                                        f32 v61 = At<f32>((void*)v57, 0x44);  // warm 1
                                        u64 v62 = At<u64>(loc8, 0x8);  // warm 1
                                        f32 t38 = v61 - v60;  // warm 1
                                        f32 v63 = At<f32>((void*)v62, 0x84);  // warm 1
                                        f32 v64 = At<f32>((void*)v62, 0x88);  // warm 1
                                        f32 t39 = t36 * t36;  // warm 1
                                        f32 t40 = __builtin_elementwise_fma(t37, t37, t39);  // warm 1
                                        f32 t41 = t36 * v64;  // warm 1
                                        f32 v65 = At<f32>((void*)v62, 0x8C);  // warm 1
                                        f32 t42 = __builtin_elementwise_fma(v63, t37, t41);  // warm 1
                                        f32 t43 = __builtin_elementwise_fma(t38, t38, t40);  // warm 1
                                        f32 t44 = __builtin_elementwise_fma(v65, t38, t42);  // warm 1
                                        f32 t45 = t43 + t43;  // warm 1
                                        f32 t46 = (t44 < 0.0f) ? t45 : t43;  // warm 1
                                        f32 t47 = (t46 < l3) ? t46 : l3;  // warm 1
                                        u32 t48 = (u32)((t46 < l3) ? v39 : (u32)l4);  // warm 1
                                        m48 = t47;  // warm 1
                                        m51 = (u64)t48;  // warm 1
                                    }
                                    tail4:;  // warm 1
                                    m60 = m48;  // warm 1
                                    m63 = m51;  // warm 1
                                }
                                m72 = m60;  // warm 1
                                m75 = m63;  // warm 1
                            }
                            m84 = m72;  // warm 1
                            m87 = m75;  // warm 1
                        }
                        m97 = m84;  // warm 1
                        m100 = m87;  // warm 1
                    }
                    m110 = m97;  // warm 1
                    m113 = m100;  // warm 1
                }
                m123 = m110;  // warm 1
                m126 = m113;  // warm 1
            }
            u64 t49 = (u64)(l5 - 0x4ull);  // warm 1
            if (l5 == 0x4ull) {  // warm 1
                m140 = m126;  // warm 1
                break;  // warm 1
            } else {
                f32 nl3 = m123;  // cold
                u64 nl4 = m126;  // cold
                u64 nl5 = t49;  // cold
                l3 = nl3;  // cold
                l4 = nl4;  // cold
                l5 = nl5;  // cold
                l6 = nl6;  // cold
                continue;  // cold
            }
        }
        m181 = m140;
        goto tail5;
    }
    tail2:;
    {
        m181 = 0xFFFFFFFF;
    }
    tail5:;
    u64 v66 = At<u64>(loc18, 0x258);
    if (v66 != 0) {
        HeapFreeSel((void*)v66);  // inline HeapFreeSel
    }
    return (u32)m181;
}
