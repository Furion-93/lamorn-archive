// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

struct Floats2f {
    f32 f0, f1;
};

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

extern u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BEE60[] __asm__("g_71013BEE60") __attribute__((aligned(8)));
Result Fn_71000316D0(u64, void*) __asm__("Fn_71000316D0");
void Fn_7100085E40(u64, u32, u64) __asm__("Fn_7100085E40");
u32 Fn_7100599028(u64) __asm__("Fn_7100599028");
void Fn_710066B314(void*, u32) __asm__("Fn_710066B314");
u32 Fn_710066B31C(u64) __asm__("Fn_710066B31C");
Floats3f Fn_710066B340(void*, void*, void*, f32) __asm__("Fn_710066B340");
f32 Fn_FastCos66BB40(f32) __asm__("_Z13FastCos66BB40f");
f32 Fn_FastSin6FEC20(f32) __asm__("_Z13FastSin6FEC20f");
f32 Fn_FastSqrtOutOfLine(f32) __asm__("_Z17FastSqrtOutOfLinef");
void Fn_Free(u64) __asm__("_Z4FreePv");
f32 Fn_Normalize(void*) __asm__("_Z9NormalizeP9AudioVec3");
Floats2f Fn_NormalizeInPlace66BAEC(void*) __asm__("_Z22NormalizeInPlace66BAECP9AudioVec3");
Floats4f Fn_ReservePacked12HeapArray(void*, u64) __asm__("_Z24ReservePacked12HeapArrayP9HeapArrayI8Packed12Em");
void Fn_memcpy(void*, u64, u32) __asm__("memcpy");

struct Obj66AEB0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x60];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x70];
    u32 mUnk100;  // 0x100
    u8 mPad104[0x2C];
    u64 mUnk130;  // 0x130
    u32 mUnk138;  // 0x138
    u8 mPad13C[0x4];
    u64 mUnk140;  // 0x140
    u8 mPad148[0x70];
    u64 mUnk1B8;  // 0x1B8
    u8 mPad1C0[0xC];
    f32 mUnk1CC;  // 0x1CC
    u8 mPad1D0[0x8];
    u32 mUnk1D8;  // 0x1D8
};

void Init66AEB0(Obj66AEB0* self, u64 a1);

