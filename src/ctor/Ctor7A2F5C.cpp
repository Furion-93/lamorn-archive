// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_7100599028(u64) __asm__("Fn_7100599028");
u64 Fn_71006806D0(u64) __asm__("Fn_71006806D0");
u64 Fn_710081AC38(u64, void*, void*) __asm__("Fn_710081AC38");
u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");

struct Obj7A2F5C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x60];
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u32 mUnkC0;  // 0xC0
    u8 mUnkC4;  // 0xC4
    u8 mUnkC5;  // 0xC5
    u8 mUnkC6;  // 0xC6
    u8 mUnkC7;  // 0xC7
    u8 mUnkC8;  // 0xC8
};

u64 Fn_71007A2F5C(Obj7A2F5C* self, u8* a1) __asm__("Fn_71007A2F5C");

// 0x71007A2F5C
u64 Fn_71007A2F5C(Obj7A2F5C* self, u8* a1) {
    alignas(16) u8 frame[0x40];
    u32 v0 = (u32)self->mUnkC5;
    u32 m5;
    if (v0 == 0) {
        u64 v1 = self->mUnk30;
        u32 v2 = (u32)At<u8>((void*)v1, 0x108);
        u32 m2;
        if (v2 != 0) {
            u32 v3 = (u32)self->mUnkC4;
            u32 m1;
            if (v3 != 0) {
                u32 v4 = (u32)self->mUnkC7;
                u32 m0;
                if (v4 != 0) {
                    u32 v5 = (u32)self->mUnkC8;
                    u32 t0 = (u32)((v5 != 0x0u) ? 0x3u + 1 : 0x3u);
                    m0 = t0;
                } else {
                    m0 = 0x2;
                }
                m1 = m0;
            } else {
                m1 = 0x1;
            }
            m2 = m1;
        } else {
            m2 = v2;
        }
        m5 = m2;
    } else {
        u32 v6 = (u32)self->mUnkC4;
        u32 m4;
        if (v6 != 0) {
            u32 v7 = (u32)self->mUnkC7;
            u32 m3;
            if (v7 != 0) {
                u32 v8 = (u32)self->mUnkC8;
                u32 t1 = (u32)((v8 != 0x0u) ? 0x3u + 1 : 0x3u);
                m3 = t1;
            } else {
                m3 = 0x2;
            }
            m4 = m3;
        } else {
            m4 = 0x1;
        }
        m5 = m4;
    }
    u32 v9 = self->mUnkC0;
    void* m160;
    u64 m158;
    if (v9 == m5) {
        m160 = a1;
        m158 = (u64)(u64)self;
    } else {
        self->mUnkC0 = m5;
        u32 t2 = (u32)(m5 << 3);
        u64 v10 = self->mUnk20;
        u64 t3 = (u64)(0x1808060200ull >> ((u64)t2 & 63));
        u32 v11 = (u32)self->mUnkC6;
        u32 t4 = (u32)((u32)t3 & 0x1Eu);
        u32 t5 = (u32)(v11 | t4);
        u64 t6 = (u64)(a1) + 0x6F0268ull;
        u64 v12 = At<u64>((void*)t6, 0x0);
        u64 v13 = At<u64>((void*)v12, 0x820);
        At<u64>(frame, 0x38) = v13;
        if (v13 != 0) {
            for (;;) {
                u32 t7 = __atomic_load_n((u32*)((u8*)v13 + 0x30), __ATOMIC_ACQUIRE);
                u32 t8 = (u32)(t7 + 0x1u);
                u32 t9 = t7;
                u32 t10 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v13 + 0x30), &t9, t8, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t10 != 0) {
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v14 = self->mUnk98;
        if (!(v14 == 0)) {
            u64 r0 = Fn_7100599028(v14);
            if (!(((t5 >> 0) & 1) == 0)) {
                if (!((((u32)r0 >> 0) & 1) != 0)) {
                    u64 v15 = self->mUnk98;
                    At<u8>(frame, 0x34) = 0x0;
                    u64 v16 = At<u64>((void*)v15, 0x0);
                    u64 v17 = At<u64>((void*)v16, 0x28);
                    ((void (*)(u64, u64, void*, u64, void*, u64, u32, void*))v17)(v15, v10, a1, 0x1, (frame + 0x38), 0x1, 0x0, (frame + 0x4));
                }
            }
        }
        u64 v18 = self->mUnkA0;
        if (!(v18 == 0)) {
            u64 r2 = Fn_7100599028(v18);
            if (((t5 >> 1) & 1) != 0) {
                u32 t11 = (u32)(((u32)(t5 & 0x2u) == 0) ? 1 : 0);
                u32 t12 = (u32)(t11 | (u32)r2);
                if (((t12 >> 0) & 1) == 0) {
                    u64 v19 = self->mUnkA0;
                    At<u8>(frame, 0x34) = 0x0;
                    u64 v20 = At<u64>((void*)v19, 0x0);
                    u64 v21 = At<u64>((void*)v20, 0x28);
                    ((void (*)(u64, u64, void*, u64, void*, u64, u64, void*))v21)(v19, v10, a1, 0x1, (frame + 0x38), 0x1, 0x0, (frame + 0x4));
                }
            } else {
                if ((((u32)r2 >> 0) & 1) != 0) {
                    u64 v22 = self->mUnkA0;
                    u64 v23 = At<u64>((void*)v22, 0x0);
                    u64 v24 = At<u64>((void*)v23, 0x30);
                    ((void (*)(u64, u64))v24)(v22, 0x0);
                } else {
                    u32 t13 = (u32)(((u32)(t5 & 0x2u) == 0) ? 1 : 0);
                    u32 t14 = (u32)(t13 | (u32)r2);
                    if (((t14 >> 0) & 1) == 0) {
                        u64 v25 = self->mUnkA0;
                        At<u8>(frame, 0x34) = 0x0;
                        u64 v26 = At<u64>((void*)v25, 0x0);
                        u64 v27 = At<u64>((void*)v26, 0x28);
                        ((void (*)(u64, u64, void*, u64, void*, u64, u64, void*))v27)(v25, v10, a1, 0x1, (frame + 0x38), 0x1, 0x0, (frame + 0x4));
                    }
                }
            }
        }
        u64 v28 = self->mUnkA8;
        if (!(v28 == 0)) {
            u64 r6 = Fn_7100599028(v28);
            if (((t5 >> 2) & 1) != 0) {
                u32 t15 = (u32)(((u32)(t5 & 0x4u) == 0) ? 1 : 0);
                u32 t16 = (u32)(t15 | (u32)r6);
                if (((t16 >> 0) & 1) == 0) {
                    u64 v29 = self->mUnkA8;
                    At<u8>(frame, 0x34) = 0x0;
                    u64 v30 = At<u64>((void*)v29, 0x0);
                    u64 v31 = At<u64>((void*)v30, 0x28);
                    ((void (*)(u64, u64, void*, u64, void*, u64, u32, void*))v31)(v29, v10, a1, 0x1, (frame + 0x38), 0x1, 0x0, (frame + 0x4));
                }
            } else {
                if ((((u32)r6 >> 0) & 1) != 0) {
                    u64 v32 = self->mUnkA8;
                    u64 v33 = At<u64>((void*)v32, 0x0);
                    u64 v34 = At<u64>((void*)v33, 0x30);
                    ((void (*)(u64, u64))v34)(v32, 0x0);
                } else {
                    u32 t17 = (u32)(((u32)(t5 & 0x4u) == 0) ? 1 : 0);
                    u32 t18 = (u32)(t17 | (u32)r6);
                    if (((t18 >> 0) & 1) == 0) {
                        u64 v35 = self->mUnkA8;
                        At<u8>(frame, 0x34) = 0x0;
                        u64 v36 = At<u64>((void*)v35, 0x0);
                        u64 v37 = At<u64>((void*)v36, 0x28);
                        ((void (*)(u64, u64, void*, u64, void*, u64, u64, void*))v37)(v35, v10, a1, 0x1, (frame + 0x38), 0x1, 0x0, (frame + 0x4));
                    }
                }
            }
        }
        u64 v38 = self->mUnkB0;
        if (!(v38 == 0)) {
            u64 r10 = Fn_7100599028(v38);
            if (((t5 >> 3) & 1) != 0) {
                u32 t19 = (u32)(((u32)(t5 & 0x8u) == 0) ? 1 : 0);
                u32 t20 = (u32)(t19 | (u32)r10);
                if (((t20 >> 0) & 1) == 0) {
                    u64 v39 = self->mUnkB0;
                    At<u8>(frame, 0x34) = 0x0;
                    u64 v40 = At<u64>((void*)v39, 0x0);
                    u64 v41 = At<u64>((void*)v40, 0x28);
                    ((void (*)(u64, u64, void*, u64, void*, u64, u32, void*))v41)(v39, v10, a1, 0x1, (frame + 0x38), 0x1, 0x0, (frame + 0x4));
                }
            } else {
                if ((((u32)r10 >> 0) & 1) != 0) {
                    u64 v42 = self->mUnkB0;
                    u64 v43 = At<u64>((void*)v42, 0x0);
                    u64 v44 = At<u64>((void*)v43, 0x30);
                    ((void (*)(u64, u32))v44)(v42, 0x0);
                } else {
                    u32 t21 = (u32)(((u32)(t5 & 0x8u) == 0) ? 1 : 0);
                    u32 t22 = (u32)(t21 | (u32)r10);
                    if (((t22 >> 0) & 1) == 0) {
                        u64 v45 = self->mUnkB0;
                        At<u8>(frame, 0x34) = 0x0;
                        u64 v46 = At<u64>((void*)v45, 0x0);
                        u64 v47 = At<u64>((void*)v46, 0x28);
                        ((void (*)(u64, u64, void*, u64, void*, u64, u64, void*))v47)(v45, v10, a1, 0x1, (frame + 0x38), 0x1, 0x0, (frame + 0x4));
                    }
                }
            }
        }
        u64 v48 = self->mUnkB8;
        if (!(v48 == 0)) {
            u64 r14 = Fn_7100599028(v48);
            if (t5 > 0xFu) {
                u32 t23 = (u32)((t5 < 0x10u) ? 1 : 0);
                u32 t24 = (u32)(t23 | (u32)r14);
                if (((t24 >> 0) & 1) == 0) {
                    u64 v49 = self->mUnkB8;
                    At<u8>(frame, 0x34) = 0x0;
                    u64 v50 = At<u64>((void*)v49, 0x0);
                    u64 v51 = At<u64>((void*)v50, 0x28);
                    ((void (*)(u64, u64, void*, u64, void*, u64, u64, void*))v51)(v49, v10, a1, 0x1, (frame + 0x38), 0x1, 0x0, (frame + 0x4));
                }
            } else {
                if ((((u32)r14 >> 0) & 1) != 0) {
                    u64 v52 = self->mUnkB8;
                    u64 v53 = At<u64>((void*)v52, 0x0);
                    u64 v54 = At<u64>((void*)v53, 0x30);
                    ((void (*)(u64, u64))v54)(v52, 0x0);
                } else {
                    u32 t25 = (u32)((t5 < 0x10u) ? 1 : 0);
                    u32 t26 = (u32)(t25 | (u32)r14);
                    if (((t26 >> 0) & 1) == 0) {
                        u64 v55 = self->mUnkB8;
                        At<u8>(frame, 0x34) = 0x0;
                        u64 v56 = At<u64>((void*)v55, 0x0);
                        u64 v57 = At<u64>((void*)v56, 0x28);
                        ((void (*)(u64, u64, void*, u64, void*, u64, u64, void*))v57)(v55, v10, a1, 0x1, (frame + 0x38), 0x1, 0x0, (frame + 0x4));
                    }
                }
            }
        }
        u64 v58 = At<u64>(frame, 0x38);
        u64 m152;
        if (v58 == 0) {
            m152 = v58;
        } else {
            u64 r18 = Fn_71006806D0(v58);
            m152 = r18;
        }
        m160 = a1;
        m158 = m152;
    }
    u32 v59 = (u32)self->mUnkC6;
    u64 m199;
    if (v59 != 0) {
        u64 v60 = self->mUnk20;
        u64 v61 = At<u64>((void*)v60, 0xF0);
        u64 v62 = (u64)(s32)At<u32>((void*)v60, 0xE8);
        u64 m172;
        if ((u32)v62 == 0) {
            u64 t27 = (u64)(v61 + (v62 << 2));
            u64 m161;
            if (v61 == t27) {
                m161 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v63 = At<u64>((void*)v60, 0xB0);
                u64 t28 = (u64)(v61 - v61);
                u64 t29 = (u64)(v63 + t28);
                m161 = t29;
            }
            m172 = m161;
        } else {
            u64 t30 = (u64)(v62 << 2);
            u64 m165;
            u64 l0 = v61;
            u64 l1 = t30;
            for (;;) {
                u32 v64 = At<u32>((void*)l0, 0x0);
                if (v64 == 0xDF31EC16u) {
                    u64 t31 = (u64)&((f32*)(v61))[v62];
                    if (l0 == t31) {
                        m165 = (u64)(u64)G_71013CE3C0;
                        break;
                    } else {
                        u64 v65 = At<u64>((void*)v60, 0xB0);
                        u64 t32 = (u64)(l0 - v61);
                        u64 t33 = (u64)(v65 + t32);
                        m165 = t33;
                        break;
                    }
                } else {
                    u64 t34 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                        u64 nl1 = t34;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m165 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m172 = m165;
        }
        u32 v66 = At<u32>((void*)m172, 0x0);
        u64 r19 = Fn_FindAliveEntity31DF70((u8*)m160 + 0x38, (u64)v66);
        u64 m193;
        if (r19 == 0) {
            m193 = r19;
        } else {
            u64 v67 = At<u64>((void*)r19, 0x148);
            u64 m187;
            if (v67 == 0) {
                m187 = v67;
            } else {
                u64 v68 = At<u64>((void*)v67, 0x0);
                u64 v69 = At<u64>((void*)v68, 0x130);
                u64 r20 = ((u64 (*)(u64))v69)(v67);
                u64 m181;
                if (r20 == 0) {
                    m181 = r20;
                } else {
                    u32 v70 = (u32)self->mUnkC5;
                    u64 v71 = self->mUnk30;
                    void* m176;
                    if (v70 != 0) {
                        m176 = (u8*)v71 + 0x8;
                    } else {
                        m176 = (u8*)v71 + 0x1C;
                    }
                    u64 r21 = Fn_710081AC38(r20, m160, m176);
                    m181 = r21;
                }
                m187 = m181;
            }
            m193 = m187;
        }
        m199 = m193;
    } else {
        m199 = m158;
    }
    self->mUnkC6 = 0x0;
    return m199;
}
