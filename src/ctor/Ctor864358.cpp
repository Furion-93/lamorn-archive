// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
    u64 x, y;
};

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE478 __asm__("g_71013BE478");
extern const f32 G_71013BE5A4 __asm__("g_71013BE5A4");
extern const f32 G_71013BE69C __asm__("g_71013BE69C");
extern const f32 G_71013BE6E4 __asm__("g_71013BE6E4");
extern const f32 G_71013BEB2C __asm__("g_71013BEB2C");
extern const f32 G_71013BEC34 __asm__("g_71013BEC34");
extern const f32 G_71013BED30 __asm__("g_71013BED30");
extern const f32 G_71013BEE04 __asm__("g_71013BEE04");
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
extern const f32 G_71013BEF78 __asm__("g_71013BEF78");
extern u8 G_71013C0168[] __asm__("g_71013C0168");
u64 Fn_710029D588(void*, void*, u64) __asm__("Fn_710029D588");
u64 Fn_7100864B10(u64, u64) __asm__("Fn_7100864B10");
void Fn_7100864E90(void*, void*) __asm__("Fn_7100864E90");
void Fn_7100864EF4(void*, u64, void*) __asm__("Fn_7100864EF4");
u64 Fn_7100864F70(void*, void*, u64, u64) __asm__("Fn_7100864F70");
void Fn_7100864FF8(void*, u64) __asm__("Fn_7100864FF8");
Floats4f Fn_710086507C(void*, void*) __asm__("Fn_710086507C");
void Fn_7100865100(u64, u64) __asm__("Fn_7100865100");
Floats3f Fn_FrameRef83DE30_ToWorld(u64, u64) __asm__("_ZNK14FrameRef83DE307ToWorldERK5Vec3f");
u64 Fn_Framed9FE210_Frame(void*) __asm__("_ZNK12Framed9FE2105FrameEv");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_Init864B54(u64, void*, void*, void*) __asm__("_Z10Init864B54P9Obj864B54PhS1_S1_");
u64 Fn_ResetBuffers29DA70(void*) __asm__("_Z18ResetBuffers29DA70P15BufferSet29DA70");

struct Obj864358 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x74];
    u8 mUnk90;  // 0x90
    u8 mPad91[0x7];
    f32 mUnk98;  // 0x98
    f32 mUnk9C;  // 0x9C
    f32 mUnkA0;  // 0xA0
    u8 mUnkA4;  // 0xA4
    u8 mPadA5[0x3];
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0xC4];
    u32 mUnk170;  // 0x170
    u8 mPad174[0xCC];
    u32 mUnk240;  // 0x240
    u32 mUnk244;  // 0x244
    u64 mUnk248;  // 0x248
    u32 mUnk250;  // 0x250
    u8 mPad254[0x4];
    u32 mUnk258;  // 0x258
    u8 mPad25C[0x4];
    u32 mUnk260;  // 0x260
    u32 mUnk264;  // 0x264
    u32 mUnk268;  // 0x268
};

void Init864358(Obj864358* self, u8* a1);