// 0x710066AEB0
void Init66AEB0(Obj66AEB0* self, u64 a1) {
    alignas(4) u8 locC[0x4];
    alignas(16) u8 loc10[0x130];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0x90);
    u32 r0 = Fn_710066B31C(v1);
    Fn_710066B314((loc10 + 0x94), (u64)r0);
    At<u64>(loc10, 0x80) = 0x0;
    At<u64>(loc10, 0x88) = 0x0;
    Floats4f r2 = Fn_ReservePacked12HeapArray((loc10 + 0x80), (u64)(u32)a1);
    At<u32>(locC, 0x0) = (u32)a1;
    At<u32>(loc10, 0x80) = (u32)a1;
    f32 l0 = r2.f3;
    u64 l1 = 0x0;
    u64 l2 = 0x0;
    for (;;) {
    cont0:;
        u32 v2 = At<u32>(loc10, 0x94);
        f32 v3 = self->mUnk1CC;
        u32 t0 = (u32)(0x3039u + v2 * 0x41C64E6Du);
        u64 v4 = (u64)(s32)self->mUnk138;
        At<u32>(loc10, 0x94) = t0;
        if ((u32)v4 == 0) {
            break;
        } else {
            u32 t1 = (u32)(t0 & 0xFFFFFFFu);
            u64 v5 = self->mUnk140;
            f32 t2 = (f32)(u32)t1;
            u64 t3 = (u64)(v4 << 2);
            f32 t4 = t2 * 3.725290298461914e-09f;
            f32 t5 = __builtin_elementwise_fma(t4, v3, 0.0f);
            f32 l3 = t5;
            u64 l4 = 0x0;
            u64 l5 = t3;
            for (;;) {
                u64 t6 = (u64)((u8*)v5) + (l4 << 2);
                f32 v6 = At<f32>((void*)t6, 0x0);
                if (!(l3 <= v6)) {
                    f32 t7 = l3 - v6;  // cold
                    u64 t8 = (u64)(l5 - 0x4ull);  // cold
                    if (l5 != 0x4ull) {  // cold
                        f32 nl3 = t7;  // cold
                        u64 nl4 = (u64)((u64)l4 + 0x1);  // cold
                        u64 nl5 = t8;  // cold
                        l3 = nl3;  // cold
                        l4 = nl4;  // cold
                        l5 = nl5;  // cold
                        continue;
                    } else {
                        goto brk0;  // cold
                    }
                } else {
                    u32 v7 = self->mUnk1D8;
                    f32 m52;
                    f32 m53;
                    f32 m57;
                    u64 m58;
                    if (v7 == (u32)l4) {
                        u64 v8 = self->mUnk20;  // cold
                        u64 v9 = self->mUnk1B8;  // cold
                        u64 v10 = At<u64>((void*)v8, 0x38);  // cold
                        Fn_memcpy((loc10 + 0x18), v10, 0x30);  // cold
                        u32 v11 = At<u32>((void*)v10, 0x38);  // cold
                        u64 v12 = At<u64>((void*)v10, 0x30);  // cold
                        At<u64>(loc10, 0x54) = 0x0;  // cold
                        At<u32>(loc10, 0x5C) = 0x0;  // cold
                        At<u32>(loc10, 0x50) = v11;  // cold
                        At<u64>(loc10, 0x48) = v12;  // cold
                        new ((loc10 + 0x60)) Result(Fn_71000316D0(v9, (loc10 + 0x18)));  // cold
                        f32 v13 = At<f32>(loc10, 0x60);  // cold
                        f32 v14 = At<f32>(loc10, 0x64);  // cold
                        f32 v15 = At<f32>(loc10, 0x70);  // cold
                        f32 v16 = At<f32>(loc10, 0x74);  // cold
                        f32 t9 = v15 - v14;  // cold
                        f32 v17 = At<f32>(loc10, 0x68);  // cold
                        f32 v18 = At<f32>(loc10, 0x6C);  // cold
                        f32 t10 = v18 - v13;  // cold
                        At<f32>(loc10, 0x18) = t10;  // cold
                        At<f32>(loc10, 0x1C) = t9;  // cold
                        f32 t11 = v16 - v17;  // cold
                        At<f32>(loc10, 0x20) = t11;  // cold
                        f32 r5 = Fn_Normalize((loc10 + 0x18));  // cold
                        f32 v19 = At<f32>(loc10, 0x18);  // cold
                        f32 v20 = At<f32>(loc10, 0x1C);  // cold
                        f32 v21 = At<f32>(loc10, 0x20);  // cold
                        f32 v22 = At<f32>(G_71013BEE60, 0);  // cold
                        f32 t12 = __builtin_elementwise_fma(v19, 0.0f, v20);  // cold
                        f32 t13 = __builtin_elementwise_fma(v21, 0.0f, t12);  // cold
                        f32 t14 = __builtin_fabsf(t13);  // cold
                        f32 t15 = (!(t14 >= v22)) ? 0.0f : 1.0f;  // cold
                        f32 t16 = (!(t14 >= v22)) ? 1.0f : 0.0f;  // cold
                        [[gnu::nodebug]] f32 t17 = v19 * -0.0f;  // cold
                        [[gnu::nodebug]] f32 t18 = -(t16 * v21);  // cold
                        [[gnu::nodebug]] f32 t19 = __builtin_elementwise_fma(v20, 0.0f, t18);  // cold
                        [[gnu::nodebug]] f32 t20 = __builtin_elementwise_fma(v21, t15, t17);  // cold
                        [[gnu::nodebug]] f32 t21 = -(t15 * v20);  // cold
                        f32 t22 = __builtin_elementwise_fma(v19, t16, t21);  // cold
                        At<f32>(loc10, 0xC) = t19;  // cold
                        At<f32>(loc10, 0x10) = t20;  // cold
                        At<f32>(loc10, 0x14) = t22;  // cold
                        Fn_NormalizeInPlace66BAEC((loc10 + 0xC));  // cold
                        f32 v23 = At<f32>(loc10, 0xC);  // cold
                        f32 v24 = At<f32>(loc10, 0x10);  // cold
                        f32 v25 = At<f32>(loc10, 0x14);  // cold
                        f32 v26 = At<f32>(loc10, 0x18);  // cold
                        f32 t23 = -(v26 * v24);  // cold
                        f32 v27 = At<f32>(loc10, 0x1C);  // cold
                        f32 v28 = At<f32>(loc10, 0x20);  // cold
                        f32 t24 = -(v27 * v25);  // cold
                        f32 t25 = __builtin_elementwise_fma(v24, v28, t24);  // cold
                        f32 t26 = -(v28 * v23);  // cold
                        f32 t27 = __builtin_elementwise_fma(v25, v26, t26);  // cold
                        f32 t28 = __builtin_elementwise_fma(v23, v27, t23);  // cold
                        At<f32>(loc10, 0x0) = t25;  // cold
                        At<f32>(loc10, 0x4) = t27;  // cold
                        At<f32>(loc10, 0x8) = t28;  // cold
                        Floats2f r7 = Fn_NormalizeInPlace66BAEC((loc10 + 0x0));  // cold
                        u32 v29 = At<u32>(loc10, 0x94);  // cold
                        f32 v30 = At<f32>(loc10, 0x78);  // cold
                        u32 t29 = (u32)(0x3039u + v29 * 0x41C64E6Du);  // cold
                        At<u32>(loc10, 0x94) = t29;  // cold
                        u32 t30 = (u32)(t29 & 0xFFFFFFFu);  // cold
                        f32 t31 = (f32)(u32)t30;  // cold
                        f32 t32 = t31 * 3.725290298461914e-09f;  // cold
                        f32 t33 = t32 + 0.0f;  // cold
                        f32 r8 = Fn_FastSqrtOutOfLine(t33);  // cold
                        u32 v31 = At<u32>(loc10, 0x94);  // cold
                        f32 t34 = v30 * r8;  // cold
                        u32 t35 = (u32)(0x3039u + v31 * 0x41C64E6Du);  // cold
                        u32 t36 = (u32)(t35 & 0xFFFFFFFu);  // cold
                        u32 t37 = (u32)(0x3039u + t35 * 0x41C64E6Du);  // cold
                        At<u32>(loc10, 0x94) = t37;  // cold
                        f32 t38 = (f32)(u32)t36;  // cold
                        f32 t39 = t38 * 3.725290298461914e-09f;  // cold
                        f32 v32 = At<f32>(G_71013BE478, 0);  // cold
                        u32 t40 = (u32)(t37 & 0xFFFFFFFu);  // cold
                        f32 t41 = __builtin_elementwise_fma(t39, v32, 0.0f);  // cold
                        f32 t42 = (f32)(u32)t40;  // cold
                        f32 t43 = t42 * 3.725290298461914e-09f;  // cold
                        f32 t44 = __builtin_elementwise_fma(t43, r5, 0.0f);  // cold
                        f32 r9 = Fn_FastSin6FEC20(t41);  // cold
                        f32 r10 = Fn_FastCos66BB40(t41);  // cold
                        f32 v33 = At<f32>(loc10, 0xC);  // cold
                        f32 v34 = At<f32>(loc10, 0x10);  // cold
                        f32 t45 = r10 * v34;  // cold
                        f32 v35 = At<f32>(loc10, 0x14);  // cold
                        f32 v36 = At<f32>(loc10, 0x8);  // cold
                        f32 t46 = r10 * v33;  // cold
                        f32 t47 = r10 * v35;  // cold
                        f32 v37 = At<f32>(loc10, 0x0);  // cold
                        f32 v38 = At<f32>(loc10, 0x4);  // cold
                        f32 t48 = r9 * v36;  // cold
                        f32 t49 = r9 * v38;  // cold
                        f32 t50 = r9 * v37;  // cold
                        f32 t51 = t47 + t48;  // cold
                        f32 v39 = At<f32>(loc10, 0x20);  // cold
                        f32 t52 = t45 + t49;  // cold
                        f32 t53 = t46 + t50;  // cold
                        f32 v40 = At<f32>(loc10, 0x60);  // cold
                        f32 v41 = At<f32>(loc10, 0x64);  // cold
                        f32 t54 = t34 * t51;  // cold
                        f32 t55 = t44 * v39;  // cold
                        f32 t56 = t34 * t52;  // cold
                        f32 t57 = t34 * t53;  // cold
                        f32 t58 = v41 + t56;  // cold
                        f32 t59 = v40 + t57;  // cold
                        f32 v42 = At<f32>(loc10, 0x68);  // cold
                        f32 t60 = v42 + t54;  // cold
                        f32 t61 = t60 + t55;  // cold
                        f32 v43 = At<f32>(loc10, 0x18);  // cold
                        f32 v44 = At<f32>(loc10, 0x1C);  // cold
                        f32 t62 = t44 * v43;  // cold
                        f32 t63 = t44 * v44;  // cold
                        f32 t64 = t58 + t63;  // cold
                        f32 t65 = t59 + t62;  // cold
                        m52 = t65;  // cold
                        m53 = t64;  // cold
                        m57 = t61;  // cold
                        m58 = 0x0;  // cold
                    } else {
                        u64 v45 = (u64)(s32)self->mUnk100;
                        f32 m44;
                        f32 m45;
                        f32 m48;
                        u64 m49;
                        if ((u32)v45 == 0) {
                            m44 = 0.0f;
                            m45 = 0.0f;
                            m48 = 0.0f;
                            m49 = l1;
                        } else {
                            u64 v46 = self->mUnk130;
                            u64 t66 = (u64)(v46 + (v45 << 4));
                            f32 m35;
                            f32 m36;
                            f32 m39;
                            u64 m40;
                            f32 l6 = l3;
                            f32 l7 = t4;
                            f32 l8 = 0.0f;
                            f32 l9 = 0.0f;
                            f32 l10 = 3.725290298461914e-09f;
                            f32 l11 = l0;
                            f32 l12 = 0.0f;
                            u64 l13 = l1;
                            u64 l14 = 0x0;
                            u64 l15 = v46;
                            for (;;) {
                                u64 v47 = At<u64>((void*)l15, 0x0);
                                u64 v48 = At<u64>((void*)l15, 0x8);
                                At<u64>(loc10, 0x60) = v47;
                                At<u64>(loc10, 0x68) = v48;
                                __atomic_add_fetch((u32*)((u8*)v48 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                f32 m20;
                                f32 m21;
                                f32 m24;
                                u64 m25;
                                if (!(v6 > 0.0f)) {
                                    m20 = l8;
                                    m21 = l9;
                                    m24 = l12;
                                    m25 = l13;
                                } else {
                                    u64 v49 = At<u64>(loc10, 0x60);
                                    f32 m12;
                                    f32 m13;
                                    f32 m16;
                                    u64 m17;
                                    if (v49 == 0) {
                                        m12 = l8;
                                        m13 = l9;
                                        m16 = l12;
                                        m17 = l13;
                                    } else {
                                        f32 m4;
                                        f32 m5;
                                        f32 m8;
                                        u64 m9;
                                        if ((u32)l4 != (u32)l14) {
                                            m4 = l8;
                                            m5 = l9;
                                            m8 = l12;
                                            m9 = l13;
                                        } else {
                                            u64 v50 = self->mUnk20;
                                            u64 v51 = At<u64>((void*)v50, 0x38);
                                            Fn_memcpy((loc10 + 0x18), v51, 0x30);
                                            u32 v52 = At<u32>((void*)v51, 0x38);
                                            u64 v53 = At<u64>((void*)v51, 0x30);
                                            At<u64>(loc10, 0x54) = 0x0;
                                            At<u32>(loc10, 0x5C) = 0x0;
                                            At<u64>(loc10, 0x48) = v53;
                                            At<u32>(loc10, 0x50) = v52;
                                            Floats3f r12 = Fn_710066B340((loc10 + 0x94), (loc10 + 0x60), (loc10 + 0x18), v6);
                                            m4 = r12.f0;
                                            m5 = r12.f1;
                                            m8 = r12.f2;
                                            m9 = 0x0;
                                        }
                                        m12 = m4;
                                        m13 = m5;
                                        m16 = m8;
                                        m17 = m9;
                                    }
                                    m20 = m12;
                                    m21 = m13;
                                    m24 = m16;
                                    m25 = m17;
                                }
                                u64 v54 = At<u64>(loc10, 0x68);
                                u32 t71 = (u32)((u32)l14 + 0x1u);
                                u32 m27;
                                u32 t73 = __atomic_sub_fetch((u32*)((u8*)v54 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m27 = t73;
                                u64 m32;
                                if ((s32)m27 <= (s32)0x0u) {
                                    u64 v55 = At<u64>(loc10, 0x68);  // cold
                                    u64 v56 = At<u64>((void*)v55, 0x0);  // cold
                                    u64 v57 = At<u64>((void*)v56, 0x8);  // cold
                                    Pair2 p13 = ((Pair2 (*)(u64))v57)(v55);  // cold
                                    u64 r13 = p13.x;  // cold
                                    u64 y13 = p13.y;  // cold
                                    m32 = y13;  // cold
                                } else {
                                    m32 = m25;
                                }
                                if ((u64)((u64)l15 + 0x10) != t66) {
                                    f32 nl8 = m20;
                                    f32 nl9 = m21;
                                    f32 nl12 = m24;
                                    u64 nl13 = m32;
                                    u64 nl14 = (u64)t71;
                                    u64 nl15 = (u64)((u64)l15 + 0x10);
                                    l8 = nl8;
                                    l9 = nl9;
                                    l12 = nl12;
                                    l13 = nl13;
                                    l14 = nl14;
                                    l15 = nl15;
                                    continue;
                                } else {
                                    m35 = m20;
                                    m36 = m21;
                                    m39 = m24;
                                    m40 = m32;
                                    break;
                                }
                            }
                            m44 = m35;
                            m45 = m36;
                            m48 = m39;
                            m49 = m40;
                        }
                        m52 = m44;
                        m53 = m45;
                        m57 = m48;
                        m58 = m49;
                    }
                    u64 v58 = At<u64>(loc10, 0x88);
                    u64 t76 = (u64)(v58 + l2 * 0xCull);
                    At<f32>((void*)t76, 0x0) = m52;
                    At<f32>((void*)t76, 0x4) = m53;
                    At<f32>((void*)t76, 0x8) = m57;
                    if ((u64)((u64)l2 + 0x1) != (u64)(u32)a1) {
                        u64 nl1 = m58;
                        u64 nl2 = (u64)((u64)l2 + 0x1);
                        l1 = nl1;
                        l2 = nl2;
                        goto cont0;
                    } else {
                        u64 v59 = self->mUnk88;
                        if (v59 == 0) {
                            goto brk0;
                        } else {
                            u64 v60 = At<u64>(loc10, 0x88);
                            u32 r14 = Fn_7100599028(v59);
                            if (((r14 >> 0) & 1) == 0) {
                                goto brk0;
                            } else {
                                u64 v61 = self->mUnk88;
                                u64 v62 = At<u64>((void*)v61, 0x128);
                                u32 v63 = At<u32>((void*)v62, 0x8);
                                if (v63 != 0) {
                                    goto brk0;
                                } else {
                                    u64 v64 = At<u64>((void*)v61, 0x8);
                                    if (v64 == 0) {
                                        goto brk0;
                                    } else {
                                        u32 v65 = At<u32>(locC, 0x0);
                                        Fn_7100085E40(v64, (u64)v65, v60);
                                        goto brk0;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    brk0:;
    u64 v66 = At<u64>(loc10, 0x88);
    Fn_Free(v66);
}
