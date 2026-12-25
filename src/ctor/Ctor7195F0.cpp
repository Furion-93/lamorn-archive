// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Floats4f Fn_7100065950(u64, void*, u64, void*) __asm__("Fn_7100065950");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj7195F0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x20];
    u32 mUnk30;  // 0x30
    u8 mPad34[0x4];
    u64 mUnk38;  // 0x38
};

struct Ret7195F0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    void* mUnk10;  // 0x10
    u8 mPad18[0x18];
    u8 mUnk30;  // 0x30
    u8 mPad31[0x7];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0xC];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x10];
    u32 mUnk60;  // 0x60
    u8 mPad64[0x4];
};

Ret7195F0 Fn_71007195F0(Obj7195F0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71007195F0");

// 0x71007195F0
Ret7195F0 Fn_71007195F0(Obj7195F0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0xA0];
    Ret7195F0 ret;
    ret.mUnk10 = self;
    ret.mUnk30 = 0x0;
    u64 v0 = self->mUnk08;
    At<void*>(frame, 0x8) = (u8*)self + 0x8;
    ret.mUnk38 = 0xFFFFFFFF;
    u64 v1 = At<u64>((void*)v0, 0x18);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0x10);
    At<u64>(&ret, 0x40) = 0x0;
    ret.mUnk48 = 0x0;
    u64 t0 = (u64)(v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x30u);
    At<u64>(&ret, 0x50) = 0x0;
    At<u64>(&ret, 0x58) = 0x0;
    ret.mUnk60 = 0xFFFFFFFF;
    ret.mUnk00 = v1;
    ret.mUnk08 = t0;
    At<u64>(frame, 0x10) = t0;
    u64 m61;
    if ((u32)v2 == 0) {
        m61 = (u64)(u64)self;
    } else {
        u64 m56;
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        f32 l3 = f3;
        f32 l4 = f4;
        f32 l5 = f5;
        f32 l6 = f6;
        f32 l7 = f7;
        u64 l8 = (u64)(u64)self;
        u64 l9 = 0x0;
        u64 l10 = 0x0;
        u64 l11 = 0x0;
        u64 l12 = 0x0;
        u64 l13 = 0xFFFFFFFF;
        u64 l14 = a3;
        u64 l15 = a4;
        u64 l16 = a5;
        u64 l17 = a6;
        u64 l18 = a7;
        for (;;) {
        cont0:;
            u32 t1 = (u32)((u32)l13 & 0x1FFFFu);
            f32 l19 = l0;
            f32 l20 = l1;
            f32 l21 = l2;
            f32 l22 = l3;
            f32 l23 = l4;
            f32 l24 = l5;
            f32 l25 = l6;
            f32 l26 = l7;
            u64 l27 = l8;
            u64 l28 = l10;
            u64 l29 = l11;
            u64 l30 = l14;
            u64 l31 = l15;
            u64 l32 = l16;
            u64 l33 = l17;
            u64 l34 = l18;
            for (;;) {
                if (l29 >= l9) {
                    ret.mUnk38 = 0xFFFFFFFF;
                    At<u64>(frame, 0x30) = 0x0;
                    At<u64>(frame, 0x38) = 0x0;
                    At<u64>(frame, 0x20) = 0x0;
                    At<u64>(frame, 0x28) = 0x0;
                    Fn_memcpy((u8*)&ret + 0x3C, (frame + 0x1C), 0x24);
                    u64 v3 = At<u64>(frame, 0x8);
                    u64 v4 = At<u64>(frame, 0x10);
                    Floats4f r1 = Fn_7100065950(v3, &ret, v4, (u8*)&ret + 0x18);
                    u32 v5 = ret.mUnk60;
                    if ((u32)(v5 + 0x1u) == 0) {
                        u64 v6 = ret.mUnk00;
                        u64 v7 = At<u64>(frame, 0x10);
                        if (v6 == v7) {
                            m56 = 0x0;
                            goto brk0;
                        } else {
                            u64 v8 = At<u64>(&ret, 0x50);
                            u64 v9 = At<u64>(&ret, 0x58);
                            u32 v10 = ret.mUnk38;
                            u64 v11 = At<u64>(&ret, 0x40);
                            u64 v12 = ret.mUnk48;
                            f32 nl0 = r1.f0;
                            f32 nl1 = r1.f1;
                            f32 nl2 = r1.f2;
                            f32 nl3 = r1.f3;
                            u64 nl8 = 0x0;
                            u64 nl9 = v12;
                            u64 nl10 = v9;
                            u64 nl11 = v8;
                            u64 nl12 = v11;
                            u64 nl13 = (u64)v10;
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            l3 = nl3;
                            l8 = nl8;
                            l9 = nl9;
                            l10 = nl10;
                            l11 = nl11;
                            l12 = nl12;
                            l13 = nl13;
                            goto cont0;
                        }
                    } else {
                        u64 t2 = (u64)((u64)v5 & 0x1FFFFull);
                        u64 v13 = self->mUnk00;
                        u64 t3 = (u64)&((Stride<16>*)(v13))[t2];
                        u64 t4 = (u64)((u8*)t3) + 0x570128ull;
                        u64 v14 = At<u64>((void*)t4, 0x0);
                        if (v14 == 0) {
                            u64 v15 = ret.mUnk00;
                            u64 v16 = At<u64>(frame, 0x10);
                            if (v15 == v16) {
                                m56 = 0x0;
                                goto brk0;
                            } else {
                                u64 v17 = At<u64>(&ret, 0x50);
                                u64 v18 = At<u64>(&ret, 0x58);
                                u32 v19 = ret.mUnk38;
                                u64 v20 = At<u64>(&ret, 0x40);
                                u64 v21 = ret.mUnk48;
                                f32 nl0 = r1.f0;
                                f32 nl1 = r1.f1;
                                f32 nl2 = r1.f2;
                                f32 nl3 = r1.f3;
                                u64 nl8 = 0x0;
                                u64 nl9 = v21;
                                u64 nl10 = v18;
                                u64 nl11 = v17;
                                u64 nl12 = v20;
                                u64 nl13 = (u64)v19;
                                l0 = nl0;
                                l1 = nl1;
                                l2 = nl2;
                                l3 = nl3;
                                l8 = nl8;
                                l9 = nl9;
                                l10 = nl10;
                                l11 = nl11;
                                l12 = nl12;
                                l13 = nl13;
                                goto cont0;
                            }
                        } else {
                            u32 v22 = At<u32>((void*)v14, 0x18);
                            if (v22 != v5) {
                                u64 v23 = ret.mUnk00;
                                u64 v24 = At<u64>(frame, 0x10);
                                if (v23 == v24) {
                                    m56 = 0x0;
                                    goto brk0;
                                } else {
                                    u64 v25 = At<u64>(&ret, 0x50);
                                    u64 v26 = At<u64>(&ret, 0x58);
                                    u32 v27 = ret.mUnk38;
                                    u64 v28 = At<u64>(&ret, 0x40);
                                    u64 v29 = ret.mUnk48;
                                    f32 nl0 = r1.f0;
                                    f32 nl1 = r1.f1;
                                    f32 nl2 = r1.f2;
                                    f32 nl3 = r1.f3;
                                    u64 nl8 = 0x0;
                                    u64 nl9 = v29;
                                    u64 nl10 = v26;
                                    u64 nl11 = v25;
                                    u64 nl12 = v28;
                                    u64 nl13 = (u64)v27;
                                    l0 = nl0;
                                    l1 = nl1;
                                    l2 = nl2;
                                    l3 = nl3;
                                    l8 = nl8;
                                    l9 = nl9;
                                    l10 = nl10;
                                    l11 = nl11;
                                    l12 = nl12;
                                    l13 = nl13;
                                    goto cont0;
                                }
                            } else {
                                u32 v30 = (u32)At<u8>((void*)v14, 0x1C);
                                u32 t5 = (u32)(v30 & 0x6u);
                                if (t5 != 0x2u) {
                                    u64 v31 = ret.mUnk00;
                                    u64 v32 = At<u64>(frame, 0x10);
                                    if (v31 == v32) {
                                        m56 = 0x0;
                                        goto brk0;
                                    } else {
                                        u64 v33 = At<u64>(&ret, 0x50);
                                        u64 v34 = At<u64>(&ret, 0x58);
                                        u32 v35 = ret.mUnk38;
                                        u64 v36 = At<u64>(&ret, 0x40);
                                        u64 v37 = ret.mUnk48;
                                        f32 nl0 = r1.f0;
                                        f32 nl1 = r1.f1;
                                        f32 nl2 = r1.f2;
                                        f32 nl3 = r1.f3;
                                        u64 nl8 = 0x0;
                                        u64 nl9 = v37;
                                        u64 nl10 = v34;
                                        u64 nl11 = v33;
                                        u64 nl12 = v36;
                                        u64 nl13 = (u64)v35;
                                        l0 = nl0;
                                        l1 = nl1;
                                        l2 = nl2;
                                        l3 = nl3;
                                        l8 = nl8;
                                        l9 = nl9;
                                        l10 = nl10;
                                        l11 = nl11;
                                        l12 = nl12;
                                        l13 = nl13;
                                        goto cont0;
                                    }
                                } else {
                                    u64 v38 = At<u64>((void*)v14, 0x0);
                                    u64 v39 = At<u64>((void*)v38, 0x10);
                                    u64 r2 = ((u64 (*)(u64))v39)(v14);
                                    if ((u32)r2 == 0x749749F1u) {
                                        u64 v40 = self->mUnk00;
                                        u32 v41 = At<u32>((void*)v14, 0x18);
                                        At<void*>(&ret, 0x40) = (u8*)self + 0x30;
                                        ret.mUnk48 = 0x1;
                                        ret.mUnk38 = v41;
                                        u32 v42 = At<u32>((void*)v14, 0xC8);
                                        At<u64>(&ret, 0x50) = 0x0;
                                        At<u64>(&ret, 0x58) = 0x0;
                                        if (v42 == 0) {
                                            At<u64>(&ret, 0x50) = 0x1;
                                        } else {
                                            u64 v43 = At<u64>((void*)v14, 0xD0);
                                            u32 v44 = At<u32>((void*)v43, 0x0);
                                            u32 v45 = self->mUnk30;
                                            if (!(v44 == v45)) {
                                                if ((u32)(v41 + 0x1u) == 0) {
                                                    At<u64>(&ret, 0x50) = 0x1;
                                                } else {
                                                    u64 t6 = (u64)((u64)v41 & 0x1FFFFull);
                                                    u64 t7 = (u64)&((Stride<16>*)(v40))[t6];
                                                    u64 t8 = (u64)((u8*)t7) + 0x570128ull;
                                                    u64 v46 = At<u64>((void*)t8, 0x0);
                                                    if (v46 == 0) {
                                                        At<u64>(&ret, 0x50) = 0x1;
                                                    } else {
                                                        u32 v47 = At<u32>((void*)v46, 0x18);
                                                        if (v47 != v41) {
                                                            At<u64>(&ret, 0x50) = 0x1;
                                                        } else {
                                                            u32 v48 = (u32)At<u8>((void*)v46, 0x1C);
                                                            u32 t9 = (u32)(v48 & 0x6u);
                                                            if (t9 != 0x2u) {
                                                                At<u64>(&ret, 0x50) = 0x1;
                                                            } else {
                                                                u64 v49 = At<u64>((void*)v46, 0x20);
                                                                if (v49 == 0) {
                                                                    At<u64>(&ret, 0x50) = 0x1;
                                                                } else {
                                                                    u32 v50 = At<u32>((void*)v49, 0xC8);
                                                                    u32 t10 = (u32)((v50 > 0x1u) ? v50 : 0x0u + 1);
                                                                    u64 t11 = (u64)(s32)t10;
                                                                    u64 l35 = 0x1;
                                                                    for (;;) {
                                                                        if (t11 == l35) {
                                                                            At<u64>(&ret, 0x50) = 0x1;
                                                                            At<u64>(&ret, 0x58) = 0x0;
                                                                            break;
                                                                        } else {
                                                                            u64 v51 = At<u64>((void*)v49, 0xD0);
                                                                            u64 t12 = (u64)&((f32*)(v51))[l35];
                                                                            u32 v52 = At<u32>((void*)t12, 0x0);
                                                                            if (v52 != v45) {
                                                                                l35 = (u64)((u64)l35 + 0x1);
                                                                                continue;
                                                                            } else {
                                                                                At<void*>(&ret, 0x58) = (u8*)l35;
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
                                    u64 v53 = At<u64>((void*)v14, 0x0);
                                    u64 v54 = At<u64>((void*)v53, 0x18);
                                    u64 r3 = ((u64 (*)(u64))v54)(v14);
                                    u32 v55 = self->mUnk30;
                                    if ((u32)r3 != v55) {
                                        u64 v56 = ret.mUnk00;
                                        u64 v57 = At<u64>(frame, 0x10);
                                        if (v56 == v57) {
                                            m56 = r3;
                                            goto brk0;
                                        } else {
                                            u64 v58 = At<u64>(&ret, 0x50);
                                            u64 v59 = At<u64>(&ret, 0x58);
                                            u32 v60 = ret.mUnk38;
                                            u64 v61 = At<u64>(&ret, 0x40);
                                            u64 v62 = ret.mUnk48;
                                            f32 nl0 = 0.0f;
                                            f32 nl1 = 0.0f;
                                            f32 nl2 = 0.0f;
                                            f32 nl3 = 0.0f;
                                            u64 nl8 = r3;
                                            u64 nl9 = v62;
                                            u64 nl10 = v59;
                                            u64 nl11 = v58;
                                            u64 nl12 = v61;
                                            u64 nl13 = (u64)v60;
                                            l0 = nl0;
                                            l1 = nl1;
                                            l2 = nl2;
                                            l3 = nl3;
                                            l8 = nl8;
                                            l9 = nl9;
                                            l10 = nl10;
                                            l11 = nl11;
                                            l12 = nl12;
                                            l13 = nl13;
                                            goto cont0;
                                        }
                                    } else {
                                        u64 v63 = self->mUnk38;
                                        if (v63 == 0) {
                                            m56 = v63;
                                            goto brk0;
                                        } else {
                                            u64 v64 = At<u64>((void*)v63, 0x0);
                                            u64 v65 = self->mUnk00;
                                            u64 v66 = At<u64>((void*)v64, 0x10);
                                            u64 r4 = ((u64 (*)(u64, u64, u64))v66)(v63, v65, (u64)v5);
                                            if ((((u32)r4 >> 0) & 1) != 0) {
                                                m56 = r4;
                                                goto brk0;
                                            } else {
                                                u64 v67 = ret.mUnk00;
                                                u64 v68 = At<u64>(frame, 0x10);
                                                if (v67 == v68) {
                                                    m56 = r4;
                                                    goto brk0;
                                                } else {
                                                    u64 v69 = At<u64>(&ret, 0x50);
                                                    u64 v70 = At<u64>(&ret, 0x58);
                                                    u32 v71 = ret.mUnk38;
                                                    u64 v72 = At<u64>(&ret, 0x40);
                                                    u64 v73 = ret.mUnk48;
                                                    f32 nl0 = 0.0f;
                                                    f32 nl1 = 0.0f;
                                                    f32 nl2 = 0.0f;
                                                    f32 nl3 = 0.0f;
                                                    u64 nl8 = r4;
                                                    u64 nl9 = v73;
                                                    u64 nl10 = v70;
                                                    u64 nl11 = v69;
                                                    u64 nl12 = v72;
                                                    u64 nl13 = (u64)v71;
                                                    l0 = nl0;
                                                    l1 = nl1;
                                                    l2 = nl2;
                                                    l3 = nl3;
                                                    l8 = nl8;
                                                    l9 = nl9;
                                                    l10 = nl10;
                                                    l11 = nl11;
                                                    l12 = nl12;
                                                    l13 = nl13;
                                                    goto cont0;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else {
                    u64 m54;
                    u32 m53;
                    u64 m55;
                    if ((u32)((u32)l13 + 0x1u) == 0) {
                        ret.mUnk60 = 0xFFFFFFFF;
                        At<u64>(&ret, 0x50) = l9;
                        m54 = 0x0;
                        m53 = 0xFFFFFFFF;
                        m55 = l9;
                    } else {
                        u64 v74 = self->mUnk00;
                        u64 t13 = (u64)&((Stride<16>*)(v74))[(u64)t1];
                        u64 t14 = (u64)((u8*)t13) + 0x570128ull;
                        u64 v75 = At<u64>((void*)t14, 0x0);
                        u64 m50;
                        u32 m49;
                        u64 m51;
                        if (v75 == 0) {
                            ret.mUnk60 = 0xFFFFFFFF;
                            At<u64>(&ret, 0x50) = l9;
                            m50 = 0x0;
                            m49 = 0xFFFFFFFF;
                            m51 = l9;
                        } else {
                            u32 v76 = At<u32>((void*)v75, 0x18);
                            u64 m45;
                            u32 m44;
                            u64 m46;
                            if (v76 != (u32)l13) {
                                ret.mUnk60 = 0xFFFFFFFF;
                                At<u64>(&ret, 0x50) = l9;
                                m45 = 0x0;
                                m44 = 0xFFFFFFFF;
                                m46 = l9;
                            } else {
                                u32 v77 = (u32)At<u8>((void*)v75, 0x1C);
                                u32 t15 = (u32)(v77 & 0x6u);
                                u32 m31;
                                if (t15 != 0x2u) {
                                    m31 = 0xFFFFFFFF;
                                } else {
                                    u64 v78 = At<u64>((void*)v75, 0x20);
                                    u64 m30;
                                    if (v78 == 0) {
                                        m30 = (u64)(u64)G_71013CE3C0;
                                    } else {
                                        u64 v79 = At<u64>((void*)v78, 0xB0);
                                        u64 t16 = (u64)&((f32*)(v79))[l28];
                                        m30 = t16;
                                    }
                                    u32 v80 = At<u32>((void*)m30, 0x0);
                                    m31 = v80;
                                }
                                u32 v81 = (u32)At<u8>((void*)v75, 0x1C);
                                ret.mUnk60 = m31;
                                u32 t17 = (u32)(v81 & 0x6u);
                                u64 m40;
                                u64 m41;
                                if (t17 != 0x2u) {
                                    At<u64>(&ret, 0x50) = l9;
                                    m40 = 0x0;
                                    m41 = l9;
                                } else {
                                    u64 v82 = At<u64>((void*)v75, 0x20);
                                    u64 m37;
                                    u64 m38;
                                    if (v82 == 0) {
                                        At<u64>(&ret, 0x50) = l9;
                                        m37 = 0x0;
                                        m38 = l9;
                                    } else {
                                        u64 v83 = (u64)(s32)At<u32>((void*)v82, 0xC8);
                                        u64 m35;
                                        u64 m36;
                                        u64 l36 = l28;
                                        u64 l37 = l29;
                                        for (;;) {
                                            u64 m33;
                                            u64 m34;
                                            if ((u64)((u64)l36 + 0x1) < v83) {
                                                m33 = (u64)((u64)l36 + 0x1);
                                                m34 = l37;
                                            } else {
                                                At<void*>(&ret, 0x50) = (u8*)l37 + 0x1;
                                                m33 = 0x0;
                                                m34 = (u64)((u64)l37 + 0x1);
                                            }
                                            if (m33 >= v83) {
                                                m35 = m33;
                                                m36 = m34;
                                                break;
                                            } else {
                                                if (m34 >= l9) {
                                                    m35 = m33;
                                                    m36 = m34;
                                                    break;
                                                } else {
                                                    u64 v84 = At<u64>((void*)v82, 0xD0);
                                                    u64 t18 = (u64)&((f32*)(l12))[m34];
                                                    u32 v85 = At<u32>((void*)t18, 0x0);
                                                    u64 t19 = (u64)&((f32*)(v84))[m33];
                                                    u32 v86 = At<u32>((void*)t19, 0x0);
                                                    if (v86 != v85) {
                                                        u64 nl36 = m33;
                                                        u64 nl37 = m34;
                                                        l36 = nl36;
                                                        l37 = nl37;
                                                        continue;
                                                    } else {
                                                        m35 = m33;
                                                        m36 = m34;
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                        m37 = m35;
                                        m38 = m36;
                                    }
                                    m40 = m37;
                                    m41 = m38;
                                }
                                m45 = m40;
                                m44 = m31;
                                m46 = m41;
                            }
                            m50 = m45;
                            m49 = m44;
                            m51 = m46;
                        }
                        m54 = m50;
                        m53 = m49;
                        m55 = m51;
                    }
                    u64 v87 = self->mUnk38;
                    At<u64>(&ret, 0x58) = m54;
                    if (v87 == 0) {
                        m56 = v87;
                        goto brk0;
                    } else {
                        u64 v88 = At<u64>((void*)v87, 0x0);
                        u64 v89 = self->mUnk00;
                        u64 v90 = At<u64>((void*)v88, 0x10);
                        u64 r5 = ((u64 (*)(u64, u64, u64))v90)(v87, v89, (u64)m53);
                        if ((((u32)r5 >> 0) & 1) == 0) {
                            f32 nl19 = 0.0f;
                            f32 nl20 = 0.0f;
                            f32 nl21 = 0.0f;
                            f32 nl22 = 0.0f;
                            u64 nl27 = r5;
                            u64 nl28 = m54;
                            u64 nl29 = m55;
                            l19 = nl19;
                            l20 = nl20;
                            l21 = nl21;
                            l22 = nl22;
                            l27 = nl27;
                            l28 = nl28;
                            l29 = nl29;
                            continue;
                        } else {
                            m56 = r5;
                            goto brk0;
                        }
                    }
                }
            }
        }
        brk0:;
        m61 = m56;
    }
    return ret;
}
