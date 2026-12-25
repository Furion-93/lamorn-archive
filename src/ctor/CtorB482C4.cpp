// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100B48440(void*, u32) __asm__("Fn_7100B48440");
void Fn_memcpy(u64, u64, u32) __asm__("memcpy");

struct ObjB482C4 {
    u8 mPad0[0x328];
    u32 mUnk328;  // 0x328
    u8 mPad32C[0x4];
    u64 mUnk330;  // 0x330
    u8 mPad338[0x8];
    u64 mUnk340;  // 0x340
};

u64 Fn_7100B482C4(ObjB482C4* self, u8* a1, u64 a2) __asm__("Fn_7100B482C4");

// 0x7100B482C4
u64 Fn_7100B482C4(ObjB482C4* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x30];
    u64 v0 = self->mUnk330;
    u64 v1 = (u64)(s32)self->mUnk328;
    u64 t0 = (u64)(v0 + (v1 << 2));
    u32 v2 = At<u32>(a1, 0x0);
    u64 m6;
    if ((s32)(u32)v1 < (s32)0x1u) {
        m6 = v0;
    } else {
        u64 t1 = (u64)(v1 & 0x3FFFFFFFFFFFFFFFull);
        u64 m0;
        u64 l0 = v0;
        u64 l1 = t1;
        for (;;) {
            u64 t2 = (u64)(l1 >> 1);
            u64 t3 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1));
            u64 t4 = (u64)(l1 + t3);
            u64 t5 = (u64)&((f32*)(l0))[t2];
            u32 v3 = At<u32>((void*)t5, 0x0);
            u64 t6 = (u64)((v3 < v2) ? t4 : t2);
            u64 t7 = (u64)((v3 < v2) ? (u64)(u64)((u8*)t5 + 0x4) : l0);
            if ((s64)t6 > (s64)0x0ull) {
                u64 nl0 = t7;
                u64 nl1 = t6;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m0 = t7;
                break;
            }
        }
        m6 = m0;
    }
    u64 m8;
    if ((u8*)t0 == (u8*)m6) {
        m8 = t0;
    } else {
        u32 v4 = At<u32>((void*)m6, 0x0);
        u64 m7;
        if (v4 <= v2) {
            m7 = m6;
        } else {
            m7 = t0;
        }
        m8 = m7;
    }
    u64 m151;
    if ((u8*)t0 == (u8*)m8) {
        At<u64>(frame, 0x28) = a2;
        u64 t8 = (u64)((u64)v2 >> 16);
        u64 t9 = (u64)(((u64)v2 >> 24) & 0x7);
        At<void*>(frame, 0x8) = a1;
        u64 t10 = (u64)((t9 & ~((u64)0xFF << 3)) | (((u64)(u32)t8 & 0xFF) << 3));
        u64 t11 = (u64)(((u64)v2 >> 24) & 0xFF);
        u64 t12 = (u64)((u64)(u64)self + (t10 << 4));
        u32 v5 = At<u32>((void*)t12, 0xB0);
        u64 m73;
        if (v5 > 0x3u) {
            u32 t13 = (u32)((v2 & ~((u32)0xFF << 24)) | (((u32)t11 & 0xFF) << 24));
            u64 r0 = Fn_7100B48440((u8*)self + 0x328, (u64)t13);
            u64 v6 = At<u64>(frame, 0x28);
            u64 m19;
            if (r0 != 0) {
                Fn_memcpy(v6, r0, 0x24);
                m19 = 0x1;
            } else {
                u64 v7 = At<u64>(frame, 0x8);
                u32 v8 = (u32)At<u16>((void*)v7, 0x0);
                u32 v9 = (u32)At<u8>((void*)v7, 0x2);
                u32 v10 = (u32)At<u8>((void*)v7, 0x3);
                u32 t14 = (u32)(v10 & 0x4u);
                u32 t15 = (u32)(t14 << 24);
                u32 t16 = (u32)((t15 & ~((u32)0xFF << 16)) | ((v9 & 0xFF) << 16));
                u32 t17 = (u32)((t16 & ~(u32)0xFFFF) | ((v8 >> 0) & 0xFFFF));
                u64 r2 = Fn_7100B48440((u8*)self + 0x328, (u64)t17);
                u64 v11 = At<u64>(frame, 0x28);
                u64 m13;
                if (r2 != 0) {
                    Fn_memcpy(v11, r2, 0x24);
                    m13 = 0x1;
                } else {
                    m13 = r2;
                }
                m19 = m13;
            }
            m73 = m19;
        } else {
            u64 m67;
            switch (v5) {
            case 1:
                {
                    u32 t18 = (u32)((u32)t11 & 0xFCu);
                    u32 t19 = (u32)((v2 & ~((u32)0xFF << 24)) | ((t18 & 0xFF) << 24));
                    u64 r4 = Fn_7100B48440((u8*)self + 0x328, (u64)t19);
                    u64 v12 = At<u64>(frame, 0x28);
                    u64 m31;
                    if (r4 != 0) {
                        Fn_memcpy(v12, r4, 0x24);
                        m31 = 0x1;
                    } else {
                        u64 v13 = At<u64>(frame, 0x8);
                        u32 v14 = (u32)At<u16>((void*)v13, 0x0);
                        u32 v15 = (u32)At<u8>((void*)v13, 0x2);
                        u32 v16 = (u32)At<u8>((void*)v13, 0x3);
                        u32 t20 = (u32)(v16 & 0x4u);
                        u32 t21 = (u32)(t20 << 24);
                        u32 t22 = (u32)((t21 & ~((u32)0xFF << 16)) | ((v15 & 0xFF) << 16));
                        u32 t23 = (u32)((t22 & ~(u32)0xFFFF) | ((v14 >> 0) & 0xFFFF));
                        u64 r6 = Fn_7100B48440((u8*)self + 0x328, (u64)t23);
                        u64 v17 = At<u64>(frame, 0x28);
                        u64 m25;
                        if (r6 != 0) {
                            Fn_memcpy(v17, r6, 0x24);
                            m25 = 0x1;
                        } else {
                            m25 = r6;
                        }
                        m31 = m25;
                    }
                    m67 = m31;
                }
                break;
            case 2:
                {
                    u32 t24 = (u32)((u32)t11 & 0xFCu);
                    u32 t25 = (u32)(t24 | 0x1u);
                    u32 t26 = (u32)((v2 & ~((u32)0xFF << 24)) | ((t25 & 0xFF) << 24));
                    u64 r8 = Fn_7100B48440((u8*)self + 0x328, (u64)t26);
                    u64 v18 = At<u64>(frame, 0x28);
                    u64 m43;
                    if (r8 != 0) {
                        Fn_memcpy(v18, r8, 0x24);
                        m43 = 0x1;
                    } else {
                        u64 v19 = At<u64>(frame, 0x8);
                        u32 v20 = (u32)At<u16>((void*)v19, 0x0);
                        u32 v21 = (u32)At<u8>((void*)v19, 0x2);
                        u32 v22 = (u32)At<u8>((void*)v19, 0x3);
                        u32 t27 = (u32)(v22 & 0x4u);
                        u32 t28 = (u32)(t27 << 24);
                        u32 t29 = (u32)((t28 & ~((u32)0xFF << 16)) | ((v21 & 0xFF) << 16));
                        u32 t30 = (u32)((t29 & ~(u32)0xFFFF) | ((v20 >> 0) & 0xFFFF));
                        u64 r10 = Fn_7100B48440((u8*)self + 0x328, (u64)t30);
                        u64 v23 = At<u64>(frame, 0x28);
                        u64 m37;
                        if (r10 != 0) {
                            Fn_memcpy(v23, r10, 0x24);
                            m37 = 0x1;
                        } else {
                            m37 = r10;
                        }
                        m43 = m37;
                    }
                    m67 = m43;
                }
                break;
            case 3:
                {
                    u32 t31 = (u32)((u32)t11 & 0xFCu);
                    u32 t32 = (u32)(t31 | 0x2u);
                    u32 t33 = (u32)((v2 & ~((u32)0xFF << 24)) | ((t32 & 0xFF) << 24));
                    u64 r12 = Fn_7100B48440((u8*)self + 0x328, (u64)t33);
                    u64 v24 = At<u64>(frame, 0x28);
                    u64 m55;
                    if (r12 != 0) {
                        Fn_memcpy(v24, r12, 0x24);
                        m55 = 0x1;
                    } else {
                        u64 v25 = At<u64>(frame, 0x8);
                        u32 v26 = (u32)At<u16>((void*)v25, 0x0);
                        u32 v27 = (u32)At<u8>((void*)v25, 0x2);
                        u32 v28 = (u32)At<u8>((void*)v25, 0x3);
                        u32 t34 = (u32)(v28 & 0x4u);
                        u32 t35 = (u32)(t34 << 24);
                        u32 t36 = (u32)((t35 & ~((u32)0xFF << 16)) | ((v27 & 0xFF) << 16));
                        u32 t37 = (u32)((t36 & ~(u32)0xFFFF) | ((v26 >> 0) & 0xFFFF));
                        u64 r14 = Fn_7100B48440((u8*)self + 0x328, (u64)t37);
                        u64 v29 = At<u64>(frame, 0x28);
                        u64 m49;
                        if (r14 != 0) {
                            Fn_memcpy(v29, r14, 0x24);
                            m49 = 0x1;
                        } else {
                            m49 = r14;
                        }
                        m55 = m49;
                    }
                    m67 = m55;
                }
                break;
            case 0:
                {
                    u32 t38 = (u32)((u32)t11 & 0x4u);
                    u32 t39 = (u32)(t38 << 24);
                    u32 t40 = (u32)((t39 & ~((u32)0xFF << 16)) | (((u32)t8 & 0xFF) << 16));
                    u32 t41 = (u32)((t40 & ~(u32)0xFFFF) | ((v2 >> 0) & 0xFFFF));
                    u64 r16 = Fn_7100B48440((u8*)self + 0x328, (u64)t41);
                    u64 v30 = At<u64>(frame, 0x28);
                    u64 m61;
                    if (r16 != 0) {
                        Fn_memcpy(v30, r16, 0x24);
                        m61 = 0x1;
                    } else {
                        m61 = r16;
                    }
                    m67 = m61;
                }
                break;
            }
            m73 = m67;
        }
        m151 = m73;
    } else {
        u64 v31 = self->mUnk340;
        u64 m145;
        if (v31 == 0) {
            At<u64>(frame, 0x28) = a2;
            u64 t42 = (u64)((u64)v2 >> 16);
            u64 t43 = (u64)(((u64)v2 >> 24) & 0x7);
            At<void*>(frame, 0x8) = a1;
            u64 t44 = (u64)((t43 & ~((u64)0xFF << 3)) | (((u64)(u32)t42 & 0xFF) << 3));
            u64 t45 = (u64)(((u64)v2 >> 24) & 0xFF);
            u64 t46 = (u64)((u64)(u64)self + (t44 << 4));
            u32 v32 = At<u32>((void*)t46, 0xB0);
            u64 m139;
            if (v32 > 0x3u) {
                u32 t47 = (u32)((v2 & ~((u32)0xFF << 24)) | (((u32)t45 & 0xFF) << 24));
                u64 r18 = Fn_7100B48440((u8*)self + 0x328, (u64)t47);
                u64 v33 = At<u64>(frame, 0x28);
                u64 m85;
                if (r18 != 0) {
                    Fn_memcpy(v33, r18, 0x24);
                    m85 = 0x1;
                } else {
                    u64 v34 = At<u64>(frame, 0x8);
                    u32 v35 = (u32)At<u16>((void*)v34, 0x0);
                    u32 v36 = (u32)At<u8>((void*)v34, 0x2);
                    u32 v37 = (u32)At<u8>((void*)v34, 0x3);
                    u32 t48 = (u32)(v37 & 0x4u);
                    u32 t49 = (u32)(t48 << 24);
                    u32 t50 = (u32)((t49 & ~((u32)0xFF << 16)) | ((v36 & 0xFF) << 16));
                    u32 t51 = (u32)((t50 & ~(u32)0xFFFF) | ((v35 >> 0) & 0xFFFF));
                    u64 r20 = Fn_7100B48440((u8*)self + 0x328, (u64)t51);
                    u64 v38 = At<u64>(frame, 0x28);
                    u64 m79;
                    if (r20 != 0) {
                        Fn_memcpy(v38, r20, 0x24);
                        m79 = 0x1;
                    } else {
                        m79 = r20;
                    }
                    m85 = m79;
                }
                m139 = m85;
            } else {
                u64 m133;
                switch (v32) {
                case 1:
                    {
                        u32 t52 = (u32)((u32)t45 & 0xFCu);
                        u32 t53 = (u32)((v2 & ~((u32)0xFF << 24)) | ((t52 & 0xFF) << 24));
                        u64 r22 = Fn_7100B48440((u8*)self + 0x328, (u64)t53);
                        u64 v39 = At<u64>(frame, 0x28);
                        u64 m97;
                        if (r22 != 0) {
                            Fn_memcpy(v39, r22, 0x24);
                            m97 = 0x1;
                        } else {
                            u64 v40 = At<u64>(frame, 0x8);
                            u32 v41 = (u32)At<u16>((void*)v40, 0x0);
                            u32 v42 = (u32)At<u8>((void*)v40, 0x2);
                            u32 v43 = (u32)At<u8>((void*)v40, 0x3);
                            u32 t54 = (u32)(v43 & 0x4u);
                            u32 t55 = (u32)(t54 << 24);
                            u32 t56 = (u32)((t55 & ~((u32)0xFF << 16)) | ((v42 & 0xFF) << 16));
                            u32 t57 = (u32)((t56 & ~(u32)0xFFFF) | ((v41 >> 0) & 0xFFFF));
                            u64 r24 = Fn_7100B48440((u8*)self + 0x328, (u64)t57);
                            u64 v44 = At<u64>(frame, 0x28);
                            u64 m91;
                            if (r24 != 0) {
                                Fn_memcpy(v44, r24, 0x24);
                                m91 = 0x1;
                            } else {
                                m91 = r24;
                            }
                            m97 = m91;
                        }
                        m133 = m97;
                    }
                    break;
                case 2:
                    {
                        u32 t58 = (u32)((u32)t45 & 0xFCu);
                        u32 t59 = (u32)(t58 | 0x1u);
                        u32 t60 = (u32)((v2 & ~((u32)0xFF << 24)) | ((t59 & 0xFF) << 24));
                        u64 r26 = Fn_7100B48440((u8*)self + 0x328, (u64)t60);
                        u64 v45 = At<u64>(frame, 0x28);
                        u64 m109;
                        if (r26 != 0) {
                            Fn_memcpy(v45, r26, 0x24);
                            m109 = 0x1;
                        } else {
                            u64 v46 = At<u64>(frame, 0x8);
                            u32 v47 = (u32)At<u16>((void*)v46, 0x0);
                            u32 v48 = (u32)At<u8>((void*)v46, 0x2);
                            u32 v49 = (u32)At<u8>((void*)v46, 0x3);
                            u32 t61 = (u32)(v49 & 0x4u);
                            u32 t62 = (u32)(t61 << 24);
                            u32 t63 = (u32)((t62 & ~((u32)0xFF << 16)) | ((v48 & 0xFF) << 16));
                            u32 t64 = (u32)((t63 & ~(u32)0xFFFF) | ((v47 >> 0) & 0xFFFF));
                            u64 r28 = Fn_7100B48440((u8*)self + 0x328, (u64)t64);
                            u64 v50 = At<u64>(frame, 0x28);
                            u64 m103;
                            if (r28 != 0) {
                                Fn_memcpy(v50, r28, 0x24);
                                m103 = 0x1;
                            } else {
                                m103 = r28;
                            }
                            m109 = m103;
                        }
                        m133 = m109;
                    }
                    break;
                case 3:
                    {
                        u32 t65 = (u32)((u32)t45 & 0xFCu);
                        u32 t66 = (u32)(t65 | 0x2u);
                        u32 t67 = (u32)((v2 & ~((u32)0xFF << 24)) | ((t66 & 0xFF) << 24));
                        u64 r30 = Fn_7100B48440((u8*)self + 0x328, (u64)t67);
                        u64 v51 = At<u64>(frame, 0x28);
                        u64 m121;
                        if (r30 != 0) {
                            Fn_memcpy(v51, r30, 0x24);
                            m121 = 0x1;
                        } else {
                            u64 v52 = At<u64>(frame, 0x8);
                            u32 v53 = (u32)At<u16>((void*)v52, 0x0);
                            u32 v54 = (u32)At<u8>((void*)v52, 0x2);
                            u32 v55 = (u32)At<u8>((void*)v52, 0x3);
                            u32 t68 = (u32)(v55 & 0x4u);
                            u32 t69 = (u32)(t68 << 24);
                            u32 t70 = (u32)((t69 & ~((u32)0xFF << 16)) | ((v54 & 0xFF) << 16));
                            u32 t71 = (u32)((t70 & ~(u32)0xFFFF) | ((v53 >> 0) & 0xFFFF));
                            u64 r32 = Fn_7100B48440((u8*)self + 0x328, (u64)t71);
                            u64 v56 = At<u64>(frame, 0x28);
                            u64 m115;
                            if (r32 != 0) {
                                Fn_memcpy(v56, r32, 0x24);
                                m115 = 0x1;
                            } else {
                                m115 = r32;
                            }
                            m121 = m115;
                        }
                        m133 = m121;
                    }
                    break;
                case 0:
                    {
                        u32 t72 = (u32)((u32)t45 & 0x4u);
                        u32 t73 = (u32)(t72 << 24);
                        u32 t74 = (u32)((t73 & ~((u32)0xFF << 16)) | (((u32)t42 & 0xFF) << 16));
                        u32 t75 = (u32)((t74 & ~(u32)0xFFFF) | ((v2 >> 0) & 0xFFFF));
                        u64 r34 = Fn_7100B48440((u8*)self + 0x328, (u64)t75);
                        u64 v57 = At<u64>(frame, 0x28);
                        u64 m127;
                        if (r34 != 0) {
                            Fn_memcpy(v57, r34, 0x24);
                            m127 = 0x1;
                        } else {
                            m127 = r34;
                        }
                        m133 = m127;
                    }
                    break;
                }
                m139 = m133;
            }
            m145 = m139;
        } else {
            u64 t76 = (u64)(m8 - v0);
            u64 t77 = (u64)((s64)t76 >> 2);
            u64 t78 = (u64)(v31 + t77 * 0x24ull);
            Fn_memcpy(a2, t78, 0x24);
            m145 = 0x1;
        }
        m151 = m145;
    }
    return m151;
}
