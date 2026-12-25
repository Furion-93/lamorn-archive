// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101826E28[] __asm__("g_7101826E28");
u64 Fn_71001C5AEC(void*, u64, u64, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_71001C5AEC");
u64 Fn_RunOpsE56A68(u64, u64, u64) __asm__("_Z12RunOpsE56A68P12OpHostE56A68tj");

struct ObjEEF024 {
    u64 mUnk00;  // 0x00
};

void Fn_7100EEF024(ObjEEF024* self, u64 a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100EEF024");

// 0x7100EEF024
void Fn_7100EEF024(ObjEEF024* self, u64 a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x10];
    u64 v0 = At<u64>(a2, 0x0);
    f32 m445;
    f32 m446;
    f32 m447;
    f32 m448;
    if (v0 == 0) {
        m445 = f0;
        m446 = f1;
        m447 = f2;
        m448 = f3;
    } else {
        u32 v1 = At<u32>((void*)v0, 0x8);
        u64 m29;
        void* m30;
        void* m22;
        u64 m16;
        void* m21;
        f32 m8;
        f32 m413;
        f32 m9;
        f32 m414;
        f32 m10;
        f32 m415;
        f32 m11;
        f32 m416;
        if (v1 == 0x443AE7B8u) {
            f32 v2 = At<f32>((void*)v0, 0x54);
            u32 v3 = At<u32>((void*)v0, 0xC);
            u64 r0 = Fn_71001C5AEC(self, a1, (u64)v3, (u8*)v0 + 0x10, v2, f1, f2, f3, f4, f5, f6, f7);
            u64 t0 = (u64)(r0 >> 32);
            m29 = t0;
            m30 = (u8*)v0 + 0x58;
            m22 = self;
            m16 = r0;
            m21 = (u8*)v0 + 0x5C;
            m8 = 0.0f;
            m9 = 0.0f;
            m10 = 0.0f;
            m11 = 0.0f;
            goto tail0;
        }
        {
            if (!(v1 != 0x580C4BDDu)) {
                u64 v4 = self->mUnk00;
                u64 v5 = At<u64>((void*)v4, 0x8);
                u64 v6 = At<u64>((void*)v5, 0x8);
                u32 v7 = (u32)At<u16>((void*)v6, 0x3C);
                u32 m7;
                if ((u64)v7 == 0) {
                    m7 = 0xFFFFFFFF;
                } else {
                    u32 v8 = At<u32>((void*)v0, 0xC);
                    u64 v9 = At<u64>((void*)v6, 0xE0);
                    u32 m2;
                    u64 l0 = 0x0;
                    for (;;) {
                        u64 t1 = (u64)&((f32*)((u8*)v9))[l0];
                        u32 v10 = At<u32>((void*)t1, 0x0);
                        if (v10 == v8) {
                            m2 = (u32)l0;
                            break;
                        } else {
                            if ((u64)v7 != (u64)((u64)l0 + 0x1)) {
                                l0 = (u64)((u64)l0 + 0x1);
                                continue;
                            } else {
                                m2 = 0xFFFFFFFF;
                                break;
                            }
                        }
                    }
                    m7 = m2;
                }
                m29 = (u64)m7;
                m30 = (u8*)v0 + 0x10;
                m22 = self;
                m16 = (u64)(u64)self;
                m21 = (u8*)v0 + 0x14;
                m8 = f0;
                m9 = f1;
                m10 = f2;
                m11 = f3;
                goto tail0;
            }
            m413 = f0;
            m414 = f1;
            m415 = f2;
            m416 = f3;
            goto tail1;
        }
        tail0:;
        {
            f32 m381;
            f32 m382;
            f32 m383;
            f32 m384;
            if ((u32)((u32)m29 + 0x1u) == 0) {
                m381 = m8;
                m382 = m9;
                m383 = m10;
                m384 = m11;
            } else {
                u32 v11 = At<u32>((void*)m30, 0x0);
                u64 v12 = At<u64>((void*)m22, 0x0);
                u64 v13 = At<u64>((void*)v12, 0x18);
                u64 v14 = At<u64>((void*)v13, 0x408);
                u64 v15 = (u64)(s32)At<u32>((void*)v13, 0x400);
                u64 t2 = (u64)&((u64*)(v14))[v15];
                u64 m40;
                u64 m37;
                if ((s32)(u32)v15 < (s32)0x1u) {
                    m40 = v14;
                    m37 = m16;
                } else {
                    u64 t3 = (u64)(v15 & 0x1FFFFFFFFFFFFFFFull);
                    u64 m34;
                    void* m31;
                    u64 l1 = m16;
                    u64 l2 = t3;
                    u64 l3 = v14;
                    u64 l4 = 0x0;
                    for (;;) {
                        u64 t4 = (u64)(l2 >> 1);
                        u64 t5 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l2 >> 1));
                        u64 t6 = (u64)(l2 + t5);
                        u64 t7 = (u64)&((u64*)(l3))[t4];
                        u32 v16 = At<u32>((void*)t7, 0x0);
                        u64 t8 = (u64)((v16 < v11) ? t6 : t4);
                        u64 t9 = (u64)((v16 < v11) ? (u64)((u64)t7 + 0x8) : l3);
                        if ((s64)t8 > (s64)0x0ull) {
                            u64 nl1 = (u64)((u64)t7 + 0x8);
                            u64 nl2 = t8;
                            u64 nl3 = t9;
                            u64 nl4 = t4;
                            l1 = nl1;
                            l2 = nl2;
                            l3 = nl3;
                            l4 = nl4;
                            continue;
                        } else {
                            m34 = t9;
                            m31 = (u8*)t7 + 0x8;
                            break;
                        }
                    }
                    m40 = m34;
                    m37 = (u64)(u64)m31;
                }
                u32 m45;
                u32 m44;
                if ((u8*)m40 == (u8*)t2) {
                    goto tail2;
                }
                {
                    u32 v17 = At<u32>((void*)m40, 0x0);
                    if (!(v17 <= v11)) {
                        goto tail2;
                    }
                    u32 v18 = At<u32>((void*)m40, 0x4);
                    m45 = 0x0;
                    m44 = v18;
                    goto tail3;
                }
                tail2:;
                {
                    m45 = 0x1;
                    m44 = 0x0;
                }
                tail3:;
                u32 v19 = At<u32>((void*)m21, 0x0);
                u64 m54;
                u64 m52;
                if ((s32)(u32)v15 < (s32)0x1u) {
                    m54 = v14;
                    m52 = m37;
                } else {
                    u64 t10 = (u64)(v15 & 0x1FFFFFFFFFFFFFFFull);
                    u64 m48;
                    u32 m46;
                    u64 l5 = m37;
                    u64 l6 = v14;
                    u64 l7 = t10;
                    u64 l8 = m40;
                    for (;;) {
                        u64 t11 = (u64)(l7 >> 1);
                        u64 t12 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l7 >> 1));
                        u64 t13 = (u64)(l7 + t12);
                        u64 t14 = (u64)&((u64*)(l6))[t11];
                        u32 v20 = At<u32>((void*)t14, 0x0);
                        u64 t15 = (u64)((v20 < v19) ? t13 : t11);
                        u64 t16 = (u64)((v20 < v19) ? (u64)((u64)t14 + 0x8) : l6);
                        if ((s64)t15 > (s64)0x0ull) {
                            u64 nl5 = (u64)v20;
                            u64 nl6 = t16;
                            u64 nl7 = t15;
                            u64 nl8 = t11;
                            l5 = nl5;
                            l6 = nl6;
                            l7 = nl7;
                            l8 = nl8;
                            continue;
                        } else {
                            m48 = t16;
                            m46 = v20;
                            break;
                        }
                    }
                    m54 = m48;
                    m52 = (u64)m46;
                }
                f32 m349;
                f32 m350;
                f32 m351;
                f32 m352;
                if ((u8*)m54 == (u8*)t2) {
                    m349 = m8;
                    m350 = m9;
                    m351 = m10;
                    m352 = m11;
                } else {
                    u32 v21 = At<u32>((void*)m54, 0x0);
                    u32 t17 = (u32)((v21 <= v19) ? m45 : 0x0u + 1);
                    f32 m317;
                    f32 m318;
                    f32 m319;
                    f32 m320;
                    if (((t17 >> 0) & 1) == 0) {
                        At<u64>(frame, 0x0) = m29;
                        u32 v22 = At<u32>((void*)m54, 0x4);
                        At<u32>(frame, 0x8) = m44;
                        At<u32>(frame, 0xC) = v22;
                        u64 v23 = At<u64>((void*)v12, 0x8);
                        u32 v24 = (u32)At<u16>((void*)v23, 0x14);
                        u64 t18 = (u64)((u8*)v23) + (u64)v24;
                        u64 v25 = At<u64>((void*)t18, 0x0);
                        u64 m109;
                        f32 m81;
                        u64 m89;
                        f32 m285;
                        f32 m82;
                        f32 m286;
                        f32 m83;
                        f32 m287;
                        f32 m84;
                        f32 m288;
                        if (v25 == 0) {
                            m109 = v23;
                            m81 = m8;
                            m89 = m52;
                            m82 = m9;
                            m83 = m10;
                            m84 = m11;
                            goto tail4;
                        }
                        {
                            f32 l9 = m8;
                            u64 l10 = m52;
                            u64 l11 = v25;
                            for (;;) {
                                u64 v26 = At<u64>((void*)l11, 0x20);
                                u64 m66;
                                if (v26 == 0) {
                                    m66 = l10;
                                    goto tail5;
                                } else {
                                    f32 l12 = l9;
                                    u64 l13 = l10;
                                    u64 l14 = v26;
                                    for (;;) {
                                        u32 v27 = At<u32>((void*)l11, 0x18);
                                        u64 t19 = (u64)((u64)v27 & 0xFull);
                                        u64 v28 = At<u64>(frame, 0x0);
                                        u64 t20 = (u64)&((u64*)(G_7101826E28))[t19];
                                        u64 v29 = At<u64>((void*)t20, 0x0);
                                        u64 v30 = At<u64>((void*)v29, 0x0);
                                        u64 v31 = At<u64>((void*)v30, 0x10);
                                        u64 r1 = ((u64 (*)(u64, u64, u64))v31)(v29, l11, v28);
                                        if (r1 != 0) {
                                            u64 v32 = At<u64>(frame, 0x0);
                                            if ((((u32)v32 >> 31) & 1) != 0) {
                                                goto brk3;
                                            } else {
                                                u64 v33 = At<u64>((void*)m22, 0x0);
                                                u64 v34 = At<u64>(frame, 0x0);
                                                u64 v35 = At<u64>((void*)v33, 0x8);
                                                u64 v36 = At<u64>((void*)v35, 0x8);
                                                u32 v37 = (u32)At<u16>((void*)v36, 0x3C);
                                                if ((s32)(u32)v34 >= (s32)v37) {
                                                    goto brk3;
                                                } else {
                                                    u64 v38 = At<u64>((void*)v36, 0x48);
                                                    u64 v39 = At<u64>(frame, 0x0);
                                                    u64 t21 = (u64)&((u64*)((u8*)v38))[(u64)(u32)(u32)v39];
                                                    u64 v40 = At<u64>((void*)t21, 0x0);
                                                    if (v40 == 0) {
                                                        goto brk3;
                                                    } else {
                                                        u32 v41 = (u32)At<u16>((void*)v40, 0x11);
                                                        u32 t22 = (u32)(v41 & 0x107Fu);
                                                        if (t22 != 0x1002u) {
                                                            goto brk3;
                                                        } else {
                                                            u32 v42 = At<u32>((void*)v40, 0x2C);
                                                            if ((s32)v42 < (s32)0x1u) {
                                                                goto brk3;
                                                            } else {
                                                                u32 v43 = (u32)At<u16>((void*)v35, 0x16);
                                                                u64 t23 = (u64)(v35 + (u64)v43);
                                                                u64 t24 = (u64)(t23 + 0x30ull);
                                                                u64 l15 = 0x0;
                                                                u64 l16 = v35;
                                                                for (;;) {
                                                                    u64 t25 = (u64)&((f32*)((u8*)v40 + 0x30))[l15];
                                                                    u32 v44 = At<u32>((void*)t25, 0x0);
                                                                    u64 t26 = (u64)&((f32*)((frame + 0x8)))[l15];
                                                                    u32 v45 = At<u32>((void*)t26, 0x0);
                                                                    if (((v44 >> 31) & 1) != 0) {
                                                                        Fn_RunOpsE56A68(t23, (u64)v44, (u64)v45);
                                                                    } else {
                                                                        u64 t27 = (u64)(((u64)v44 >> 21) & 0x7);
                                                                        u64 t28 = (u64)((u64)v44 & 0x3Full);
                                                                        u64 t29 = (u64)&((u64*)((u8*)t24))[t27];
                                                                        u64 v46 = At<u64>((void*)t29, 0x0);
                                                                        u64 t30 = (u64)&((u64*)((u8*)v46))[t28];
                                                                        u64 v47 = At<u64>((void*)t30, 0x0);
                                                                        u32 t31 = (u32)((v44 >> 6) & 0x3FF);
                                                                        u64 t32 = (u64)&((f32*)(v47))[(u64)(u32)t31];
                                                                        At<u32>((void*)t32, 0x4) = v45;
                                                                    }
                                                                    u64 v48 = (u64)(s32)At<u32>((void*)v40, 0x2C);
                                                                    if ((s64)(u64)((u64)l15 + 0x1) < (s64)v48) {
                                                                        u64 nl15 = (u64)((u64)l15 + 0x1);
                                                                        u64 nl16 = v48;
                                                                        l15 = nl15;
                                                                        l16 = nl16;
                                                                        continue;
                                                                    } else {
                                                                        break;
                                                                    }
                                                                }
                                                                goto brk3;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        } else {
                                            u64 v49 = At<u64>((void*)l14, 0x10);
                                            if (v49 != 0) {
                                                f32 nl12 = 0.0f;
                                                u64 nl13 = r1;
                                                u64 nl14 = v49;
                                                l12 = nl12;
                                                l13 = nl13;
                                                l14 = nl14;
                                                continue;
                                            } else {
                                                m66 = r1;
                                                goto tail5;
                                            }
                                        }
                                    }
                                }
                                tail5:;
                                {
                                    u64 v50 = At<u64>((void*)l11, 0x10);
                                    if (v50 != 0) {
                                        u64 nl10 = m66;
                                        u64 nl11 = v50;
                                        l10 = nl10;
                                        l11 = nl11;
                                        continue;
                                    } else {
                                        u64 v51 = At<u64>((void*)m22, 0x0);
                                        u64 v52 = At<u64>((void*)v51, 0x8);
                                        m109 = v52;
                                        m81 = 0.0f;
                                        m89 = m66;
                                        m82 = 0.0f;
                                        m83 = 0.0f;
                                        m84 = 0.0f;
                                        goto tail4;
                                    }
                                }
                            }
                            brk3:;
                            m285 = 0.0f;
                            m286 = 0.0f;
                            m287 = 0.0f;
                            m288 = 0.0f;
                            goto tail7;
                        }
                        tail4:;
                        {
                            u64 v53 = At<u64>(frame, 0x0);
                            f32 m252;
                            f32 m253;
                            f32 m254;
                            f32 m255;
                            if ((((u32)v53 >> 31) & 1) != 0) {
                                m252 = m81;
                                m253 = m82;
                                m254 = m83;
                                m255 = m84;
                            } else {
                                u64 v54 = At<u64>((void*)m109, 0x8);
                                u64 v55 = At<u64>(frame, 0x0);
                                u32 v56 = (u32)At<u16>((void*)v54, 0x3C);
                                f32 m219;
                                f32 m220;
                                f32 m221;
                                f32 m222;
                                if ((s32)(u32)v55 >= (s32)v56) {
                                    m219 = m81;
                                    m220 = m82;
                                    m221 = m83;
                                    m222 = m84;
                                } else {
                                    u64 v57 = At<u64>((void*)v54, 0x48);
                                    u64 v58 = At<u64>(frame, 0x0);
                                    u64 t33 = (u64)&((u64*)((u8*)v57))[(u64)(u32)(u32)v58];
                                    u64 v59 = At<u64>((void*)t33, 0x0);
                                    f32 m187;
                                    f32 m188;
                                    f32 m189;
                                    f32 m190;
                                    if (v59 == 0) {
                                        m187 = m81;
                                        m188 = m82;
                                        m189 = m83;
                                        m190 = m84;
                                    } else {
                                        u32 v60 = (u32)At<u16>((void*)v59, 0x11);
                                        u32 t34 = (u32)(v60 & 0x107Fu);
                                        f32 m155;
                                        f32 m156;
                                        f32 m157;
                                        f32 m158;
                                        if (t34 != 0x1002u) {
                                            m155 = m81;
                                            m156 = m82;
                                            m157 = m83;
                                            m158 = m84;
                                        } else {
                                            u32 v61 = At<u32>((void*)v59, 0x2C);
                                            f32 m123;
                                            f32 m124;
                                            f32 m125;
                                            f32 m126;
                                            if ((s32)v61 < (s32)0x1u) {
                                                m123 = m81;
                                                m124 = m82;
                                                m125 = m83;
                                                m126 = m84;
                                            } else {
                                                u32 v62 = (u32)At<u16>((void*)m109, 0x16);
                                                u64 t35 = (u64)(m109 + (u64)v62);
                                                u64 t36 = (u64)(t35 + 0x30ull);
                                                f32 m117;
                                                f32 l17 = m81;
                                                u64 l18 = m89;
                                                u64 l19 = 0x0;
                                                u64 l20 = m109;
                                                for (;;) {
                                                    u64 t37 = (u64)&((f32*)((u8*)v59 + 0x30))[l19];
                                                    u32 v63 = At<u32>((void*)t37, 0x0);
                                                    u64 t38 = (u64)&((f32*)((frame + 0x8)))[l19];
                                                    u32 v64 = At<u32>((void*)t38, 0x0);
                                                    f32 m111;
                                                    u64 m112;
                                                    if (((v63 >> 31) & 1) != 0) {
                                                        u64 r3 = Fn_RunOpsE56A68(t35, (u64)v63, (u64)v64);
                                                        m111 = 0.0f;
                                                        m112 = r3;
                                                    } else {
                                                        u64 t39 = (u64)(((u64)v63 >> 21) & 0x7);
                                                        u64 t40 = (u64)((u64)v63 & 0x3Full);
                                                        u64 t41 = (u64)&((u64*)((u8*)t36))[t39];
                                                        u64 v65 = At<u64>((void*)t41, 0x0);
                                                        u64 t42 = (u64)&((u64*)((u8*)v65))[t40];
                                                        u64 v66 = At<u64>((void*)t42, 0x0);
                                                        u32 t43 = (u32)((v63 >> 6) & 0x3FF);
                                                        u64 t44 = (u64)&((f32*)(v66))[(u64)(u32)t43];
                                                        At<u32>((void*)t44, 0x4) = v64;
                                                        m111 = l17;
                                                        m112 = l18;
                                                    }
                                                    u64 v67 = (u64)(s32)At<u32>((void*)v59, 0x2C);
                                                    if ((s64)(u64)((u64)l19 + 0x1) < (s64)v67) {
                                                        f32 nl17 = m111;
                                                        u64 nl18 = m112;
                                                        u64 nl19 = (u64)((u64)l19 + 0x1);
                                                        u64 nl20 = v67;
                                                        l17 = nl17;
                                                        l18 = nl18;
                                                        l19 = nl19;
                                                        l20 = nl20;
                                                        continue;
                                                    } else {
                                                        m117 = m111;
                                                        break;
                                                    }
                                                }
                                                m123 = m117;
                                                m124 = 0.0f;
                                                m125 = 0.0f;
                                                m126 = 0.0f;
                                            }
                                            m155 = m123;
                                            m156 = m124;
                                            m157 = m125;
                                            m158 = m126;
                                        }
                                        m187 = m155;
                                        m188 = m156;
                                        m189 = m157;
                                        m190 = m158;
                                    }
                                    m219 = m187;
                                    m220 = m188;
                                    m221 = m189;
                                    m222 = m190;
                                }
                                m252 = m219;
                                m253 = m220;
                                m254 = m221;
                                m255 = m222;
                            }
                            m285 = m252;
                            m286 = m253;
                            m287 = m254;
                            m288 = m255;
                        }
                        tail7:;
                        m317 = m285;
                        m318 = m286;
                        m319 = m287;
                        m320 = m288;
                    } else {
                        m317 = m8;
                        m318 = m9;
                        m319 = m10;
                        m320 = m11;
                    }
                    m349 = m317;
                    m350 = m318;
                    m351 = m319;
                    m352 = m320;
                }
                m381 = m349;
                m382 = m350;
                m383 = m351;
                m384 = m352;
            }
            m413 = m381;
            m414 = m382;
            m415 = m383;
            m416 = m384;
        }
        tail1:;
        m445 = m413;
        m446 = m414;
        m447 = m415;
        m448 = m416;
    }
}
