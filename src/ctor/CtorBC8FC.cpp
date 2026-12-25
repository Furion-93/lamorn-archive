// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEA10[] __asm__("g_71013BEA10") __attribute__((aligned(8)));
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013CB16C[] __asm__("g_71013CB16C");
extern u8 G_71017DB4F8[] __asm__("g_71017DB4F8");
u64 Fn_71000BD17C(void*, void*, f32) __asm__("Fn_71000BD17C");
u64 Fn_71000BE440(void*, u64) __asm__("Fn_71000BE440");
void Fn_71000BE580(void*, void*, u64) __asm__("Fn_71000BE580");
void Fn_7100A996E4(u64) __asm__("Fn_7100A996E4");
u64 Fn_71010160D0(u64, void*) __asm__("Fn_71010160D0");
Floats4f Fn_CEntityComponent_SendState(void*, u64, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
Floats4f Fn_DestroySharedPtrSmallArray(void*) __asm__("_Z26DestroySharedPtrSmallArrayP19SharedPtrSmallArray");
Floats4f Fn_Init373B80(void*, u64, u64, void*, void*) __asm__("_Z10Init373B80P9Obj373B80PhS1_S1_S1_fff");
u64 Fn_MatrixOwner2857D8_SetMatrix(u64, void*) __asm__("_ZN17MatrixOwner2857D89SetMatrixEPK8Matrix34");
Floats3f Fn_MatrixScale8D20CC(void*) __asm__("_Z17MatrixScale8D20CCPK8Matrix34");
Result Fn_ScaleMatrix6E5BCC(void*) __asm__("_Z17ScaleMatrix6E5BCCPK11Vec3_6E5BCC");
Result Fn_TranslationMatrix(void*) __asm__("_Z17TranslationMatrixRK5Vec3f");
Floats4f Fn_memcpy(u64, u64, u64) __asm__("memcpy");
Floats4f Fn_memmove(void*, u64, u64) __asm__("memmove");

struct ObjBC8FC {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x18];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xC8];
    u64 mUnk100;  // 0x100
    u8 mPad108[0x18];
    u64 mUnk120;  // 0x120
    u8 mPad128[0x18];
    u64 mUnk140;  // 0x140
    u32 mUnk148;  // 0x148
    u8 mPad14C[0x4];
    u64 mUnk150;  // 0x150
    u32 mUnk158;  // 0x158
    u8 mPad15C[0x14];
    f32 mUnk170;  // 0x170
    u8 mPad174[0x10];
    u8 mUnk184;  // 0x184
    u8 mUnk185;  // 0x185
    u8 mPad186[0x2];
    u8 mUnk188;  // 0x188
    u8 mPad189[0x2];
    u8 mUnk18B;  // 0x18B
};

