// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjEB1B64 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x10];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x10];
    u64 mUnk30;  // 0x30
};

u64 Fn_7100EB1B64(ObjEB1B64* self, u64 a1) __asm__("Fn_7100EB1B64");

// 0x7100EB1B64
u64 Fn_7100EB1B64(ObjEB1B64* self, u64 a1) {
    if ((u32)((u32)a1 + 0x1u) == 0) {
        return 0x0;
    } else {
        u64 v0 = self->mUnk30;
        u64 m27;
        if (v0 == 0) {
            u64 v1 = self->mUnk18;
            u64 m12;
            if (v1 == 0) {
                u64 v2 = self->mUnk00;
                u64 m3;
                if (v2 == 0) {
                    m3 = 0x0;
                } else {
                    u64 m0;
                    u64 l0 = (u64)(u64)self;
                    u64 l1 = v2;
                    for (;;) {
                        u32 v3 = At<u32>((void*)l1, 0xF0);
                        if (v3 == (u32)a1) {
                            u64 v4 = At<u64>((void*)l1, 0xB8);
                            if (v4 == 0) {
                                m0 = v4;
                                break;
                            } else {
                                u64 v5 = At<u64>((void*)v4, 0x0);
                                u64 v6 = At<u64>((void*)v5, 0x10);
                                bool r0 = ((bool (*)(u64))v6)(v4);
                                if (!r0) {
                                    m0 = 0x0;
                                    break;
                                } else {
                                    u64 v7 = At<u64>((void*)l1, 0xB8);
                                    u64 v8 = At<u64>((void*)v7, 0x0);
                                    u64 v9 = At<u64>((void*)v8, 0x18);
                                    u64 r1 = ((u64 (*)(u64))v9)(v7);
                                    u64 v10 = At<u64>((void*)l1, 0x48);
                                    u64 v11 = At<u64>((void*)l1, 0x50);
                                    u64 v12 = At<u64>((void*)l1, 0x80);
                                    u64 v13 = At<u64>((void*)l1, 0x88);
                                    u64 t0 = (u64)(v12 - r1);
                                    u64 t1 = (u64)(((s64)v10 < (s64)r1) ? v10 : 0x0ull);
                                    u64 t2 = (u64)(((s64)v11 < (s64)0x0ull) ? r1 : v11);
                                    u64 t3 = (u64)(((s64)(u64)(u64)((u8*)r1 - 0x1) < (s64)t1) ? (u64)(u64)((u8*)r1 - 0x1) : t1);
                                    u64 t4 = (u64)(((s64)t1 < (s64)0x0ull) ? 0x0ull : t3);
                                    u64 t5 = (u64)(((s64)r1 < (s64)t2) ? r1 : t2);
                                    u64 t6 = (u64)(((s64)t4 < (s64)t2) ? t5 : t4 + 1);
                                    u64 t7 = (u64)(t4 + t0);
                                    u64 t8 = (u64)(t6 + t0);
                                    u32 t9 = (u32)((((s64)t7 <= (s64)v13) ? (s64)v13 < (s64)t8 : 0) ? 1 : 0);
                                    m0 = (u64)t9;
                                    break;
                                }
                            }
                        } else {
                            u64 v14 = At<u64>((void*)l1, 0x8);
                            if (v14 == 0) {
                                m0 = 0x0;
                                break;
                            } else {
                                u64 nl0 = 0x0;
                                u64 nl1 = v14;
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            }
                        }
                    }
                    m3 = m0;
                }
                m12 = m3;
            } else {
                u64 m9;
                u64 l2 = v1;
                for (;;) {
                    u32 v15 = At<u32>((void*)l2, 0xF0);
                    if (v15 == (u32)a1) {
                        u64 v16 = At<u64>((void*)l2, 0xB8);
                        if (v16 == 0) {
                            m9 = v16;
                            break;
                        } else {
                            u64 v17 = At<u64>((void*)v16, 0x0);
                            u64 v18 = At<u64>((void*)v17, 0x10);
                            bool r2 = ((bool (*)(u64))v18)(v16);
                            if (!r2) {
                                m9 = 0x0;
                                break;
                            } else {
                                u64 v19 = At<u64>((void*)l2, 0xB8);
                                u64 v20 = At<u64>((void*)v19, 0x0);
                                u64 v21 = At<u64>((void*)v20, 0x18);
                                u64 r3 = ((u64 (*)(u64))v21)(v19);
                                u64 v22 = At<u64>((void*)l2, 0x48);
                                u64 v23 = At<u64>((void*)l2, 0x50);
                                u64 v24 = At<u64>((void*)l2, 0x80);
                                u64 v25 = At<u64>((void*)l2, 0x88);
                                u64 t10 = (u64)(v24 - r3);
                                u64 t11 = (u64)(((s64)v22 < (s64)r3) ? v22 : 0x0ull);
                                u64 t12 = (u64)(((s64)v23 < (s64)0x0ull) ? r3 : v23);
                                u64 t13 = (u64)(((s64)(u64)(u64)((u8*)r3 - 0x1) < (s64)t11) ? (u64)(u64)((u8*)r3 - 0x1) : t11);
                                u64 t14 = (u64)(((s64)t11 < (s64)0x0ull) ? 0x0ull : t13);
                                u64 t15 = (u64)(((s64)r3 < (s64)t12) ? r3 : t12);
                                u64 t16 = (u64)(((s64)t14 < (s64)t12) ? t15 : t14 + 1);
                                u64 t17 = (u64)(t14 + t10);
                                u64 t18 = (u64)(t16 + t10);
                                u32 t19 = (u32)((((s64)t17 <= (s64)v25) ? (s64)v25 < (s64)t18 : 0) ? 1 : 0);
                                m9 = (u64)t19;
                                break;
                            }
                        }
                    } else {
                        u64 v26 = At<u64>((void*)l2, 0x8);
                        if (v26 != 0) {
                            l2 = v26;
                            continue;
                        } else {
                            u64 v27 = self->mUnk00;
                            if (v27 == 0) {
                                m9 = 0x0;
                                break;
                            } else {
                                u64 m6;
                                u64 l3 = (u64)(u64)self;
                                u64 l4 = v27;
                                for (;;) {
                                    u32 v28 = At<u32>((void*)l4, 0xF0);
                                    if (v28 == (u32)a1) {
                                        u64 v29 = At<u64>((void*)l4, 0xB8);
                                        if (v29 == 0) {
                                            m6 = v29;
                                            break;
                                        } else {
                                            u64 v30 = At<u64>((void*)v29, 0x0);
                                            u64 v31 = At<u64>((void*)v30, 0x10);
                                            bool r4 = ((bool (*)(u64))v31)(v29);
                                            if (!r4) {
                                                m6 = 0x0;
                                                break;
                                            } else {
                                                u64 v32 = At<u64>((void*)l4, 0xB8);
                                                u64 v33 = At<u64>((void*)v32, 0x0);
                                                u64 v34 = At<u64>((void*)v33, 0x18);
                                                u64 r5 = ((u64 (*)(u64))v34)(v32);
                                                u64 v35 = At<u64>((void*)l4, 0x48);
                                                u64 v36 = At<u64>((void*)l4, 0x50);
                                                u64 v37 = At<u64>((void*)l4, 0x80);
                                                u64 v38 = At<u64>((void*)l4, 0x88);
                                                u64 t20 = (u64)(v37 - r5);
                                                u64 t21 = (u64)(((s64)v35 < (s64)r5) ? v35 : 0x0ull);
                                                u64 t22 = (u64)(((s64)v36 < (s64)0x0ull) ? r5 : v36);
                                                u64 t23 = (u64)(((s64)(u64)(u64)((u8*)r5 - 0x1) < (s64)t21) ? (u64)(u64)((u8*)r5 - 0x1) : t21);
                                                u64 t24 = (u64)(((s64)t21 < (s64)0x0ull) ? 0x0ull : t23);
                                                u64 t25 = (u64)(((s64)r5 < (s64)t22) ? r5 : t22);
                                                u64 t26 = (u64)(((s64)t24 < (s64)t22) ? t25 : t24 + 1);
                                                u64 t27 = (u64)(t24 + t20);
                                                u64 t28 = (u64)(t26 + t20);
                                                u32 t29 = (u32)((((s64)t27 <= (s64)v38) ? (s64)v38 < (s64)t28 : 0) ? 1 : 0);
                                                m6 = (u64)t29;
                                                break;
                                            }
                                        }
                                    } else {
                                        u64 v39 = At<u64>((void*)l4, 0x8);
                                        if (v39 == 0) {
                                            m6 = 0x0;
                                            break;
                                        } else {
                                            u64 nl3 = 0x0;
                                            u64 nl4 = v39;
                                            l3 = nl3;
                                            l4 = nl4;
                                            continue;
                                        }
                                    }
                                }
                                m9 = m6;
                                break;
                            }
                        }
                    }
                }
                m12 = m9;
            }
            m27 = m12;
        } else {
            u64 m24;
            u64 l5 = v0;
            for (;;) {
                u32 v40 = At<u32>((void*)l5, 0xF0);
                if (v40 == (u32)a1) {
                    u64 v41 = At<u64>((void*)l5, 0xB8);
                    if (v41 == 0) {
                        m24 = v41;
                        break;
                    } else {
                        u64 v42 = At<u64>((void*)v41, 0x0);
                        u64 v43 = At<u64>((void*)v42, 0x10);
                        bool r6 = ((bool (*)(u64))v43)(v41);
                        if (!r6) {
                            m24 = 0x0;
                            break;
                        } else {
                            u64 v44 = At<u64>((void*)l5, 0xB8);
                            u64 v45 = At<u64>((void*)v44, 0x0);
                            u64 v46 = At<u64>((void*)v45, 0x18);
                            u64 r7 = ((u64 (*)(u64))v46)(v44);
                            u64 v47 = At<u64>((void*)l5, 0x48);
                            u64 v48 = At<u64>((void*)l5, 0x50);
                            u64 v49 = At<u64>((void*)l5, 0x80);
                            u64 v50 = At<u64>((void*)l5, 0x88);
                            u64 t30 = (u64)(v49 - r7);
                            u64 t31 = (u64)(((s64)v47 < (s64)r7) ? v47 : 0x0ull);
                            u64 t32 = (u64)(((s64)v48 < (s64)0x0ull) ? r7 : v48);
                            u64 t33 = (u64)(((s64)(u64)(u64)((u8*)r7 - 0x1) < (s64)t31) ? (u64)(u64)((u8*)r7 - 0x1) : t31);
                            u64 t34 = (u64)(((s64)t31 < (s64)0x0ull) ? 0x0ull : t33);
                            u64 t35 = (u64)(((s64)r7 < (s64)t32) ? r7 : t32);
                            u64 t36 = (u64)(((s64)t34 < (s64)t32) ? t35 : t34 + 1);
                            u64 t37 = (u64)(t34 + t30);
                            u64 t38 = (u64)(t36 + t30);
                            u32 t39 = (u32)((((s64)t37 <= (s64)v50) ? (s64)v50 < (s64)t38 : 0) ? 1 : 0);
                            m24 = (u64)t39;
                            break;
                        }
                    }
                } else {
                    u64 v51 = At<u64>((void*)l5, 0x8);
                    if (v51 != 0) {
                        l5 = v51;
                        continue;
                    } else {
                        u64 v52 = self->mUnk18;
                        if (v52 == 0) {
                            u64 v53 = self->mUnk00;
                            if (v53 == 0) {
                                m24 = 0x0;
                                break;
                            } else {
                                u64 m15;
                                u64 l6 = (u64)(u64)self;
                                u64 l7 = v53;
                                for (;;) {
                                    u32 v54 = At<u32>((void*)l7, 0xF0);
                                    if (v54 == (u32)a1) {
                                        u64 v55 = At<u64>((void*)l7, 0xB8);
                                        if (v55 == 0) {
                                            m15 = v55;
                                            break;
                                        } else {
                                            u64 v56 = At<u64>((void*)v55, 0x0);
                                            u64 v57 = At<u64>((void*)v56, 0x10);
                                            bool r8 = ((bool (*)(u64))v57)(v55);
                                            if (!r8) {
                                                m15 = 0x0;
                                                break;
                                            } else {
                                                u64 v58 = At<u64>((void*)l7, 0xB8);
                                                u64 v59 = At<u64>((void*)v58, 0x0);
                                                u64 v60 = At<u64>((void*)v59, 0x18);
                                                u64 r9 = ((u64 (*)(u64))v60)(v58);
                                                u64 v61 = At<u64>((void*)l7, 0x48);
                                                u64 v62 = At<u64>((void*)l7, 0x50);
                                                u64 v63 = At<u64>((void*)l7, 0x80);
                                                u64 v64 = At<u64>((void*)l7, 0x88);
                                                u64 t40 = (u64)(v63 - r9);
                                                u64 t41 = (u64)(((s64)v61 < (s64)r9) ? v61 : 0x0ull);
                                                u64 t42 = (u64)(((s64)v62 < (s64)0x0ull) ? r9 : v62);
                                                u64 t43 = (u64)(((s64)(u64)(u64)((u8*)r9 - 0x1) < (s64)t41) ? (u64)(u64)((u8*)r9 - 0x1) : t41);
                                                u64 t44 = (u64)(((s64)t41 < (s64)0x0ull) ? 0x0ull : t43);
                                                u64 t45 = (u64)(((s64)r9 < (s64)t42) ? r9 : t42);
                                                u64 t46 = (u64)(((s64)t44 < (s64)t42) ? t45 : t44 + 1);
                                                u64 t47 = (u64)(t44 + t40);
                                                u64 t48 = (u64)(t46 + t40);
                                                u32 t49 = (u32)((((s64)t47 <= (s64)v64) ? (s64)v64 < (s64)t48 : 0) ? 1 : 0);
                                                m15 = (u64)t49;
                                                break;
                                            }
                                        }
                                    } else {
                                        u64 v65 = At<u64>((void*)l7, 0x8);
                                        if (v65 == 0) {
                                            m15 = 0x0;
                                            break;
                                        } else {
                                            u64 nl6 = 0x0;
                                            u64 nl7 = v65;
                                            l6 = nl6;
                                            l7 = nl7;
                                            continue;
                                        }
                                    }
                                }
                                m24 = m15;
                                break;
                            }
                        } else {
                            u64 m21;
                            u64 l8 = v52;
                            for (;;) {
                                u32 v66 = At<u32>((void*)l8, 0xF0);
                                if (v66 == (u32)a1) {
                                    u64 v67 = At<u64>((void*)l8, 0xB8);
                                    if (v67 == 0) {
                                        m21 = v67;
                                        break;
                                    } else {
                                        u64 v68 = At<u64>((void*)v67, 0x0);
                                        u64 v69 = At<u64>((void*)v68, 0x10);
                                        bool r10 = ((bool (*)(u64))v69)(v67);
                                        if (!r10) {
                                            m21 = 0x0;
                                            break;
                                        } else {
                                            u64 v70 = At<u64>((void*)l8, 0xB8);
                                            u64 v71 = At<u64>((void*)v70, 0x0);
                                            u64 v72 = At<u64>((void*)v71, 0x18);
                                            u64 r11 = ((u64 (*)(u64))v72)(v70);
                                            u64 v73 = At<u64>((void*)l8, 0x48);
                                            u64 v74 = At<u64>((void*)l8, 0x50);
                                            u64 v75 = At<u64>((void*)l8, 0x80);
                                            u64 v76 = At<u64>((void*)l8, 0x88);
                                            u64 t50 = (u64)(v75 - r11);
                                            u64 t51 = (u64)(((s64)v73 < (s64)r11) ? v73 : 0x0ull);
                                            u64 t52 = (u64)(((s64)v74 < (s64)0x0ull) ? r11 : v74);
                                            u64 t53 = (u64)(((s64)(u64)(u64)((u8*)r11 - 0x1) < (s64)t51) ? (u64)(u64)((u8*)r11 - 0x1) : t51);
                                            u64 t54 = (u64)(((s64)t51 < (s64)0x0ull) ? 0x0ull : t53);
                                            u64 t55 = (u64)(((s64)r11 < (s64)t52) ? r11 : t52);
                                            u64 t56 = (u64)(((s64)t54 < (s64)t52) ? t55 : t54 + 1);
                                            u64 t57 = (u64)(t54 + t50);
                                            u64 t58 = (u64)(t56 + t50);
                                            u32 t59 = (u32)((((s64)t57 <= (s64)v76) ? (s64)v76 < (s64)t58 : 0) ? 1 : 0);
                                            m21 = (u64)t59;
                                            break;
                                        }
                                    }
                                } else {
                                    u64 v77 = At<u64>((void*)l8, 0x8);
                                    if (v77 != 0) {
                                        l8 = v77;
                                        continue;
                                    } else {
                                        u64 v78 = self->mUnk00;
                                        if (v78 == 0) {
                                            m21 = 0x0;
                                            break;
                                        } else {
                                            u64 m18;
                                            u64 l9 = (u64)(u64)self;
                                            u64 l10 = v78;
                                            for (;;) {
                                                u32 v79 = At<u32>((void*)l10, 0xF0);
                                                if (v79 == (u32)a1) {
                                                    u64 v80 = At<u64>((void*)l10, 0xB8);
                                                    if (v80 == 0) {
                                                        m18 = v80;
                                                        break;
                                                    } else {
                                                        u64 v81 = At<u64>((void*)v80, 0x0);
                                                        u64 v82 = At<u64>((void*)v81, 0x10);
                                                        bool r12 = ((bool (*)(u64))v82)(v80);
                                                        if (!r12) {
                                                            m18 = 0x0;
                                                            break;
                                                        } else {
                                                            u64 v83 = At<u64>((void*)l10, 0xB8);
                                                            u64 v84 = At<u64>((void*)v83, 0x0);
                                                            u64 v85 = At<u64>((void*)v84, 0x18);
                                                            u64 r13 = ((u64 (*)(u64))v85)(v83);
                                                            u64 v86 = At<u64>((void*)l10, 0x48);
                                                            u64 v87 = At<u64>((void*)l10, 0x50);
                                                            u64 v88 = At<u64>((void*)l10, 0x80);
                                                            u64 v89 = At<u64>((void*)l10, 0x88);
                                                            u64 t60 = (u64)(v88 - r13);
                                                            u64 t61 = (u64)(((s64)v86 < (s64)r13) ? v86 : 0x0ull);
                                                            u64 t62 = (u64)(((s64)v87 < (s64)0x0ull) ? r13 : v87);
                                                            u64 t63 = (u64)(((s64)(u64)(u64)((u8*)r13 - 0x1) < (s64)t61) ? (u64)(u64)((u8*)r13 - 0x1) : t61);
                                                            u64 t64 = (u64)(((s64)t61 < (s64)0x0ull) ? 0x0ull : t63);
                                                            u64 t65 = (u64)(((s64)r13 < (s64)t62) ? r13 : t62);
                                                            u64 t66 = (u64)(((s64)t64 < (s64)t62) ? t65 : t64 + 1);
                                                            u64 t67 = (u64)(t64 + t60);
                                                            u64 t68 = (u64)(t66 + t60);
                                                            u32 t69 = (u32)((((s64)t67 <= (s64)v89) ? (s64)v89 < (s64)t68 : 0) ? 1 : 0);
                                                            m18 = (u64)t69;
                                                            break;
                                                        }
                                                    }
                                                } else {
                                                    u64 v90 = At<u64>((void*)l10, 0x8);
                                                    if (v90 == 0) {
                                                        m18 = 0x0;
                                                        break;
                                                    } else {
                                                        u64 nl9 = 0x0;
                                                        u64 nl10 = v90;
                                                        l9 = nl9;
                                                        l10 = nl10;
                                                        continue;
                                                    }
                                                }
                                            }
                                            m21 = m18;
                                            break;
                                        }
                                    }
                                }
                            }
                            m24 = m21;
                            break;
                        }
                    }
                }
            }
            m27 = m24;
        }
        return m27;
    }
}
