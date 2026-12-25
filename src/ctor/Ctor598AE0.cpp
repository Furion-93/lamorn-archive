// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100599028(u64) __asm__("Fn_7100599028");
u64 Fn_71006806C0(void*) __asm__("Fn_71006806C0");
u64 Fn_71006806D0(u64) __asm__("Fn_71006806D0");
u64 Fn_CastEntity6806F8(u64) __asm__("_Z16CastEntity6806F8P10EntityBase");
u64 Fn_FindAliveEntity31DF70(void*, u32) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");

struct Obj598AE0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x90];
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
    u64 mUnkF8;  // 0xF8
    u64 mUnk100;  // 0x100
    u32 mUnk108;  // 0x108
    u8 mPad10C[0x4];
    u8 mUnk110;  // 0x110
    u8 mPad111[0x3];
    u32 mUnk114;  // 0x114
    u32 mUnk118;  // 0x118
    u8 mUnk11C;  // 0x11C
};

u64 Fn_7100598AE0(Obj598AE0* self, u8* a1) __asm__("Fn_7100598AE0");

// 0x7100598AE0
u64 Fn_7100598AE0(Obj598AE0* self, u8* a1) {
    alignas(4) u8 loc4[0x3C];
    u32 v0 = self->mUnk118;
    u32 v1 = (u32)self->mUnk11C;
    u32 m18;
    void* m17;
    u64 m15;
    if (v0 > 0x4u) {
        m18 = v1;
        m17 = a1;
        m15 = (u64)(u64)self;
    } else {
        u32 m13;
        void* m12;
        u64 m10;
        switch (v0) {
        case 3:
            {
                u64 v2 = self->mUnk30;
                u64 r0 = Fn_71006806C0((u8*)v2 + 0x12C);
                u64 v3 = self->mUnk30;
                u64 r1 = Fn_71006806C0((u8*)v3 + 0x154);
                u32 t0 = (u32)(0x1u << (v1 & 31));
                u32 t1 = (u32)((u32)r0 & t0);
                u32 t2 = (u32)((u32)r1 & t0);
                u32 t3 = (u32)(((u32)(t2 & 0xFFu) == 0) ? v1 : 0x6u);
                u32 t4 = (u32)(((u32)(t1 & 0xFFu) != 0) ? 0x5u : t3);
                m13 = t4;
                m12 = a1;
                m10 = r1;
            }
            break;
        case 2:
            {
                u64 v4 = self->mUnk30;
                u64 r2 = Fn_71006806C0((u8*)v4 + 0x104);
                u32 t5 = (u32)((u32)r2 & 0xFFu);
                u32 t6 = (u32)(t5 >> (v1 & 31));
                u32 t7 = (u32)(((u32)(t6 & 0x1u) == 0) ? v1 : 0x4u);
                m13 = t7;
                m12 = a1;
                m10 = r2;
            }
            break;
        case 4:
            {
                u64 v5 = self->mUnk30;
                u64 r3 = Fn_71006806C0((u8*)v5 + 0x17C);
                u32 t8 = (u32)((u32)r3 & 0xFFu);
                u32 t9 = (u32)(t8 >> (v1 & 31));
                u32 m8;
                void* m7;
                u64 m5;
                if (((t9 >> 0) & 1) == 0) {
                    m8 = v1;
                    m7 = a1;
                    m5 = r3;
                } else {
                    u32 v6 = (u32)self->mUnk110;
                    void* m3;
                    u64 m1;
                    if (v6 != 0) {
                        m3 = a1;
                        m1 = r3;
                    } else {
                        u32 v7 = self->mUnk108;
                        u64 r4 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v7);
                        u64 r5 = Fn_CastEntity6806F8(r4);
                        if (r5 == 0) {
                            At<u32>(self, 0x10C) = 0x40400000;  // cold
                        } else {
                            u64 v8 = At<u64>((void*)r5, 0x30);
                            f32 v9 = At<f32>((void*)v8, 0x24);
                            At<f32>(self, 0x10C) = v9;
                        }
                        self->mUnk110 = 0x1;
                        m3 = a1;
                        m1 = r5;
                    }
                    m8 = 0x7;
                    m7 = m3;
                    m5 = m1;
                }
                m13 = m8;
                m12 = m7;
                m10 = m5;
            }
            break;
        case 1:
            {
                u64 v10 = self->mUnk30;
                u64 r6 = Fn_71006806C0((u8*)v10 + 0xB4);
                u32 t10 = (u32)((u32)r6 & 0xFFu);
                u32 t11 = (u32)(t10 >> (v1 & 31));
                u32 t12 = (u32)(((u32)(t11 & 0x1u) == 0) ? v1 : 0x2u);
                m13 = t12;
                m12 = a1;
                m10 = r6;
            }
            break;
        case 0:
            {
                u64 v11 = self->mUnk30;
                u64 r7 = Fn_71006806C0((u8*)v11 + 0xDC);
                u32 t13 = (u32)((u32)r7 & 0xFFu);
                u32 t14 = (u32)(t13 >> (v1 & 31));
                u32 t15 = (u32)(((u32)(t14 & 0x1u) == 0) ? v1 : 0x3u);
                m13 = t15;
                m12 = a1;
                m10 = r7;
            }
            break;
        }
        m18 = m13;
        m17 = m12;
        m15 = m10;
    }
    u32 v12 = self->mUnk114;
    u64 m105;
    if (m18 == v12) {
        m105 = m15;
    } else {
        self->mUnk114 = m18;
        u64 t16 = (u64)((u8*)m17) + 0x6F0268ull;
        u64 v13 = At<u64>((void*)t16, 0x0);
        u64 v14 = self->mUnk20;
        u64 v15 = At<u64>((void*)v13, 0x820);
        At<u64>(loc4, 0x34) = v15;
        if (v15 != 0) {
            __atomic_add_fetch((u32*)((u8*)v15 + 0x30), 0x1u, __ATOMIC_ACQ_REL);
        }
        u64 v16 = self->mUnkC8;
        if (!(v16 == 0)) {
            u64 r8 = Fn_7100599028(v16);
            if (m18 == 0) {
                u32 t21 = (u32)((m18 != 0x0u) ? 1 : 0);
                u32 t22 = (u32)(t21 | (u32)r8);
                if (((t22 >> 0) & 1) == 0) {
                    u64 v17 = self->mUnkC8;
                    At<u8>(loc4, 0x30) = 0x0;
                    u64 v18 = At<u64>((void*)v17, 0x0);
                    u64 v19 = At<u64>((void*)v18, 0x28);
                    ((void (*)(u64, u64, void*, u32, void*, u32, u32, void*))v19)(v17, v14, m17, 0x1, (loc4 + 0x34), 0x1, 0x0, (loc4 + 0x0));
                }
            } else {
                if ((((u32)r8 >> 0) & 1) != 0) {
                    u64 v20 = self->mUnkC8;
                    u64 v21 = At<u64>((void*)v20, 0x0);
                    u64 v22 = At<u64>((void*)v21, 0x30);
                    ((void (*)(u64, u32))v22)(v20, 0x0);
                } else {
                    u32 t23 = (u32)((m18 != 0x0u) ? 1 : 0);
                    u32 t24 = (u32)(t23 | (u32)r8);
                    if (((t24 >> 0) & 1) == 0) {
                        u64 v23 = self->mUnkC8;
                        At<u8>(loc4, 0x30) = 0x0;
                        u64 v24 = At<u64>((void*)v23, 0x0);
                        u64 v25 = At<u64>((void*)v24, 0x28);
                        ((void (*)(u64, u64, void*, u32, void*, u32, u32, void*))v25)(v23, v14, m17, 0x1, (loc4 + 0x34), 0x1, 0x0, (loc4 + 0x0));
                    }
                }
            }
        }
        u64 v26 = self->mUnkD0;
        if (!(v26 == 0)) {
            u64 r12 = Fn_7100599028(v26);
            if (m18 == 0x1u) {
                u32 t25 = (u32)((m18 != 0x1u) ? 1 : 0);
                u32 t26 = (u32)(t25 | (u32)r12);
                if (((t26 >> 0) & 1) == 0) {
                    u64 v27 = self->mUnkD0;
                    At<u8>(loc4, 0x30) = 0x0;
                    u64 v28 = At<u64>((void*)v27, 0x0);
                    u64 v29 = At<u64>((void*)v28, 0x28);
                    ((void (*)(u64, u64, void*, u32, void*, u32, u32, void*))v29)(v27, v14, m17, 0x1, (loc4 + 0x34), 0x1, 0x0, (loc4 + 0x0));
                }
            } else {
                if ((((u32)r12 >> 0) & 1) != 0) {
                    u64 v30 = self->mUnkD0;
                    u64 v31 = At<u64>((void*)v30, 0x0);
                    u64 v32 = At<u64>((void*)v31, 0x30);
                    ((void (*)(u64, u32))v32)(v30, 0x0);
                } else {
                    u32 t27 = (u32)((m18 != 0x1u) ? 1 : 0);
                    u32 t28 = (u32)(t27 | (u32)r12);
                    if (((t28 >> 0) & 1) == 0) {
                        u64 v33 = self->mUnkD0;
                        At<u8>(loc4, 0x30) = 0x0;
                        u64 v34 = At<u64>((void*)v33, 0x0);
                        u64 v35 = At<u64>((void*)v34, 0x28);
                        ((void (*)(u64, u64, void*, u32, void*, u32, u32, void*))v35)(v33, v14, m17, 0x1, (loc4 + 0x34), 0x1, 0x0, (loc4 + 0x0));
                    }
                }
            }
        }
        u64 v36 = self->mUnkD8;
        if (!(v36 == 0)) {
            u64 r16 = Fn_7100599028(v36);
            if (m18 == 0x2u) {
                u32 t29 = (u32)((m18 != 0x2u) ? 1 : 0);
                u32 t30 = (u32)(t29 | (u32)r16);
                if (((t30 >> 0) & 1) == 0) {
                    u64 v37 = self->mUnkD8;
                    At<u8>(loc4, 0x30) = 0x0;
                    u64 v38 = At<u64>((void*)v37, 0x0);
                    u64 v39 = At<u64>((void*)v38, 0x28);
                    ((void (*)(u64, u64, void*, u32, void*, u32, u32, void*))v39)(v37, v14, m17, 0x1, (loc4 + 0x34), 0x1, 0x0, (loc4 + 0x0));
                }
            } else {
                if ((((u32)r16 >> 0) & 1) != 0) {
                    u64 v40 = self->mUnkD8;
                    u64 v41 = At<u64>((void*)v40, 0x0);
                    u64 v42 = At<u64>((void*)v41, 0x30);
                    ((void (*)(u64, u32))v42)(v40, 0x0);
                } else {
                    u32 t31 = (u32)((m18 != 0x2u) ? 1 : 0);
                    u32 t32 = (u32)(t31 | (u32)r16);
                    if (((t32 >> 0) & 1) == 0) {
                        u64 v43 = self->mUnkD8;
                        At<u8>(loc4, 0x30) = 0x0;
                        u64 v44 = At<u64>((void*)v43, 0x0);
                        u64 v45 = At<u64>((void*)v44, 0x28);
                        ((void (*)(u64, u64, void*, u32, void*, u32, u32, void*))v45)(v43, v14, m17, 0x1, (loc4 + 0x34), 0x1, 0x0, (loc4 + 0x0));
                    }
                }
            }
        }
        u64 v46 = self->mUnkE0;
        if (!(v46 == 0)) {
            u64 r20 = Fn_7100599028(v46);
            if (m18 == 0x3u) {
                u32 t33 = (u32)((m18 != 0x3u) ? 1 : 0);
                u32 t34 = (u32)(t33 | (u32)r20);
                if (((t34 >> 0) & 1) == 0) {
                    u64 v47 = self->mUnkE0;
                    At<u8>(loc4, 0x30) = 0x0;
                    u64 v48 = At<u64>((void*)v47, 0x0);
                    u64 v49 = At<u64>((void*)v48, 0x28);
                    ((void (*)(u64, u64, void*, u32, void*, u32, u32, void*))v49)(v47, v14, m17, 0x1, (loc4 + 0x34), 0x1, 0x0, (loc4 + 0x0));
                }
            } else {
                if ((((u32)r20 >> 0) & 1) != 0) {
                    u64 v50 = self->mUnkE0;
                    u64 v51 = At<u64>((void*)v50, 0x0);
                    u64 v52 = At<u64>((void*)v51, 0x30);
                    ((void (*)(u64, u32))v52)(v50, 0x0);
                } else {
                    u32 t35 = (u32)((m18 != 0x3u) ? 1 : 0);
                    u32 t36 = (u32)(t35 | (u32)r20);
                    if (((t36 >> 0) & 1) == 0) {
                        u64 v53 = self->mUnkE0;
                        At<u8>(loc4, 0x30) = 0x0;
                        u64 v54 = At<u64>((void*)v53, 0x0);
                        u64 v55 = At<u64>((void*)v54, 0x28);
                        ((void (*)(u64, u64, void*, u32, void*, u32, u32, void*))v55)(v53, v14, m17, 0x1, (loc4 + 0x34), 0x1, 0x0, (loc4 + 0x0));
                    }
                }
            }
        }
        u64 v56 = self->mUnkE8;
        if (!(v56 == 0)) {
            u64 r24 = Fn_7100599028(v56);
            if (m18 == 0x4u) {
                u32 t37 = (u32)((m18 != 0x4u) ? 1 : 0);
                u32 t38 = (u32)(t37 | (u32)r24);
                if (((t38 >> 0) & 1) == 0) {
                    u64 v57 = self->mUnkE8;
                    At<u8>(loc4, 0x30) = 0x0;
                    u64 v58 = At<u64>((void*)v57, 0x0);
                    u64 v59 = At<u64>((void*)v58, 0x28);
                    ((void (*)(u64, u64, void*, u32, void*, u32, u32, void*))v59)(v57, v14, m17, 0x1, (loc4 + 0x34), 0x1, 0x0, (loc4 + 0x0));
                }
            } else {
                if ((((u32)r24 >> 0) & 1) != 0) {
                    u64 v60 = self->mUnkE8;
                    u64 v61 = At<u64>((void*)v60, 0x0);
                    u64 v62 = At<u64>((void*)v61, 0x30);
                    ((void (*)(u64, u32))v62)(v60, 0x0);
                } else {
                    u32 t39 = (u32)((m18 != 0x4u) ? 1 : 0);
                    u32 t40 = (u32)(t39 | (u32)r24);
                    if (((t40 >> 0) & 1) == 0) {
                        u64 v63 = self->mUnkE8;
                        At<u8>(loc4, 0x30) = 0x0;
                        u64 v64 = At<u64>((void*)v63, 0x0);
                        u64 v65 = At<u64>((void*)v64, 0x28);
                        ((void (*)(u64, u64, void*, u32, void*, u32, u32, void*))v65)(v63, v14, m17, 0x1, (loc4 + 0x34), 0x1, 0x0, (loc4 + 0x0));
                    }
                }
            }
        }
        u64 v66 = self->mUnkF0;
        if (!(v66 == 0)) {
            u64 r28 = Fn_7100599028(v66);
            if (m18 == 0x5u) {
                u32 t41 = (u32)((m18 != 0x5u) ? 1 : 0);
                u32 t42 = (u32)(t41 | (u32)r28);
                if (((t42 >> 0) & 1) == 0) {
                    u64 v67 = self->mUnkF0;
                    At<u8>(loc4, 0x30) = 0x0;
                    u64 v68 = At<u64>((void*)v67, 0x0);
                    u64 v69 = At<u64>((void*)v68, 0x28);
                    ((void (*)(u64, u64, void*, u32, void*, u32, u32, void*))v69)(v67, v14, m17, 0x1, (loc4 + 0x34), 0x1, 0x0, (loc4 + 0x0));
                }
            } else {
                if ((((u32)r28 >> 0) & 1) != 0) {
                    u64 v70 = self->mUnkF0;
                    u64 v71 = At<u64>((void*)v70, 0x0);
                    u64 v72 = At<u64>((void*)v71, 0x30);
                    ((void (*)(u64, u32))v72)(v70, 0x0);
                } else {
                    u32 t43 = (u32)((m18 != 0x5u) ? 1 : 0);
                    u32 t44 = (u32)(t43 | (u32)r28);
                    if (((t44 >> 0) & 1) == 0) {
                        u64 v73 = self->mUnkF0;
                        At<u8>(loc4, 0x30) = 0x0;
                        u64 v74 = At<u64>((void*)v73, 0x0);
                        u64 v75 = At<u64>((void*)v74, 0x28);
                        ((void (*)(u64, u64, void*, u32, void*, u32, u32, void*))v75)(v73, v14, m17, 0x1, (loc4 + 0x34), 0x1, 0x0, (loc4 + 0x0));
                    }
                }
            }
        }
        u64 v76 = self->mUnkF8;
        if (!(v76 == 0)) {
            u64 r32 = Fn_7100599028(v76);
            if (m18 == 0x6u) {
                u32 t45 = (u32)((m18 != 0x6u) ? 1 : 0);
                u32 t46 = (u32)(t45 | (u32)r32);
                if (((t46 >> 0) & 1) == 0) {
                    u64 v77 = self->mUnkF8;
                    At<u8>(loc4, 0x30) = 0x0;
                    u64 v78 = At<u64>((void*)v77, 0x0);
                    u64 v79 = At<u64>((void*)v78, 0x28);
                    ((void (*)(u64, u64, void*, u32, void*, u32, u32, void*))v79)(v77, v14, m17, 0x1, (loc4 + 0x34), 0x1, 0x0, (loc4 + 0x0));
                }
            } else {
                if ((((u32)r32 >> 0) & 1) != 0) {
                    u64 v80 = self->mUnkF8;
                    u64 v81 = At<u64>((void*)v80, 0x0);
                    u64 v82 = At<u64>((void*)v81, 0x30);
                    ((void (*)(u64, u32))v82)(v80, 0x0);
                } else {
                    u32 t47 = (u32)((m18 != 0x6u) ? 1 : 0);
                    u32 t48 = (u32)(t47 | (u32)r32);
                    if (((t48 >> 0) & 1) == 0) {
                        u64 v83 = self->mUnkF8;
                        At<u8>(loc4, 0x30) = 0x0;
                        u64 v84 = At<u64>((void*)v83, 0x0);
                        u64 v85 = At<u64>((void*)v84, 0x28);
                        ((void (*)(u64, u64, void*, u32, void*, u32, u32, void*))v85)(v83, v14, m17, 0x1, (loc4 + 0x34), 0x1, 0x0, (loc4 + 0x0));
                    }
                }
            }
        }
        u64 v86 = self->mUnk100;
        if (!(v86 == 0)) {
            u64 r36 = Fn_7100599028(v86);
            if (m18 == 0x7u) {
                u32 t49 = (u32)((m18 != 0x7u) ? 1 : 0);
                u32 t50 = (u32)(t49 | (u32)r36);
                if (((t50 >> 0) & 1) == 0) {
                    u64 v87 = self->mUnk100;
                    At<u8>(loc4, 0x30) = 0x0;
                    u64 v88 = At<u64>((void*)v87, 0x0);
                    u64 v89 = At<u64>((void*)v88, 0x28);
                    ((void (*)(u64, u64, void*, u32, void*, u32, u32, void*))v89)(v87, v14, m17, 0x1, (loc4 + 0x34), 0x1, 0x0, (loc4 + 0x0));
                }
            } else {
                if ((((u32)r36 >> 0) & 1) != 0) {
                    u64 v90 = self->mUnk100;
                    u64 v91 = At<u64>((void*)v90, 0x0);
                    u64 v92 = At<u64>((void*)v91, 0x30);
                    ((void (*)(u64, u32))v92)(v90, 0x0);
                } else {
                    u32 t51 = (u32)((m18 != 0x7u) ? 1 : 0);
                    u32 t52 = (u32)(t51 | (u32)r36);
                    if (((t52 >> 0) & 1) == 0) {
                        u64 v93 = self->mUnk100;
                        At<u8>(loc4, 0x30) = 0x0;
                        u64 v94 = At<u64>((void*)v93, 0x0);
                        u64 v95 = At<u64>((void*)v94, 0x28);
                        ((void (*)(u64, u64, void*, u32, void*, u32, u32, void*))v95)(v93, v14, m17, 0x1, (loc4 + 0x34), 0x1, 0x0, (loc4 + 0x0));
                    }
                }
            }
        }
        u64 v96 = At<u64>(loc4, 0x34);
        u64 m103;
        if (v96 == 0) {
            m103 = v96;
        } else {
            u64 r40 = Fn_71006806D0(v96);
            m103 = r40;
        }
        m105 = m103;
    }
    return m105;
}