// 0x7100864358
void Init864358(Obj864358* self, u8* a1) {
    alignas(16) u8 frame[0x110];
    u32 v0 = self->mUnk250;
    u64 m28;
    if ((u32)(v0 + 0x1u) == 0) {
        m28 = 0x0;
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v1 = At<u64>((void*)t2, 0x0);
        u64 m21;
        if (v1 == 0) {
            m21 = 0x0;
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            u64 m14;
            if (v2 != v0) {
                m14 = 0x0;
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                u64 m7;
                if (t3 != 0x2u) {
                    m7 = 0x0;
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x10);
                    Pair2 p0 = ((Pair2 (*)(u64))v5)(v1);
                    u64 r0 = p0.x;
                    u64 y0 = p0.y;
                    u64 m0;
                    if ((u32)r0 != 0xD5DCB013u) {
                        m0 = 0x0;
                    } else {
                        m0 = v1;
                    }
                    m7 = m0;
                }
                m14 = m7;
            }
            m21 = m14;
        }
        m28 = m21;
    }
    u32 v6 = At<u32>((void*)m28, 0x204);
    u32 m55;
    if ((u32)(v6 + 0x1u) != 0) {
        m55 = v6;
    } else {
        u64 v7 = (u64)(s32)At<u32>((void*)m28, 0x108);
        u32 m47;
        if ((u32)v7 != 0) {
            u64 v8 = At<u64>((void*)m28, 0x1C8);
            u64 t4 = (u64)(v8 + (v7 << 5));
            u32 m38;
            u64 l2 = t4;
            for (;;) {
                u64 v9 = At<u64>((void*)m28, 0x1C8);
                if (l2 == v9) {
                    u32 v10 = At<u32>((void*)m28, 0xC0);
                    u64 t5 = (u64)((u64)v10 & 0x1FFFFull);
                    u64 t6 = (u64)((Stride<16>*)(u64)a1 + t5);
                    u64 t7 = (u64)((u8*)t6) + 0x570160ull;
                    u64 v11 = At<u64>((void*)t7, 0x0);
                    u64 v12 = At<u64>((void*)v11, 0x0);
                    u64 v13 = At<u64>((void*)v12, 0x10);
                    ((void (*)(u64))v13)(v11);
                    u32 v14 = At<u32>((void*)v11, 0x120);
                    m38 = v14;
                    break;
                } else {
                    u64 v15 = At<u64>((void*)l2, -0x20);
                    u64 v16 = At<u64>((void*)l2, -0x18);
                    u64 v17 = At<u64>((void*)l2, -0x10);
                    u64 t8 = (u64)(v15 + (u64)((s64)v17 >> 1));
                    u64 m29;
                    if ((((u32)v17 >> 0) & 1) == 0) {
                        m29 = v16;
                    } else {
                        u64 v18 = At<u64>((void*)t8, 0x0);
                        u64 t9 = (u64)((u8*)v18) + v16;
                        u64 v19 = At<u64>((void*)t9, 0x0);
                        m29 = v19;
                    }
                    Pair2 p2 = ((Pair2 (*)(u64, void*))m29)(t8, a1);
                    u64 r2 = p2.x;
                    u64 y2 = p2.y;
                    if ((u32)((u32)r2 + 0x1u) != 0) {
                        m38 = (u32)r2;
                        break;
                    } else {
                        u64 nl2 = (u64)((u64)l2 - 0x20);
                        l2 = nl2;
                        continue;
                    }
                }
            }
            m47 = m38;
        } else {
            u32 v20 = At<u32>((void*)m28, 0xC0);
            u64 t10 = (u64)((u64)v20 & 0x1FFFFull);
            u64 t11 = (u64)((Stride<16>*)(u64)a1 + t10);
            u64 t12 = (u64)((u8*)t11) + 0x570160ull;
            u64 v21 = At<u64>((void*)t12, 0x0);
            u64 v22 = At<u64>((void*)v21, 0x0);
            u64 v23 = At<u64>((void*)v22, 0x10);
            ((void (*)(u64))v23)(v21);
            u32 v24 = At<u32>((void*)v21, 0x120);
            m47 = v24;
        }
        m55 = m47;
    }
    u32 v25 = self->mUnk258;
    u64 t13 = (u64)((u64)v25 & 0x1FFFFull);
    u64 t15 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t13];
    u64 v26 = At<u64>((void*)t15, 0x0);
    u64 v27 = At<u64>((void*)v26, 0x0);
    u64 v28 = At<u64>((void*)v27, 0x10);
    ((u64 (*)(u64))v28)(v26);
    u32 v29 = self->mUnk18;
    u64 v30 = At<u64>((void*)v26, 0xA8);
    if (v29 != m55) {
        if (((u32)(m55 + 0x1u) == 0) ? (u32)(v29 + 0x1u) != 0 : 0) {
            Fn_ResetBuffers29DA70((u8*)self + 0x18);
        }
        self->mUnk18 = m55;
    }
    u32 v31 = (u32)self->mUnk90;
    if (!(((u32)(m55 + 0x1u) != 0) ? v31 == 0x0u : 1)) {
        Fn_710029D588((u8*)self + 0x18, a1, v30);
    }
    u32 v32 = (u32)self->mUnkA4;
    if (v32 != 0) {
        u32 v33 = self->mUnk250;
        u64 t16 = (u64)((u64)v33 & 0x1FFFFull);
        u64 t18 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t16];
        u64 v34 = At<u64>((void*)t18, 0x0);
        u64 v35 = At<u64>((void*)v34, 0x0);
        u64 v36 = At<u64>((void*)v35, 0x10);
        ((u64 (*)(u64))v36)(v34);
        f32 v37 = At<f32>((void*)v34, 0x210);
        u32 m74;
        if (v37 > 0.0f) {
            m74 = 0x5;
        } else {
            m74 = 0x3;
        }
        self->mUnk264 = m74;
    } else {
        u32 v38 = self->mUnk18;
        self->mUnk264 = 0x0;
        if (!((u32)(v38 + 0x1u) == 0)) {
            u32 v39 = self->mUnk250;
            u64 t19 = (u64)((u64)v39 & 0x1FFFFull);
            u64 t21 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t19];
            u64 v40 = At<u64>((void*)t21, 0x0);
            u64 v41 = At<u64>((void*)v40, 0x0);
            u64 v42 = At<u64>((void*)v41, 0x10);
            ((void (*)(u64))v42)(v40);
            u64 v43 = At<u64>((void*)v40, 0x20);
            u64 v44 = At<u64>((void*)v43, 0x38);
            f32 v45 = At<f32>((void*)v44, 0xC);
            f32 v46 = At<f32>((void*)v44, 0x1C);
            f32 v47 = At<f32>((void*)v44, 0x2C);
            u32 v48 = self->mUnk18;
            u64 m77;
            if ((u32)(v48 + 0x1u) != 0) {
                u64 r9 = Fn_Framed9FE210_Frame((u8*)self + 0x18);
                m77 = r9;
            } else {
                m77 = (u64)(u64)G_71013C0168;
            }
            u32 v49 = self->mUnk258;
            u64 t22 = (u64)((u64)v49 & 0x1FFFFull);
            f32 v50 = At<f32>((void*)m77, 0xC);
            f32 v51 = At<f32>((void*)m77, 0x1C);
            f32 v52 = At<f32>((void*)m77, 0x2C);
            At<f32>(frame, 0x6C) = v50;
            At<f32>(frame, 0x70) = v51;
            At<f32>(frame, 0x74) = v52;
            u64 t24 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t22];
            u64 v53 = At<u64>((void*)t24, 0x0);
            u64 v54 = At<u64>((void*)v53, 0x0);
            u64 v55 = At<u64>((void*)v54, 0x10);
            ((void (*)(u64))v55)(v53);
            u64 v56 = At<u64>((void*)v53, 0xA8);
            u64 v57 = At<u64>((void*)v56, 0x8);
            u64 v58 = self->mUnk08;
            u32 v59 = (u32)At<u8>((void*)v58, 0x78);
            f32 m78;
            f32 m79;
            f32 m80;
            if (v59 != 0) {
                f32 v60 = At<f32>((void*)m77, 0x8);
                f32 v61 = At<f32>((void*)m77, 0x18);
                f32 v62 = At<f32>((void*)m77, 0x28);
                m78 = v60;
                m79 = v61;
                m80 = v62;
            } else {
                f32 t25 = v45 - v50;
                f32 t26 = v46 - v51;
                f32 t27 = v47 - v52;
                m78 = t25;
                m79 = t26;
                m80 = t27;
            }
            f32 v63 = At<f32>((void*)v58, 0x64);
            f32 v64 = At<f32>((void*)v58, 0x68);
            f32 v65 = G_71013BEF24;
            At<f32>(frame, 0x40) = m78;
            At<f32>(frame, 0x44) = m79;
            f32 v66 = G_71013BED30;
            At<f32>(frame, 0x48) = m80;
            At<u8>(frame, 0x58) = 0x0;
            u32 v67 = self->mUnk268;
            f32 t28 = v63 * v65;
            f32 t29 = __builtin_fabsf(t28);
            f32 m81;
            if (t29 <= v66) {
                m81 = t28;
            } else {
                f32 v68 = G_71013BEE04;
                f32 v69 = G_71013BEC34;
                f32 t30 = t28 * v68;
                f32 t31 = __builtin_bit_cast(f32, (u32)(t30 != t30 ? 0 : t30 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t30 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t30));
                f32 t32 = (f32)__builtin_bit_cast(s32, t31);
                f32 t33 = __builtin_elementwise_fma(t32, v69, t28);
                f32 t34 = t33 + v69;
                f32 v70 = G_71013BE478;
                f32 v71 = G_71013BEB2C;
                f32 t35 = t33 + v70;
                f32 t36 = t33 + v71;
                f32 t37 = v71 - t33;
                f32 t38 = (t37 >= 0.0f) ? t35 : t33;
                f32 t39 = (t36 >= 0.0f) ? t34 : t38;
                m81 = t39;
            }
            f32 t40 = m81 * m81;
            f32 v72 = G_71013BE5A4;
            At<u64>(frame, 0x30) = 0x0;
            At<u64>(frame, 0x38) = 0x0;
            f32 t41 = t40 * t40;
            f32 t42 = __builtin_elementwise_fma(t40, v72, 1.0f);
            f32 v73 = G_71013BE69C;
            f32 t43 = __builtin_elementwise_fma(t41, v73, t42);
            f32 t44 = t40 * t41;
            f32 v74 = G_71013BE6E4;
            f32 t45 = __builtin_elementwise_fma(t44, v74, t43);
            f32 v75 = G_71013BEF78;
            f32 t46 = t40 * t44;
            At<u32>(frame, 0x64) = v67;
            At<u32>(frame, 0x68) = 0xFFFFFFF7;
            f32 t47 = __builtin_elementwise_fma(t46, v75, t45);
            At<f32>(frame, 0x5C) = t47;
            At<f32>(frame, 0x60) = v64;
            u64 r11 = Fn_Init864B54(v57, (frame + 0x6C), (frame + 0x40), (frame + 0x30));
            if ((u32)r11 == 0) {
                u64 v76 = (u64)(s32)At<u32>(frame, 0x30);
                if ((u32)v76 == 0x1u) {
                    u64 v77 = At<u64>(frame, 0x38);
                    u64 v78 = (u64)(s32)At<u32>((void*)v77, 0x0);
                    self->mUnk268 = (u32)v78;
                    u64 v79 = At<u64>((void*)v57, 0x0);
                    u32 v80 = At<u32>((void*)v57, 0x8);
                    u64 r12 = Fn_7100864B10(v79, (u64)v80);
                    u64 t48 = (u64)((u8*)r12) + 0x23690ull;
                    u64 v81 = At<u64>((void*)t48, 0x0);
                    u64 prod1 = (u64)(s64)(s32)(u32)v78 * (u64)(s64)(s32)0x38u;
                    u64 t49 = (u64)(v81 + prod1);
                    Floats3f r13 = Fn_FrameRef83DE30_ToWorld(v57, t49);
                    u32 v82 = (u32)self->mUnkA4;
                    self->mUnk98 = r13.f0;
                    self->mUnk9C = r13.f1;
                    self->mUnkA0 = r13.f2;
                    if (!(v82 != 0)) {
                        self->mUnkA4 = 0x1;
                    }
                } else {
                    At<u64>(frame, 0x20) = 0x0;
                    At<u64>(frame, 0x28) = 0x0;
                    Fn_7100864FF8((frame + 0x20), v76);
                    u32 v83 = At<u32>(frame, 0x30);
                    u64 m103;
                    if ((s32)v83 < (s32)0x1u) {
                        m103 = (u64)v83;
                    } else {
                        u64 m93;
                        u64 l3 = 0x0;
                        u64 l4 = 0x0;
                        for (;;) {
                            u64 v84 = At<u64>(frame, 0x38);
                            At<u32>(frame, 0x10) = 0x3F800000;
                            u64 t50 = (u64)(v84 + l3);
                            Fn_7100864EF4((frame + 0x20), t50, (frame + 0x10));
                            u64 v85 = (u64)(s32)At<u32>(frame, 0x30);
                            if ((s64)(u64)((u64)l4 + 0x1) < (s64)v85) {
                                u64 nl3 = (u64)((u64)l3 + 0x4);
                                u64 nl4 = (u64)((u64)l4 + 0x1);
                                l3 = nl3;
                                l4 = nl4;
                                continue;
                            } else {
                                m93 = v85;
                                break;
                            }
                        }
                        m103 = m93;
                    }
                    self->mUnk260 = (u32)m103;
                    Floats4f r16 = Fn_710086507C((frame + 0x10), (frame + 0x20));
                    u64 v86 = (u64)(s32)self->mUnkA8;
                    u64 m122;
                    if ((u32)v86 == 0) {
                        u32 v87 = At<u32>(frame, 0x20);
                        m122 = (u64)v87;
                    } else {
                        u64 v88 = At<u64>(frame, 0x18);
                        u64 t51 = (u64)((u64)((u64)self + 0xB0) + (v86 << 5));
                        u64 m116;
                        u64 l9 = (u64)((u64)self + 0xB0);
                        for (;;) {
                            u64 v89 = At<u64>((void*)l9, 0x0);
                            u64 v90 = At<u64>((void*)l9, 0x8);
                            At<u32>(frame, 0xC) = 0x0;
                            u64 v91 = At<u64>((void*)l9, 0x10);
                            u64 t52 = (u64)(v89 + (u64)((s64)v91 >> 1));
                            u64 m104;
                            if ((((u32)v91 >> 0) & 1) == 0) {
                                m104 = v90;
                            } else {
                                u64 v92 = At<u64>((void*)t52, 0x0);
                                u64 t53 = (u64)((u8*)v92) + v90;
                                u64 v93 = At<u64>((void*)t53, 0x0);
                                m104 = v93;
                            }
                            u64 r17 = ((u64 (*)(u64, void*, u64, void*, void*))m104)(t52, a1, v57, (frame + 0x20), (frame + 0xC));
                            u64 m113;
                            if ((((u32)r17 >> 0) & 1) == 0) {
                                u32 v94 = At<u32>(frame, 0x20);
                                u64 m108;
                                if ((s32)v94 < (s32)0x1u) {
                                    m108 = (u64)v94;
                                } else {
                                    u64 m107;
                                    u64 l10 = 0x4;
                                    u64 l11 = 0x0;
                                    for (;;) {
                                        u64 t54 = (u64)((u8*)v88) + l10;
                                        f32 v95 = At<f32>((void*)t54, 0x0);
                                        u64 v96 = At<u64>(frame, 0x28);
                                        u64 t55 = (u64)((u8*)v96) + l10;
                                        At<f32>((void*)t55, 0x0) = v95;
                                        u64 v97 = (u64)(s32)At<u32>(frame, 0x20);
                                        if ((s64)(u64)((u64)l11 + 0x1) < (s64)v97) {
                                            u64 nl10 = (u64)((u64)l10 + 0x8);
                                            u64 nl11 = (u64)((u64)l11 + 0x1);
                                            l10 = nl10;
                                            l11 = nl11;
                                            continue;
                                        } else {
                                            m107 = v97;
                                            break;
                                        }
                                    }
                                    m108 = m107;
                                }
                                m113 = m108;
                            } else {
                                u32 v98 = At<u32>(frame, 0xC);
                                u32 v99 = self->mUnk260;
                                u32 t56 = (u32)(v99 - v98);
                                self->mUnk260 = t56;
                                u32 v100 = At<u32>(frame, 0x20);
                                u32 m111;
                                if ((s32)v100 < (s32)0x1u) {
                                    m111 = v100;
                                } else {
                                    u64 m110;
                                    u64 l12 = 0x0;
                                    u64 l13 = 0x4;
                                    for (;;) {
                                        u64 v101 = At<u64>(frame, 0x28);
                                        u64 t57 = (u64)((u8*)v101) + l13;
                                        f32 v102 = At<f32>((void*)t57, 0x0);
                                        u64 t58 = (u64)((u8*)v88) + l13;
                                        At<f32>((void*)t58, 0x0) = v102;
                                        u64 v103 = (u64)(s32)At<u32>(frame, 0x20);
                                        if ((s64)(u64)((u64)l12 + 0x1) < (s64)v103) {
                                            u64 nl12 = (u64)((u64)l12 + 0x1);
                                            u64 nl13 = (u64)((u64)l13 + 0x8);
                                            l12 = nl12;
                                            l13 = nl13;
                                            continue;
                                        } else {
                                            m110 = v103;
                                            break;
                                        }
                                    }
                                    m111 = (u32)m110;
                                }
                                m113 = (u64)m111;
                            }
                            if ((u64)((u64)l9 + 0x20) != t51) {
                                u64 nl9 = (u64)((u64)l9 + 0x20);
                                l9 = nl9;
                                continue;
                            } else {
                                m116 = m113;
                                break;
                            }
                        }
                        m122 = m116;
                    }
                    u64 v104 = At<u64>(frame, 0x28);
                    u64 m140;
                    u64 m142;
                    if ((u32)m122 == 0) {
                        m140 = v104;
                        m142 = 0x0;
                    } else {
                        u64 t59 = (u64)&((u64*)(v104))[(u64)(s32)(u32)m122];
                        At<void*>(frame, 0x0) = (u8*)self + 0x178;
                        u64 l15 = v104;
                        for (;;) {
                            f32 v105 = At<f32>((void*)l15, 0x4);
                            if (v105 > 0.0f) {
                                u64 v106 = (u64)(s32)self->mUnk170;
                                f32 m133;
                                if ((u32)v106 == 0) {
                                    m133 = 0.0f;
                                } else {
                                    u64 v107 = At<u64>(frame, 0x0);
                                    u64 t60 = (u64)(v107 + (v106 << 5));
                                    u64 v108 = (u64)(s32)At<u32>((void*)l15, 0x0);
                                    f32 m129;
                                    f32 l17 = 0.0f;
                                    u64 l19 = v107;
                                    for (;;) {
                                        u64 v109 = At<u64>((void*)v57, 0x0);
                                        u32 v110 = At<u32>((void*)v57, 0x8);
                                        u64 r18 = Fn_7100864B10(v109, (u64)v110);
                                        u64 v111 = At<u64>((void*)l19, 0x0);
                                        u64 v112 = At<u64>((void*)l19, 0x8);
                                        u64 v113 = At<u64>((void*)l19, 0x10);
                                        u64 t61 = (u64)(v111 + (u64)((s64)v113 >> 1));
                                        u64 m124;
                                        if ((((u32)v113 >> 0) & 1) == 0) {
                                            m124 = v112;
                                        } else {
                                            u64 v114 = At<u64>((void*)t61, 0x0);
                                            u64 t62 = (u64)((u8*)v114) + v112;
                                            u64 v115 = At<u64>((void*)t62, 0x0);
                                            m124 = v115;
                                        }
                                        u64 t63 = (u64)((u8*)r18) + 0x23690ull;
                                        u64 v116 = At<u64>((void*)t63, 0x0);
                                        u64 t64 = (u64)(v116 + (u64)(s64)(s32)(u32)v108 * (u64)(s64)(s32)0x38u);
                                        f32 r19 = ((f32 (*)(u64, void*, u64, u64))m124)(t61, a1, v57, t64);
                                        f32 t65 = l17 + r19;
                                        if ((u64)((u64)l19 + 0x20) != t60) {
                                            f32 nl17 = t65;
                                            u64 nl19 = (u64)((u64)l19 + 0x20);
                                            l17 = nl17;
                                            l19 = nl19;
                                            continue;
                                        } else {
                                            m129 = t65;
                                            break;
                                        }
                                    }
                                    m133 = m129;
                                }
                                At<f32>((void*)l15, 0x4) = m133;
                            }
                            if ((u64)((u64)l15 + 0x8) != t59) {
                                u64 nl15 = (u64)((u64)l15 + 0x8);
                                l15 = nl15;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v117 = At<u64>(frame, 0x28);
                        u64 v118 = (u64)(s32)At<u32>(frame, 0x20);
                        m140 = v117;
                        m142 = v118;
                    }
                    u64 t66 = (u64)&((u64*)(m140))[m142];
                    Fn_7100865100(m140, t66);
                    u32 v119 = At<u32>(frame, 0x20);
                    if (!(v119 == 0)) {
                        u64 v120 = At<u64>(frame, 0x28);
                        u64 l20 = v120;
                        for (;;) {
                            u64 v121 = At<u64>((void*)v57, 0x0);
                            u32 v122 = At<u32>((void*)v57, 0x8);
                            u64 v123 = (u64)(s32)At<u32>((void*)l20, 0x0);
                            u64 r21 = Fn_7100864B10(v121, (u64)v122);
                            u64 t67 = (u64)((u8*)r21) + 0x23690ull;
                            u64 v124 = At<u64>((void*)t67, 0x0);
                            u64 t68 = (u64)(v124 + (u64)(s64)(s32)(u32)v123 * (u64)(s64)(s32)0x38u);
                            u64 r22 = Fn_7100864F70(self, a1, v57, t68);
                            if ((((u32)r22 >> 0) & 1) != 0) {
                                u32 v125 = At<u32>((void*)l20, 0x0);
                                self->mUnk268 = v125;
                                Floats3f r23 = Fn_FrameRef83DE30_ToWorld(v57, t68);
                                u32 v126 = (u32)self->mUnkA4;
                                self->mUnk98 = r23.f0;
                                self->mUnk9C = r23.f1;
                                self->mUnkA0 = r23.f2;
                                if (!(v126 != 0)) {
                                    self->mUnkA4 = 0x1;
                                }
                                u64 v127 = self->mUnk08;
                                u32 v128 = At<u32>((void*)v127, 0x70);
                                if ((s32)v128 < (s32)0x1u) {
                                    break;
                                } else {
                                    u32 v129 = self->mUnk240;
                                    u32 v130 = self->mUnk244;
                                    if (v129 == v130) {
                                        u64 m147;
                                        if (v129 == 0x1u) {
                                            m147 = 0x0;
                                        } else {
                                            u64 v131 = self->mUnk248;
                                            u64 l21 = 0x0;
                                            for (;;) {
                                                u64 t69 = (u64)((u64)((u64)v131 + 0x4) + (l21 << 2));
                                                u32 v132 = At<u32>((void*)t69, 0x0);
                                                At<u32>((void*)t69, -0x4) = v132;
                                                u64 t70 = (u64)(t69 + 0x4ull);
                                                u64 v133 = self->mUnk248;
                                                u64 v134 = (u64)(s32)self->mUnk240;
                                                u64 t71 = (u64)&((f32*)(v133))[v134];
                                                if (t70 != t71) {
                                                    l21 = (u64)((u64)l21 + 0x1);
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                            m147 = (u64)((u64)l21 + 0x1);
                                        }
                                        self->mUnk240 = (u32)m147;
                                    }
                                    Fn_7100864E90((u8*)self + 0x240, (u8*)self + 0x268);
                                    break;
                                }
                            } else {
                                u64 v135 = At<u64>(frame, 0x28);
                                u64 v136 = (u64)(s32)At<u32>(frame, 0x20);
                                u64 t72 = (u64)&((u64*)(v135))[v136];
                                if ((u64)((u64)l20 + 0x8) != t72) {
                                    l20 = (u64)((u64)l20 + 0x8);
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                    }
                    u64 v137 = At<u64>(frame, 0x18);
                    Fn_Free(v137);
                    u64 v138 = At<u64>(frame, 0x28);
                    Fn_Free(v138);
                }
            } else {
                self->mUnkA4 = 0x0;
            }
            u64 v139 = At<u64>(frame, 0x38);
            if (!(v139 == 0)) {
                HeapFreeSel((void*)v139);  // inline HeapFreeSel
            }
        }
    }
}