u64 Fn_71000BC8FC(ObjBC8FC* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71000BC8FC");

// 0x71000BC8FC
u64 Fn_71000BC8FC(ObjBC8FC* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(8) u8 loc0[0x8];
    alignas(8) u8 loc8[0x178];
    u32 v0 = (u32)self->mUnk185;
    u32 v1 = (u32)self->mUnk188;
    u32 v2 = (u32)self->mUnk184;
    if (((v0 == 0x0u) ? v1 == 0x0u : 0) ? v2 == 0x0u : 0) {
        u32 v3 = (u32)self->mUnk18B;
        if (v3 != 0) {
            goto tail0;
        } else {
            u64 v4 = self->mUnk30;
            u32 v5 = (u32)At<u8>((void*)v4, 0x70);
            if (v5 == 0) {
                goto tail1;
            } else {
                u32 v6 = (u32)At<u8>((void*)v4, 0x71);
                if (v6 == 0) {
                    goto tail1;
                } else {
                    return Fn_71000BD17C(self, a1, f0);
                }
            }
        }
        tail1:;
        {
            return (u64)(u64)self;
        }
    } else {
        goto tail0;
    }
    tail0:;
    {
        u64 v7 = self->mUnk120;
        self->mUnk18B = 0x0;
        void* m255;
        f32 m242;
        f32 m244;
        f32 m245;
        f32 m246;
        f32 m247;
        f32 m248;
        f32 m249;
        if (v7 != 0) {
            f32 v8 = self->mUnk170;
            At<void*>(loc8, 0xD8) = G_71017DB4F8;
            At<void*>(loc8, 0xE0) = self;
            At<f32>(loc8, 0xE8) = v8;
            At<f32>(loc8, 0xEC) = f0;
            u64 v9 = At<u64>((void*)v7, 0x0);
            u64 v10 = At<u64>((void*)v9, 0x20);
            Floats4f r1 = ((Floats4f (*)(u64, void*, void*, f32))v10)(v7, a1, (loc8 + 0xD8), v8);
            u32 v11 = self->mUnk148;
            void* m231;
            f32 m222;
            f32 m224;
            f32 m225;
            if (v11 == 0) {
                m231 = a1;
                m222 = r1.f1;
                m224 = r1.f2;
                m225 = r1.f3;
            } else {
                u64 v12 = self->mUnk150;
                f32 m207;
                f32 m209;
                f32 m210;
                u64 l0 = v12;
                u64 l1 = (u64)v11;
                u64 l2 = v12;
                for (;;) {
                    u32 v13 = At<u32>((void*)l0, 0x0);
                    u64 m204;
                    u64 m205;
                    f32 m192;
                    f32 m194;
                    f32 m195;
                    if ((u32)(v13 + 0x1u) == 0) {
                        m204 = l1;
                        m205 = l2;
                        m192 = 0.0f;
                        m194 = 0.0f;
                        m195 = 0.0f;
                    } else {
                        u64 t0 = (u64)((u64)v13 & 0x1FFFFull);
                        u64 t1 = (u64)(t0 << 4);
                        u64 t2 = (u64)((u8*)a1 + 0x570160) + t1;
                        u64 v14 = At<u64>((void*)t2, 0x0);
                        u64 m189;
                        u64 m190;
                        f32 m177;
                        f32 m179;
                        f32 m180;
                        if (v14 == 0) {
                            m189 = l1;
                            m190 = l2;
                            m177 = 0.0f;
                            m179 = 0.0f;
                            m180 = 0.0f;
                        } else {
                            u32 v15 = At<u32>((void*)v14, 0x18);
                            u64 m174;
                            u64 m175;
                            f32 m162;
                            f32 m164;
                            f32 m165;
                            if (v15 != v13) {
                                m174 = l1;
                                m175 = l2;
                                m162 = 0.0f;
                                m164 = 0.0f;
                                m165 = 0.0f;
                            } else {
                                u32 v16 = (u32)At<u8>((void*)v14, 0x1C);
                                u32 t3 = (u32)(v16 & 0x6u);
                                u64 m159;
                                u64 m160;
                                f32 m147;
                                f32 m149;
                                f32 m150;
                                if (t3 != 0x2u) {
                                    m159 = l1;
                                    m160 = l2;
                                    m147 = 0.0f;
                                    m149 = 0.0f;
                                    m150 = 0.0f;
                                } else {
                                    u64 v17 = At<u64>((void*)v14, 0x20);
                                    u64 m144;
                                    u64 m145;
                                    f32 m132;
                                    f32 m134;
                                    f32 m135;
                                    if (v17 == 0) {
                                        m144 = l1;
                                        m145 = l2;
                                        m132 = 0.0f;
                                        m134 = 0.0f;
                                        m135 = 0.0f;
                                    } else {
                                        u64 v18 = self->mUnk30;
                                        u32 v19 = (u32)At<u8>((void*)v18, 0x79);
                                        u64 m9;
                                        if (v19 != 0) {
                                            Fn_71000BE580((loc8 + 0x0), a1, v17);
                                            u64 v20 = self->mUnk30;
                                            m9 = v20;
                                        } else {
                                            u64 v21 = At<u64>((void*)v17, 0x38);
                                            Fn_memcpy((u64)(u64)(loc8 + 0x0), v21, 0x30);
                                            m9 = v18;
                                        }
                                        u32 v22 = (u32)At<u8>((void*)m9, 0x72);
                                        if (v22 != 0) {
                                            Fn_memcpy((u64)(u64)(loc8 + 0x0), (u64)((u64)self + 0x18C), 0x30);
                                        }
                                        u64 v23 = self->mUnk120;
                                        u64 v24 = At<u64>((void*)v23, 0x0);
                                        u64 v25 = At<u64>((void*)v24, 0x28);
                                        Floats3f r5 = ((Floats3f (*)(u64, void*, void*, void*, void*, u64))v25)(v23, a1, (loc8 + 0xD8), (u8*)l0 + 0x4, (loc8 + 0x0), 0x0);
                                        u64 xj5_0 = JUNK_X(0);
                                        f32 v26 = At<f32>((void*)l0, 0x10);
                                        At<f32>(loc8, 0xCC) = r5.f0;
                                        At<f32>(loc8, 0xD0) = r5.f1;
                                        At<f32>(loc8, 0xD4) = r5.f2;
                                        f32 v27 = At<f32>((void*)l0, 0x20);
                                        f32 v28 = At<f32>((void*)l0, 0x30);
                                        At<f32>(loc8, 0x98) = v26;
                                        At<f32>(loc8, 0x9C) = v27;
                                        u64 v29 = self->mUnk100;
                                        At<f32>(loc8, 0xA0) = v28;
                                        f32 m26;
                                        f32 m27;
                                        f32 m28;
                                        f32 m29;
                                        f32 m30;
                                        f32 m31;
                                        u64 m32;
                                        if (v29 != 0) {
                                            f32 m19;
                                            f32 m20;
                                            f32 m21;
                                            f32 m22;
                                            u64 m23;
                                            u64 l3 = v29;
                                            for (;;) {
                                                u64 v30 = At<u64>((void*)l3, 0x18);
                                                u64 v31 = At<u64>((void*)l3, 0x20);
                                                u64 v32 = At<u64>((void*)l3, 0x28);
                                                u64 t4 = (u64)(v30 + (u64)((s64)v32 >> 1));
                                                u64 m17;
                                                if ((((u32)v32 >> 0) & 1) == 0) {
                                                    m17 = v31;
                                                } else {
                                                    u64 v33 = At<u64>((void*)t4, 0x0);
                                                    u64 t5 = (u64)((u8*)v33) + v31;
                                                    u64 v34 = At<u64>((void*)t5, 0x0);
                                                    m17 = v34;
                                                }
                                                u64 v35 = At<u64>((void*)l3, 0x10);
                                                Floats4f r6 = ((Floats4f (*)(u64, void*, void*, f32, f32, f32, f32, f32, f32))m17)(t4, (loc8 + 0x98), (loc8 + 0xCC), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5));
                                                u64 xj6_0 = JUNK_X(0);
                                                if (v35 == 0) {
                                                    m19 = r6.f0;
                                                    m20 = r6.f1;
                                                    m21 = r6.f2;
                                                    m22 = r6.f3;
                                                    m23 = xj6_0;
                                                    break;
                                                } else {
                                                    l3 = v35;
                                                    continue;
                                                }
                                            }
                                            m26 = m19;
                                            m27 = m20;
                                            m28 = m21;
                                            m29 = m22;
                                            m30 = 0.0f;
                                            m31 = 0.0f;
                                            m32 = m23;
                                        } else {
                                            m26 = r5.f0;
                                            m27 = r5.f1;
                                            m28 = r5.f2;
                                            m29 = v26;
                                            m30 = v27;
                                            m31 = v28;
                                            m32 = xj5_0;
                                        }
                                        u64 v36 = self->mUnk30;
                                        u32 v37 = (u32)At<u8>((void*)v36, 0x79);
                                        if (v37 != 0) {
                                            u64 r7 = Fn_71000BE440(a1, v17);
                                            if (!(r7 == 0)) {
                                                u32 v38 = (u32)At<u8>((void*)r7, 0x30);
                                                if (v38 == 0) {
                                                    new ((loc8 + 0x98)) Result(Fn_TranslationMatrix((loc8 + 0xCC)));
                                                    u32 v39 = (u32)At<u8>((void*)r7, 0x30);
                                                    Fn_memcpy(r7, (u64)(u64)(loc8 + 0x98), 0x30);
                                                    if (!(v39 != 0)) {
                                                        At<u8>((void*)r7, 0x30) = 0x1;
                                                    }
                                                } else {
                                                    f32 v40 = At<f32>(loc8, 0xCC);
                                                    f32 v41 = At<f32>(loc8, 0xD0);
                                                    At<f32>((void*)r7, 0x1C) = v41;
                                                    At<f32>((void*)r7, 0xC) = v40;
                                                    f32 v42 = At<f32>(loc8, 0xD4);
                                                    At<f32>((void*)r7, 0x2C) = v42;
                                                }
                                            }
                                        } else {
                                            u64 v43 = At<u64>((void*)v17, 0x38);
                                            f32 v44 = At<f32>(loc8, 0xCC);
                                            f32 v45 = At<f32>(loc8, 0xD0);
                                            f32 v46 = At<f32>((void*)v43, 0x3C);
                                            f32 t6 = __builtin_fabsf(v44 - v46);
                                            f32 m53;
                                            if (!(t6 < 1.1920928955078125e-07f)) {
                                                f32 v50 = At<f32>(loc8, 0xD4);
                                                m53 = v50;
                                                goto tail5;
                                            }
                                            {
                                                f32 v47 = At<f32>((void*)v43, 0x40);
                                                f32 t7 = __builtin_fabsf(v45 - v47);
                                                f32 v48 = At<f32>(loc8, 0xD4);
                                                if (!(t7 < 1.1920928955078125e-07f)) {
                                                    m53 = v48;
                                                    goto tail5;
                                                }
                                                f32 v49 = At<f32>((void*)v43, 0x44);
                                                f32 t8 = __builtin_fabsf(v48 - v49);
                                                if (!(t8 < 1.1920928955078125e-07f)) {
                                                    m53 = v48;
                                                    goto tail5;
                                                }
                                                goto tail7;
                                            }
                                            tail5:;
                                            {
                                                At<f32>((void*)v43, 0xC) = v44;
                                                u64 v51 = At<u64>(loc8, 0xCC);
                                                At<f32>((void*)v43, 0x1C) = v45;
                                                At<f32>((void*)v43, 0x2C) = m53;
                                                u64 v52 = At<u64>((void*)v17, 0x38);
                                                At<u64>((void*)v52, 0x3C) = v51;
                                                u32 v53 = At<u32>(loc8, 0xD4);
                                                At<u32>((void*)v52, 0x44) = v53;
                                                u64 v54 = At<u64>((void*)v17, 0x178);
                                                if (v54 != 0) {
                                                    f32 l4 = v44;
                                                    u64 l5 = m32;
                                                    u64 l6 = v54;
                                                    for (;;) {
                                                        u64 v55 = At<u64>((void*)l6, 0x18);
                                                        u64 v56 = At<u64>((void*)l6, 0x20);
                                                        u64 v57 = At<u64>((void*)l6, 0x28);
                                                        u64 t9 = (u64)(v55 + (u64)((s64)v57 >> 1));
                                                        u64 m55;
                                                        if ((((u32)v57 >> 0) & 1) == 0) {
                                                            m55 = v56;
                                                        } else {
                                                            u64 v58 = At<u64>((void*)t9, 0x0);
                                                            u64 t10 = (u64)((u8*)v58) + v56;
                                                            u64 v59 = At<u64>((void*)t10, 0x0);
                                                            m55 = v59;
                                                        }
                                                        u64 v60 = At<u64>((void*)l6, 0x10);
                                                        f32 r10 = ((f32 (*)(u64, u64, f32, f32, f32, f32, f32, f32))m55)(t9, v17, l4, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5));
                                                        u64 xj10_0 = JUNK_X(0);
                                                        if (v60 == 0) {
                                                            break;
                                                        } else {
                                                            f32 nl4 = r10;
                                                            u64 nl5 = xj10_0;
                                                            u64 nl6 = v60;
                                                            l4 = nl4;
                                                            l5 = nl5;
                                                            l6 = nl6;
                                                            continue;
                                                        }
                                                    }
                                                }
                                            }
                                            tail7:;
                                        }
                                        Fn_memmove((loc8 + 0x68), (u64)((u64)l0 + 0x4), 0x30);
                                        Floats4f r12 = Fn_memcpy((u64)(u64)(loc8 + 0x38), (u64)(u64)(loc8 + 0x0), 0x30);
                                        u64 v61 = self->mUnk10;
                                        u64 v62 = (u64)(s32)At<u32>((void*)v61, 0x30);
                                        f32 m121;
                                        f32 m123;
                                        f32 m124;
                                        if ((u32)v62 == 0) {
                                            m121 = r12.f1;
                                            m123 = r12.f2;
                                            m124 = r12.f3;
                                        } else {
                                            f32 v63 = At<f32>(loc8, 0xCC);
                                            f32 v64 = At<f32>(loc8, 0xD0);
                                            u64 t11 = (u64)(v62 << 6);
                                            f32 v65 = At<f32>(loc8, 0xD4);
                                            u64 v66 = At<u64>((void*)v61, 0x38);
                                            f32 m110;
                                            f32 m112;
                                            f32 m113;
                                            u64 l7 = t11;
                                            u64 l8 = v66;
                                            for (;;) {
                                                u32 v67 = At<u32>((void*)l8, 0x0);
                                                if (v67 == 0xA830FDA2u) {
                                                    u64 v68 = self->mUnk120;
                                                    At<f32>(loc8, 0x100) = v63;
                                                    At<f32>(loc0, 0x0) = v65;
                                                    At<f32>(loc0, 0x4) = v64;
                                                    u64 v69 = At<u64>((void*)v68, 0x0);
                                                    u64 v70 = At<u64>((void*)v69, 0x40);
                                                    u64 r13 = ((u64 (*)(u64, f32, f32, f32))v70)(v68, v63, v64, v65);
                                                    f32 m100;
                                                    f32 m101;
                                                    f32 m103;
                                                    f32 m104;
                                                    if ((((u32)r13 >> 0) & 1) == 0) {
                                                        u64 v71 = self->mUnk120;
                                                        u64 v72 = At<u64>((void*)v71, 0x0);
                                                        u64 v73 = At<u64>((void*)v72, 0x28);
                                                        Floats3f r14 = ((Floats3f (*)(u64, void*, void*, void*, void*, u64))v73)(v71, a1, (loc8 + 0xD8), (loc8 + 0x68), (loc8 + 0x38), 0x1);
                                                        f32 v74 = At<f32>(loc8, 0x100);
                                                        f32 t12 = __builtin_fabsf(v74 - r14.f0);
                                                        f32 v75 = At<f32>(G_71013BEE0C, 0);
                                                        f32 m98;
                                                        f32 m99;
                                                        if (t12 < v75) {
                                                            f32 v76 = At<f32>(loc0, 0x4);
                                                            f32 t13 = __builtin_fabsf(v76 - r14.f1);
                                                            if (!(t13 < v75)) {
                                                                m98 = t13;
                                                                m99 = v76;
                                                                goto tail9;
                                                            } else {
                                                                f32 v77 = At<f32>(loc0, 0x0);
                                                                f32 t14 = __builtin_fabsf(v77 - r14.f2);
                                                                if (!(t14 < v75)) {
                                                                    m98 = t14;
                                                                    m99 = v76;
                                                                    goto tail9;
                                                                } else {
                                                                    m100 = v75;
                                                                    m101 = t14;
                                                                    m103 = r14.f2;
                                                                    m104 = v76;
                                                                    goto tail8;
                                                                }
                                                            }
                                                        } else {
                                                            m98 = r14.f1;
                                                            m99 = t12;
                                                            goto tail9;
                                                        }
                                                        tail9:;
                                                        {
                                                            At<u8>((void*)l0, 0x4C) = 0x1;
                                                            m110 = m98;
                                                            m112 = r14.f2;
                                                            m113 = m99;
                                                            break;
                                                        }
                                                    } else {
                                                        u64 v78 = self->mUnk120;
                                                        f32 v79 = self->mUnk170;
                                                        u64 v80 = At<u64>((void*)v78, 0x0);
                                                        u64 v81 = At<u64>((void*)v80, 0x48);
                                                        Floats4f r15 = ((Floats4f (*)(u64, void*, void*))v81)(v78, a1, (loc8 + 0xD8));
                                                        if (v79 >= r15.f0) {
                                                            m100 = r15.f0;
                                                            m101 = r15.f1;
                                                            m103 = r15.f2;
                                                            m104 = r15.f3;
                                                            goto tail8;
                                                        } else {
                                                            At<u8>((void*)l0, 0x4C) = 0x1;
                                                            m110 = r15.f1;
                                                            m112 = r15.f2;
                                                            m113 = r15.f3;
                                                            break;
                                                        }
                                                    }
                                                    tail8:;
                                                    {
                                                        u32 v82 = (u32)At<u8>((void*)l0, 0x4C);
                                                        if (v82 == 0) {
                                                            m110 = m101;
                                                            m112 = m103;
                                                            m113 = m104;
                                                            break;
                                                        } else {
                                                            At<u8>((void*)l0, 0x4C) = 0x0;
                                                            Floats4f r16 = Fn_CEntityComponent_SendState(self, 0xA830FDA2, a1);
                                                            m110 = r16.f1;
                                                            m112 = r16.f2;
                                                            m113 = r16.f3;
                                                            break;
                                                        }
                                                    }
                                                } else {
                                                    u64 t15 = (u64)(l7 - 0x40ull);
                                                    if (l7 != 0x40ull) {
                                                        u64 nl7 = t15;
                                                        u64 nl8 = (u64)((u64)l8 + 0x40);
                                                        l7 = nl7;
                                                        l8 = nl8;
                                                        continue;
                                                    } else {
                                                        m110 = v64;
                                                        m112 = v65;
                                                        m113 = r12.f3;
                                                        break;
                                                    }
                                                }
                                            }
                                            m121 = m110;
                                            m123 = m112;
                                            m124 = m113;
                                        }
                                        u64 v83 = self->mUnk150;
                                        u32 v84 = self->mUnk148;
                                        m144 = (u64)v84;
                                        m145 = v83;
                                        m132 = m121;
                                        m134 = m123;
                                        m135 = m124;
                                    }
                                    m159 = m144;
                                    m160 = m145;
                                    m147 = m132;
                                    m149 = m134;
                                    m150 = m135;
                                }
                                m174 = m159;
                                m175 = m160;
                                m162 = m147;
                                m164 = m149;
                                m165 = m150;
                            }
                            m189 = m174;
                            m190 = m175;
                            m177 = m162;
                            m179 = m164;
                            m180 = m165;
                        }
                        m204 = m189;
                        m205 = m190;
                        m192 = m177;
                        m194 = m179;
                        m195 = m180;
                    }
                    u64 t16 = (u64)(m205 + (u64)(s64)(s32)(u32)m204 * (u64)(s64)(s32)0x50u);
                    if ((u64)((u64)l0 + 0x50) != t16) {
                        u64 nl0 = (u64)((u64)l0 + 0x50);
                        u64 nl1 = m204;
                        u64 nl2 = m205;
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    } else {
                        m207 = m192;
                        m209 = m194;
                        m210 = m195;
                        break;
                    }
                }
                m231 = a1;
                m222 = m207;
                m224 = m209;
                m225 = m210;
            }
            m255 = m231;
            m242 = m222;
            m244 = m224;
            m245 = m225;
            m246 = 0.0f;
            m247 = 0.0f;
            m248 = 0.0f;
            m249 = 0.0f;
        } else {
            m255 = a1;
            m242 = f1;
            m244 = f2;
            m245 = f3;
            m246 = f4;
            m247 = f5;
            m248 = f6;
            m249 = f7;
        }
        u64 r17 = Fn_71000BD17C(self, m255, f0);
        u64 v85 = self->mUnk140;
        u64 m438;
        if (v85 != 0) {
            u64 v86 = (u64)(s32)self->mUnk148;
            u64 m423;
            if ((u32)v86 == 0) {
                m423 = r17;
            } else {
                u64 v87 = self->mUnk150;
                u64 t17 = (u64)(v87 + (u64)(s64)(s32)(u32)v86 * (u64)(s64)(s32)0x50u);
                f32 v88 = At<f32>(G_71013BEA10, 0);
                u64 m411;
                u64 l9 = v87;
                for (;;) {
                    u32 v89 = At<u32>((void*)l9, 0x0);
                    u64 m400;
                    if ((u32)(v89 + 0x1u) == 0) {
                        m400 = 0x0;
                    } else {
                        u64 t18 = (u64)((u64)v89 & 0x1FFFFull);
                        u64 t19 = (u64)(t18 << 4);
                        u64 t20 = (u64)((u8*)m255 + 0x570160) + t19;
                        u64 v90 = At<u64>((void*)t20, 0x0);
                        u64 m389;
                        if (v90 == 0) {
                            m389 = 0x0;
                        } else {
                            u32 v91 = At<u32>((void*)v90, 0x18);
                            u64 m378;
                            if (v91 != v89) {
                                m378 = 0x0;
                            } else {
                                u32 v92 = (u32)At<u8>((void*)v90, 0x1C);
                                u32 t21 = (u32)(v92 & 0x6u);
                                u64 m367;
                                if (t21 != 0x2u) {
                                    m367 = 0x0;
                                } else {
                                    u64 v93 = At<u64>((void*)v90, 0x20);
                                    u64 m356;
                                    if (v93 == 0) {
                                        m356 = 0x0;
                                    } else {
                                        u64 v94 = self->mUnk30;
                                        u32 v95 = (u32)At<u8>((void*)v94, 0x79);
                                        u64 m278;
                                        if (v95 != 0) {
                                            Fn_71000BE580((loc8 + 0x0), m255, v93);
                                            Floats3f r19 = Fn_MatrixScale8D20CC((loc8 + 0x0));
                                            u64 v96 = self->mUnk30;
                                            At<f32>(loc8, 0x98) = r19.f0;
                                            At<f32>(loc8, 0x9C) = r19.f1;
                                            At<f32>(loc8, 0xA0) = r19.f2;
                                            m278 = v96;
                                        } else {
                                            u64 v97 = At<u64>((void*)v93, 0x38);
                                            u64 v98 = At<u64>((void*)v97, 0x30);
                                            u32 v99 = At<u32>((void*)v97, 0x38);
                                            At<u64>(loc8, 0x98) = v98;
                                            At<u32>(loc8, 0xA0) = v99;
                                            m278 = v94;
                                        }
                                        u32 v100 = (u32)At<u8>((void*)m278, 0x6E);
                                        void* m280;
                                        if (v100 != 0) {
                                            m280 = G_71013CB16C;
                                        } else {
                                            m280 = (loc8 + 0x98);
                                        }
                                        u64 v101 = At<u64>((void*)m280, 0x0);
                                        u32 v102 = At<u32>((void*)m280, 0x8);
                                        At<u64>(loc8, 0x68) = v101;
                                        u64 v103 = self->mUnk140;
                                        At<u32>(loc8, 0x70) = v102;
                                        u64 v104 = At<u64>((void*)v103, 0x0);
                                        u64 v105 = At<u64>((void*)v104, 0x18);
                                        u64 r20 = ((u64 (*)(u64, void*, void*, void*))v105)(v103, m255, self, (loc8 + 0x68));
                                        u64 m346;
                                        if ((((u32)r20 >> 0) & 1) == 0) {
                                            m346 = r20;
                                        } else {
                                            u64 v106 = self->mUnk30;
                                            u32 v107 = (u32)At<u8>((void*)v106, 0x6E);
                                            f32 m283;
                                            f32 m282;
                                            f32 m281;
                                            if (v107 == 0) {
                                                f32 v108 = At<f32>(loc8, 0x68);
                                                f32 v109 = At<f32>(loc8, 0x6C);
                                                f32 t22 = v88 - v108;
                                                f32 t23 = (t22 >= 0.0f) ? v88 : v108;
                                                f32 t24 = v88 - v109;
                                                f32 t25 = (t24 >= 0.0f) ? v88 : v109;
                                                f32 v110 = At<f32>(loc8, 0x70);
                                                m283 = v110;
                                                m282 = t23;
                                                m281 = t25;
                                            } else {
                                                f32 v111 = At<f32>((void*)l9, 0x34);
                                                f32 v112 = At<f32>((void*)l9, 0x38);
                                                f32 v113 = At<f32>(loc8, 0x68);
                                                f32 v114 = At<f32>(loc8, 0x6C);
                                                f32 t26 = v112 * v114;
                                                f32 v115 = At<f32>((void*)l9, 0x3C);
                                                f32 t27 = v111 * v113;
                                                f32 v116 = At<f32>(loc8, 0x70);
                                                f32 t28 = v115 * v116;
                                                f32 t29 = v88 - t27;
                                                f32 t30 = (t29 >= 0.0f) ? v88 : t27;
                                                f32 t31 = v88 - t26;
                                                f32 t32 = (t31 >= 0.0f) ? v88 : t26;
                                                m283 = t28;
                                                m282 = t30;
                                                m281 = t32;
                                            }
                                            f32 t33 = v88 - m283;
                                            u32 v117 = (u32)At<u8>((void*)v106, 0x79);
                                            At<f32>(loc8, 0x38) = m282;
                                            At<f32>(loc8, 0x3C) = m281;
                                            f32 t34 = (t33 >= 0.0f) ? v88 : m283;
                                            At<f32>(loc8, 0x40) = t34;
                                            u64 m336;
                                            if (v117 != 0) {
                                                u64 r21 = Fn_71000BE440(m255, v93);
                                                u64 m298;
                                                if (r21 == 0) {
                                                    m298 = r21;
                                                } else {
                                                    u32 v118 = (u32)At<u8>((void*)r21, 0x30);
                                                    u64 m290;
                                                    if (v118 == 0) {
                                                        new ((loc8 + 0x0)) Result(Fn_ScaleMatrix6E5BCC((loc8 + 0x38)));
                                                        u32 v119 = (u32)At<u8>((void*)r21, 0x30);
                                                        u64 r23 = ((u64 (*)(u64, u64, u64))Fn_memcpy)(r21, (u64)(u64)(loc8 + 0x0), 0x30);
                                                        if (!(v119 != 0)) {
                                                            At<u8>((void*)r21, 0x30) = 0x1;
                                                        }
                                                        m290 = r23;
                                                    } else {
                                                        Fn_7100A996E4(r21);
                                                        u64 r25 = Fn_71010160D0(r21, (loc8 + 0x38));
                                                        m290 = r25;
                                                    }
                                                    m298 = m290;
                                                }
                                                m336 = m298;
                                            } else {
                                                u64 v120 = At<u64>((void*)v93, 0x38);
                                                f32 v121 = At<f32>((void*)v120, 0x30);
                                                f32 t35 = __builtin_fabsf(m282 - v121);
                                                f32 m303;
                                                u64 m327;
                                                if (!(t35 < 1.1920928955078125e-07f)) {
                                                    m303 = m281;
                                                    goto tail13;
                                                }
                                                {
                                                    f32 v122 = At<f32>((void*)v120, 0x34);
                                                    f32 t36 = __builtin_fabsf(m281 - v122);
                                                    if (!(t36 < 1.1920928955078125e-07f)) {
                                                        m303 = t36;
                                                        goto tail13;
                                                    }
                                                    f32 v123 = At<f32>((void*)v120, 0x38);
                                                    f32 t37 = __builtin_fabsf(t34 - v123);
                                                    if (!(t37 < 1.1920928955078125e-07f)) {
                                                        m303 = t37;
                                                        goto tail13;
                                                    }
                                                    m327 = r20;
                                                    goto tail15;
                                                }
                                                tail13:;
                                                {
                                                    u64 v124 = At<u64>(loc8, 0x38);
                                                    At<u64>((void*)v120, 0x30) = v124;
                                                    u32 v125 = At<u32>(loc8, 0x40);
                                                    At<u32>((void*)v120, 0x38) = v125;
                                                    u64 v126 = At<u64>((void*)v93, 0x178);
                                                    u64 m318;
                                                    if (v126 != 0) {
                                                        u64 m311;
                                                        f32 l10 = m303;
                                                        u64 l11 = v126;
                                                        for (;;) {
                                                            u64 v127 = At<u64>((void*)l11, 0x18);
                                                            u64 v128 = At<u64>((void*)l11, 0x20);
                                                            u64 v129 = At<u64>((void*)l11, 0x28);
                                                            u64 t38 = (u64)(v127 + (u64)((s64)v129 >> 1));
                                                            u64 m305;
                                                            if ((((u32)v129 >> 0) & 1) == 0) {
                                                                m305 = v128;
                                                            } else {
                                                                u64 v130 = At<u64>((void*)t38, 0x0);
                                                                u64 t39 = (u64)((u8*)v130) + v128;
                                                                u64 v131 = At<u64>((void*)t39, 0x0);
                                                                m305 = v131;
                                                            }
                                                            u64 v132 = At<u64>((void*)l11, 0x10);
                                                            f32 r26 = ((f32 (*)(u64, u64, f32, f32, f32, f32))m305)(t38, v93, l10, JUNK_S(1), JUNK_S(2), JUNK_S(3));
                                                            u64 xj26_0 = JUNK_X(0);
                                                            if (v132 == 0) {
                                                                m311 = xj26_0;
                                                                break;
                                                            } else {
                                                                f32 nl10 = r26;
                                                                u64 nl11 = v132;
                                                                l10 = nl10;
                                                                l11 = nl11;
                                                                continue;
                                                            }
                                                        }
                                                        m318 = m311;
                                                    } else {
                                                        m318 = r20;
                                                    }
                                                    m327 = m318;
                                                }
                                                tail15:;
                                                m336 = m327;
                                            }
                                            m346 = m336;
                                        }
                                        m356 = m346;
                                    }
                                    m367 = m356;
                                }
                                m378 = m367;
                            }
                            m389 = m378;
                        }
                        m400 = m389;
                    }
                    if ((u64)((u64)l9 + 0x50) != t17) {
                        l9 = (u64)((u64)l9 + 0x50);
                        continue;
                    } else {
                        m411 = m400;
                        break;
                    }
                }
                m423 = m411;
            }
            m438 = m423;
        } else {
            m438 = r17;
        }
        u32 v133 = self->mUnk158;
        u64 m576;
        if ((s32)v133 >= (s32)0x1u) {
            u32 v134 = self->mUnk148;
            u64 m557;
            if (v134 == 0) {
                m557 = m438;
            } else {
                At<void*>(loc8, 0x100) = (u8*)self + 0x158;
                u64 v135 = self->mUnk150;
                u64 m544;
                u64 l12 = m438;
                u64 l13 = v135;
                u64 l14 = (u64)v134;
                u64 l15 = v135;
                for (;;) {
                    u32 v136 = At<u32>((void*)l13, 0x0);
                    u64 m538;
                    u64 m539;
                    u64 m531;
                    if ((u32)(v136 + 0x1u) == 0) {
                        m538 = l14;
                        m539 = l15;
                        m531 = l12;
                    } else {
                        u64 t40 = (u64)((u64)v136 & 0x1FFFFull);
                        u64 t41 = (u64)(t40 << 4);
                        u64 t42 = (u64)((u8*)m255 + 0x570160) + t41;
                        u64 v137 = At<u64>((void*)t42, 0x0);
                        u64 m525;
                        u64 m526;
                        u64 m518;
                        if (v137 == 0) {
                            m525 = l14;
                            m526 = l15;
                            m518 = l12;
                        } else {
                            u32 v138 = At<u32>((void*)v137, 0x18);
                            u64 m512;
                            u64 m513;
                            u64 m505;
                            if (v138 != v136) {
                                m512 = l14;
                                m513 = l15;
                                m505 = l12;
                            } else {
                                u32 v139 = (u32)At<u8>((void*)v137, 0x1C);
                                u32 t43 = (u32)(v139 & 0x6u);
                                u64 m499;
                                u64 m500;
                                u64 m492;
                                if (t43 != 0x2u) {
                                    m499 = l14;
                                    m500 = l15;
                                    m492 = l12;
                                } else {
                                    u64 v140 = At<u64>((void*)v137, 0x20);
                                    u64 m486;
                                    u64 m487;
                                    u64 m479;
                                    if (v140 == 0) {
                                        m486 = l14;
                                        m487 = l15;
                                        m479 = l12;
                                    } else {
                                        u64 v141 = self->mUnk30;
                                        u32 v142 = (u32)At<u8>((void*)v141, 0x79);
                                        u64 m470;
                                        if (v142 == 0) {
                                            u64 v143 = At<u64>((void*)v140, 0x38);
                                            Floats4f r27 = Fn_memmove((loc8 + 0x98), v143, 0x30);
                                            u64 v144 = At<u64>(loc8, 0x100);
                                            At<u32>(loc8, 0x0) = 0x0;
                                            At<u8>(loc8, 0x4) = 0x0;
                                            At<u32>(loc8, 0x8) = 0x0;
                                            At<void*>(loc8, 0x30) = (loc8 + 0x10);
                                            At<u64>(loc8, 0x20) = 0x0;
                                            At<u64>(loc8, 0x28) = 0x0;
                                            Floats4f r28 = Fn_Init373B80((u8*)m255 + 0x38, v140, v144, (loc8 + 0x0), (loc8 + 0x98));
                                            Floats4f r29 = Fn_DestroySharedPtrSmallArray((loc8 + 0x0));
                                            u64 r30 = Fn_MatrixOwner2857D8_SetMatrix(v140, (loc8 + 0x98));
                                            m470 = r30;
                                        } else {
                                            u64 r31 = Fn_71000BE440(m255, v140);
                                            u64 m461;
                                            if (r31 == 0) {
                                                m461 = r31;
                                            } else {
                                                u32 v145 = (u32)At<u8>((void*)r31, 0x30);
                                                u64 m453;
                                                if (v145 == 0) {
                                                    m453 = r31;
                                                } else {
                                                    Floats4f r32 = Fn_memmove((loc8 + 0x98), r31, 0x30);
                                                    u64 v146 = At<u64>(loc8, 0x100);
                                                    At<u32>(loc8, 0x0) = 0x0;
                                                    At<u8>(loc8, 0x4) = 0x0;
                                                    At<u32>(loc8, 0x8) = 0x0;
                                                    At<void*>(loc8, 0x30) = (loc8 + 0x10);
                                                    At<u64>(loc8, 0x20) = 0x0;
                                                    At<u64>(loc8, 0x28) = 0x0;
                                                    Floats4f r33 = Fn_Init373B80((u8*)m255 + 0x38, v140, v146, (loc8 + 0x0), (loc8 + 0x98));
                                                    Fn_DestroySharedPtrSmallArray((loc8 + 0x0));
                                                    u32 v147 = (u32)At<u8>((void*)r31, 0x30);
                                                    u64 r35 = ((u64 (*)(u64, u64, u64))Fn_memcpy)(r31, (u64)(u64)(loc8 + 0x98), 0x30);
                                                    if (!(v147 != 0)) {
                                                        At<u8>((void*)r31, 0x30) = 0x1;
                                                    }
                                                    m453 = r35;
                                                }
                                                m461 = m453;
                                            }
                                            m470 = m461;
                                        }
                                        u64 v148 = self->mUnk150;
                                        u32 v149 = self->mUnk148;
                                        m486 = (u64)v149;
                                        m487 = v148;
                                        m479 = m470;
                                    }
                                    m499 = m486;
                                    m500 = m487;
                                    m492 = m479;
                                }
                                m512 = m499;
                                m513 = m500;
                                m505 = m492;
                            }
                            m525 = m512;
                            m526 = m513;
                            m518 = m505;
                        }
                        m538 = m525;
                        m539 = m526;
                        m531 = m518;
                    }
                    u64 t44 = (u64)(m539 + (u64)(s64)(s32)(u32)m538 * (u64)(s64)(s32)0x50u);
                    if ((u64)((u64)l13 + 0x50) != t44) {
                        u64 nl12 = m531;
                        u64 nl13 = (u64)((u64)l13 + 0x50);
                        u64 nl14 = m538;
                        u64 nl15 = m539;
                        l12 = nl12;
                        l13 = nl13;
                        l14 = nl14;
                        l15 = nl15;
                        continue;
                    } else {
                        m544 = m531;
                        break;
                    }
                }
                m557 = m544;
            }
            m576 = m557;
        } else {
            m576 = m438;
        }
        return m576;
    }
}
