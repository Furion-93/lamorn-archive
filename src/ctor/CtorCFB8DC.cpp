// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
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

extern u8 G_71013BE718[] __asm__("g_71013BE718") __attribute__((aligned(8)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Floats3f Fn_71001B9490(void*, u64) __asm__("Fn_71001B9490");
void Fn_71002DB3E0(u64, void*) __asm__("Fn_71002DB3E0");

struct ObjCFB8DC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x6C];
    u32 mUnk94;  // 0x94
    u8 mPad98[0x38];
    f32 mUnkD0;  // 0xD0
};

void Fn_7100CFB8DC(ObjCFB8DC* self, u8* a1, f32 f0) __asm__("Fn_7100CFB8DC");

// 0x7100CFB8DC
void Fn_7100CFB8DC(ObjCFB8DC* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x10];
    f32 v0 = self->mUnkD0;
    u64 v1 = self->mUnk20;
    f32 t0 = v0 + f0;
    self->mUnkD0 = t0;
    u64 v2 = At<u64>((void*)v1, 0xF0);
    u64 v3 = (u64)(s32)At<u32>((void*)v1, 0xE8);
    u64 m11;
    if ((u32)v3 == 0) {
        u64 t1 = (u64)(v2 + (v3 << 2));
        u64 m0;
        if (v2 == t1) {
            m0 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v4 = At<u64>((void*)v1, 0xB0);
            u64 t2 = (u64)(v2 - v2);
            u64 t3 = (u64)(v4 + t2);
            m0 = t3;
        }
        m11 = m0;
    } else {
        u64 t4 = (u64)(v3 << 2);
        u64 m4;
        u64 l0 = v2;
        u64 l1 = t4;
        for (;;) {
            u32 v5 = At<u32>((void*)l0, 0x0);
            if (v5 == 0x2095A979u) {
                u64 t5 = (u64)&((f32*)(v2))[v3];
                if (l0 == t5) {
                    m4 = (u64)(u64)G_71013CE3C0;  // cold
                    break;
                } else {
                    u64 v6 = At<u64>((void*)v1, 0xB0);
                    u64 t6 = (u64)(l0 - v2);
                    u64 t7 = (u64)(v6 + t6);
                    m4 = t7;
                    break;
                }
            } else {
                u64 t8 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t8;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m11 = m4;
    }
    u32 v7 = At<u32>((void*)m11, 0x0);
    if (!((u32)(v7 + 0x1u) == 0)) {
        u64 t9 = (u64)((u64)v7 & 0x1FFFFull);
        u64 t11 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t9];
        u64 v8 = At<u64>((void*)t11, 0x0);
        if (!(v8 == 0)) {
            u32 v9 = At<u32>((void*)v8, 0x18);
            if (!(v9 != v7)) {
                u32 v10 = (u32)At<u8>((void*)v8, 0x1C);
                u32 t12 = (u32)(v10 & 0x6u);
                if (!(t12 != 0x2u)) {
                    u64 v11 = At<u64>((void*)v8, 0x0);
                    u64 v12 = At<u64>((void*)v11, 0x10);
                    u32 r0 = ((u32 (*)(u64, f32, f32))v12)(v8, t0, v0);
                    if (!(r0 != 0x2095A979u)) {
                        u64 v13 = At<u64>((void*)v8, 0x0);
                        u64 v14 = At<u64>((void*)v13, 0x10);
                        u32 r1 = ((u32 (*)(u64))v14)(v8);
                        if (!(r1 != 0x2095A979u)) {
                            u32 v15 = At<u32>((void*)v8, 0x120);
                            if (!((u32)(v15 + 0x1u) == 0)) {
                                u64 t13 = (u64)((u64)v15 & 0x1FFFFull);
                                u64 t15 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t13];
                                u64 v16 = At<u64>((void*)t15, 0x0);
                                if (!(v16 == 0)) {
                                    u32 v17 = At<u32>((void*)v16, 0x18);
                                    if (!(v17 != v15)) {
                                        u32 v18 = (u32)At<u8>((void*)v16, 0x1C);
                                        u32 t16 = (u32)(v18 & 0x6u);
                                        if (!(t16 != 0x2u)) {
                                            u64 v19 = At<u64>((void*)v16, 0x20);
                                            if (!(v19 == 0)) {
                                                u32 v20 = (u32)At<u8>((void*)v19, 0x1C);
                                                u32 t17 = (u32)(v20 & 0xF8u);
                                                if (!(t17 != 0xD8u)) {
                                                    f32 v21 = self->mUnkD0;
                                                    u64 v22 = At<u64>((void*)v19, 0x38);
                                                    f32 t18 = v21 / 0.75f;
                                                    f32 v23 = At<f32>((void*)v22, 0x3C);
                                                    f32 v24 = At<f32>((void*)v22, 0x40);
                                                    f32 v25 = At<f32>((void*)v22, 0x44);
                                                    f32 t19 = 1.0f - t18;
                                                    f32 t20 = (t19 >= 0.0f) ? t18 : 1.0f;
                                                    f32 v26 = At<f32>(G_71013BE718, 0);
                                                    f32 t21 = __builtin_elementwise_fma(t20, v26, 1.5f);
                                                    Floats3f r2 = Fn_71001B9490(a1, v19);
                                                    f32 t22 = r2.f0 * t21;
                                                    f32 t23 = r2.f2 * t21;
                                                    u64 t24 = (u64)(a1) + 0x6F02B0ull;
                                                    u64 v27 = At<u64>((void*)t24, 0x0);
                                                    f32 t25 = t21 * 0.0f;
                                                    f32 t26 = v23 + t22;
                                                    f32 t27 = v25 + t23;
                                                    f32 t28 = v24 + t25;
                                                    At<f32>(frame, 0x4) = t26;
                                                    At<f32>(frame, 0x8) = t28;
                                                    At<f32>(frame, 0xC) = t27;
                                                    Fn_71002DB3E0(v27, (frame + 0x4));
                                                    u32 v28 = self->mUnk94;
                                                    u64 t29 = (u64)((u64)v28 & 0x1FFFFull);
                                                    u64 t31 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t29];
                                                    u64 v29 = At<u64>((void*)t31, 0x0);
                                                    u64 v30 = At<u64>((void*)v29, 0x0);
                                                    u64 v31 = At<u64>((void*)v30, 0x10);
                                                    Floats4f r4 = ((Floats4f (*)(u64))v31)(v29);
                                                    u64 v32 = (u64)(s32)At<u32>((void*)v29, 0x4B8);
                                                    if ((u32)v32 != 0) {
                                                        u64 v33 = At<u64>((void*)v29, 0x4C0);  // cold
                                                        u64 t32 = (u64)(v33 + (v32 << 2));  // cold
                                                        f32 v34 = At<f32>(frame, 0x4);  // cold
                                                        f32 v35 = At<f32>(frame, 0x8);  // cold
                                                        f32 v36 = At<f32>(frame, 0xC);  // cold
                                                        f32 l2 = r4.f1;  // cold
                                                        f32 l3 = r4.f2;  // cold
                                                        f32 l4 = r4.f3;  // cold
                                                        u64 l5 = v33;  // cold
                                                        for (;;) {  // cold
                                                            u32 v37 = At<u32>((void*)l5, 0x0);  // cold
                                                            if (!((u32)(v37 + 0x1u) == 0)) {  // cold
                                                                u64 t33 = (u64)((u64)v37 & 0x1FFFFull);  // cold
                                                                u64 t35 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t33];  // cold
                                                                u64 v38 = At<u64>((void*)t35, 0x0);  // cold
                                                                if (!(v38 == 0)) {  // cold
                                                                    u32 v39 = At<u32>((void*)v38, 0x18);  // cold
                                                                    if (!(v39 != v37)) {  // cold
                                                                        u32 v40 = (u32)At<u8>((void*)v38, 0x1C);  // cold
                                                                        u32 t36 = (u32)(v40 & 0x6u);  // cold
                                                                        if (!(t36 != 0x2u)) {  // cold
                                                                            u64 v41 = At<u64>((void*)v38, 0x20);  // cold
                                                                            if (!(v41 == 0)) {  // cold
                                                                                u64 v42 = At<u64>((void*)v41, 0x38);  // cold
                                                                                f32 v43 = At<f32>((void*)v42, 0x3C);  // cold
                                                                                f32 t37 = __builtin_fabsf(v34 - v43);  // cold
                                                                                if (t37 < 1.1920928955078125e-07f) {  // cold
                                                                                    f32 v44 = At<f32>((void*)v42, 0x40);  // cold
                                                                                    f32 t38 = __builtin_fabsf(v35 - v44);  // cold
                                                                                    if (!(t38 < 1.1920928955078125e-07f)) {  // cold
                                                                                        At<f32>((void*)v42, 0xC) = v34;  // cold
                                                                                        u64 v45 = At<u64>(frame, 0x4);  // cold
                                                                                        At<f32>((void*)v42, 0x1C) = v35;  // cold
                                                                                        At<f32>((void*)v42, 0x2C) = v36;  // cold
                                                                                        u64 v46 = At<u64>((void*)v41, 0x38);  // cold
                                                                                        At<u64>((void*)v46, 0x3C) = v45;  // cold
                                                                                        u32 v47 = At<u32>(frame, 0xC);  // cold
                                                                                        At<u32>((void*)v46, 0x44) = v47;  // cold
                                                                                        u64 v48 = At<u64>((void*)v41, 0x178);  // cold
                                                                                        if (v48 != 0) {  // cold
                                                                                            f32 l6 = t38;  // cold
                                                                                            f32 l7 = l2;  // cold
                                                                                            f32 l8 = l3;  // cold
                                                                                            f32 l9 = l4;  // cold
                                                                                            u64 l10 = v48;  // cold
                                                                                            for (;;) {  // cold
                                                                                                u64 v49 = At<u64>((void*)l10, 0x18);  // cold
                                                                                                u64 v50 = At<u64>((void*)l10, 0x20);  // cold
                                                                                                u64 v51 = At<u64>((void*)l10, 0x28);  // cold
                                                                                                u64 t39 = (u64)(v49 + (u64)((s64)v51 >> 1));  // cold
                                                                                                u64 m15;  // cold
                                                                                                if ((((u32)v51 >> 0) & 1) == 0) {  // cold
                                                                                                    m15 = v50;  // cold
                                                                                                } else {
                                                                                                    u64 v52 = At<u64>((void*)t39, 0x0);  // cold
                                                                                                    u64 t40 = (u64)((u8*)v52) + v50;  // cold
                                                                                                    u64 v53 = At<u64>((void*)t40, 0x0);  // cold
                                                                                                    m15 = v53;  // cold
                                                                                                }
                                                                                                u64 v54 = At<u64>((void*)l10, 0x10);  // cold
                                                                                                Floats4f r5 = ((Floats4f (*)(u64, u64, f32))m15)(t39, v41, l6);  // cold
                                                                                                if (v54 == 0) {  // cold
                                                                                                    break;
                                                                                                } else {
                                                                                                    f32 nl6 = r5.f0;  // cold
                                                                                                    f32 nl7 = r5.f1;  // cold
                                                                                                    f32 nl8 = r5.f2;  // cold
                                                                                                    f32 nl9 = r5.f3;  // cold
                                                                                                    u64 nl10 = v54;  // cold
                                                                                                    l6 = nl6;  // cold
                                                                                                    l7 = nl7;  // cold
                                                                                                    l8 = nl8;  // cold
                                                                                                    l9 = nl9;  // cold
                                                                                                    l10 = nl10;  // cold
                                                                                                    continue;
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    } else {
                                                                                        f32 v55 = At<f32>((void*)v42, 0x44);  // cold
                                                                                        f32 t41 = __builtin_fabsf(v36 - v55);  // cold
                                                                                        if (!(t41 < 1.1920928955078125e-07f)) {  // cold
                                                                                            At<f32>((void*)v42, 0xC) = v34;  // cold
                                                                                            u64 v56 = At<u64>(frame, 0x4);  // cold
                                                                                            At<f32>((void*)v42, 0x1C) = v35;  // cold
                                                                                            At<f32>((void*)v42, 0x2C) = v36;  // cold
                                                                                            u64 v57 = At<u64>((void*)v41, 0x38);  // cold
                                                                                            At<u64>((void*)v57, 0x3C) = v56;  // cold
                                                                                            u32 v58 = At<u32>(frame, 0xC);  // cold
                                                                                            At<u32>((void*)v57, 0x44) = v58;  // cold
                                                                                            u64 v59 = At<u64>((void*)v41, 0x178);  // cold
                                                                                            if (v59 != 0) {  // cold
                                                                                                f32 l11 = t41;  // cold
                                                                                                f32 l12 = l2;  // cold
                                                                                                f32 l13 = l3;  // cold
                                                                                                f32 l14 = l4;  // cold
                                                                                                u64 l15 = v59;  // cold
                                                                                                for (;;) {  // cold
                                                                                                    u64 v60 = At<u64>((void*)l15, 0x18);  // cold
                                                                                                    u64 v61 = At<u64>((void*)l15, 0x20);  // cold
                                                                                                    u64 v62 = At<u64>((void*)l15, 0x28);  // cold
                                                                                                    u64 t42 = (u64)(v60 + (u64)((s64)v62 >> 1));  // cold
                                                                                                    u64 m29;  // cold
                                                                                                    if ((((u32)v62 >> 0) & 1) == 0) {  // cold
                                                                                                        m29 = v61;  // cold
                                                                                                    } else {
                                                                                                        u64 v63 = At<u64>((void*)t42, 0x0);  // cold
                                                                                                        u64 t43 = (u64)((u8*)v63) + v61;  // cold
                                                                                                        u64 v64 = At<u64>((void*)t43, 0x0);  // cold
                                                                                                        m29 = v64;  // cold
                                                                                                    }
                                                                                                    u64 v65 = At<u64>((void*)l15, 0x10);  // cold
                                                                                                    Floats4f r6 = ((Floats4f (*)(u64, u64, f32))m29)(t42, v41, l11);  // cold
                                                                                                    if (v65 == 0) {  // cold
                                                                                                        break;
                                                                                                    } else {
                                                                                                        f32 nl11 = r6.f0;  // cold
                                                                                                        f32 nl12 = r6.f1;  // cold
                                                                                                        f32 nl13 = r6.f2;  // cold
                                                                                                        f32 nl14 = r6.f3;  // cold
                                                                                                        u64 nl15 = v65;  // cold
                                                                                                        l11 = nl11;  // cold
                                                                                                        l12 = nl12;  // cold
                                                                                                        l13 = nl13;  // cold
                                                                                                        l14 = nl14;  // cold
                                                                                                        l15 = nl15;  // cold
                                                                                                        continue;
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                } else {
                                                                                    At<f32>((void*)v42, 0xC) = v34;  // cold
                                                                                    u64 v66 = At<u64>(frame, 0x4);  // cold
                                                                                    At<f32>((void*)v42, 0x1C) = v35;  // cold
                                                                                    At<f32>((void*)v42, 0x2C) = v36;  // cold
                                                                                    u64 v67 = At<u64>((void*)v41, 0x38);  // cold
                                                                                    At<u64>((void*)v67, 0x3C) = v66;  // cold
                                                                                    u32 v68 = At<u32>(frame, 0xC);  // cold
                                                                                    At<u32>((void*)v67, 0x44) = v68;  // cold
                                                                                    u64 v69 = At<u64>((void*)v41, 0x178);  // cold
                                                                                    if (v69 != 0) {  // cold
                                                                                        f32 l16 = t37;  // cold
                                                                                        f32 l17 = l2;  // cold
                                                                                        f32 l18 = l3;  // cold
                                                                                        f32 l19 = l4;  // cold
                                                                                        u64 l20 = v69;  // cold
                                                                                        for (;;) {  // cold
                                                                                            u64 v70 = At<u64>((void*)l20, 0x18);  // cold
                                                                                            u64 v71 = At<u64>((void*)l20, 0x20);  // cold
                                                                                            u64 v72 = At<u64>((void*)l20, 0x28);  // cold
                                                                                            u64 t44 = (u64)(v70 + (u64)((s64)v72 >> 1));  // cold
                                                                                            u64 m51;  // cold
                                                                                            if ((((u32)v72 >> 0) & 1) == 0) {  // cold
                                                                                                m51 = v71;  // cold
                                                                                            } else {
                                                                                                u64 v73 = At<u64>((void*)t44, 0x0);  // cold
                                                                                                u64 t45 = (u64)((u8*)v73) + v71;  // cold
                                                                                                u64 v74 = At<u64>((void*)t45, 0x0);  // cold
                                                                                                m51 = v74;  // cold
                                                                                            }
                                                                                            u64 v75 = At<u64>((void*)l20, 0x10);  // cold
                                                                                            Floats4f r7 = ((Floats4f (*)(u64, u64, f32))m51)(t44, v41, l16);  // cold
                                                                                            if (v75 == 0) {  // cold
                                                                                                break;
                                                                                            } else {
                                                                                                f32 nl16 = r7.f0;  // cold
                                                                                                f32 nl17 = r7.f1;  // cold
                                                                                                f32 nl18 = r7.f2;  // cold
                                                                                                f32 nl19 = r7.f3;  // cold
                                                                                                u64 nl20 = v75;  // cold
                                                                                                l16 = nl16;  // cold
                                                                                                l17 = nl17;  // cold
                                                                                                l18 = nl18;  // cold
                                                                                                l19 = nl19;  // cold
                                                                                                l20 = nl20;  // cold
                                                                                                continue;
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                            if ((u64)((u64)l5 + 0x4) != t32) {  // cold
                                                                l5 = (u64)((u64)l5 + 0x4);  // cold
                                                                continue;
                                                            } else {
                                                                break;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
