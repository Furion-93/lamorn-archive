// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u64 G_7101A84F20 __asm__("g_7101A84F20");
extern u64 G_7101A84F28 __asm__("g_7101A84F28");
f32 Fn_710009D860(void*, void*, u64, u64, void*, f32) __asm__("Fn_710009D860");
f32 Fn_71001A11A0(void*, void*, u64, u64, void*, f32) __asm__("Fn_71001A11A0");
f32 Fn_71001A3224(void*, void*, u32, u32, void*, f32) __asm__("Fn_71001A3224");
u32 Fn_KeyIndex492D58(void*, f32) __asm__("_Z14KeyIndex492D58PK11Curve492D58f");
f32 Fn_fmodf(f32, f32) __asm__("fmodf");

struct Obj5A3E0C {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x28];
    u32 mUnk44;  // 0x44
    f32 mUnk48;  // 0x48
};

u32 Fn_71005A3E0C(Obj5A3E0C* self, u8* a1) __asm__("Fn_71005A3E0C");

// 0x71005A3E0C
u32 Fn_71005A3E0C(Obj5A3E0C* self, u8* a1) {
    alignas(16) u8 frame[0x10];
    u32 v0 = self->mUnk18;
    u64 m28;
    u64 m27;
    u64 m21;
    u64 m20;
    EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v0);
    if (!ent0) {
        m21 = 0x0;  // cold
        m20 = (u64)(u64)a1;  // cold
    } else {
        u64 m14;
        u64 m13;
        u64 m7;
        u64 m6;
        u64 v1 = (u64)ent0;
        u64 v4 = At<u64>((void*)v1, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x10);
        Pair2 p0 = ((Pair2 (*)(u64))v5)(v1);
        u32 r0 = p0.x;
        u64 y0 = p0.y;
        u64 m0;
        if ((u32)r0 != 0xD5DCB013u) {
            m0 = 0x0;  // cold
        } else {
            m0 = v1;
        }
        m7 = m0;
        m6 = y0;
        m14 = m7;
        m13 = m6;
        m21 = m14;
        m20 = m13;
    }
    m28 = m21;
    m27 = m20;
    u32 v6 = At<u32>((void*)m28, 0x204);
    u32 m536;
    if ((u32)(v6 + 0x1u) != 0) {
        u32 t4 = (u32)(v6 & 0x1FFFFu);
        u64 t5 = (u64)(((u64)t4 & 0xFFFFFFFF) << 4);
        u64 t6 = (u64)((u8*)a1 + 0x570160) + t5;
        u64 v7 = At<u64>((void*)t6, 0x0);
        u32 m214;
        if (v7 == 0) {
            m214 = 0x0;  // cold
        } else {
            u32 v8 = At<u32>((void*)v7, 0x18);
            u32 m205;
            if (v8 != v6) {
                m205 = 0x0;  // cold
            } else {
                u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                u32 t7 = (u32)(v9 & 0x6u);
                u32 m196;
                if (t7 != 0x2u) {
                    m196 = 0x0;  // cold
                } else {
                    u64 v10 = At<u64>((void*)v7, 0x20);
                    u32 m186;
                    if (v10 == 0) {
                        m186 = 0x0;  // cold
                    } else {
                        u32 v11 = self->mUnk44;
                        u32 m176;
                        if ((u32)(v11 + 0x1u) == 0) {
                            m176 = 0x0;  // cold
                        } else {
                            u64 t8 = (u64)((u64)v11 & 0x1FFFFull);
                            u64 t10 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t8];
                            u64 v12 = At<u64>((void*)t10, 0x0);
                            u32 m166;
                            if (v12 == 0) {
                                m166 = 0x0;  // cold
                            } else {
                                u32 v13 = At<u32>((void*)v12, 0x18);
                                u32 m156;
                                if (v13 != v11) {
                                    m156 = 0x0;  // cold
                                } else {
                                    u32 v14 = (u32)At<u8>((void*)v12, 0x1C);
                                    u32 t11 = (u32)(v14 & 0x6u);
                                    u32 m146;
                                    if (t11 != 0x2u) {
                                        m146 = 0x0;  // cold
                                    } else {
                                        u64 v15 = At<u64>((void*)v12, 0x0);
                                        u64 v16 = At<u64>((void*)v15, 0x10);
                                        u32 r1 = ((u32 (*)(u64))v16)(v12);
                                        u32 m136;
                                        if ((u32)r1 != 0x9605AED4u) {
                                            m136 = 0x0;  // cold
                                        } else {
                                            u32 v17 = At<u32>((void*)v12, 0x90);
                                            u32 m126;
                                            if ((u32)(v17 + 0x1u) == 0) {
                                                m126 = 0x0;  // cold
                                            } else {
                                                u64 t12 = (u64)((u64)v17 & 0x1FFFFull);
                                                u64 t14 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t12];
                                                u64 v18 = At<u64>((void*)t14, 0x0);
                                                u32 m117;
                                                if (v18 == 0) {
                                                    m117 = 0x0;  // cold
                                                } else {
                                                    u32 v19 = At<u32>((void*)v18, 0x18);
                                                    u32 m108;
                                                    if (v19 != v17) {
                                                        m108 = 0x0;  // cold
                                                    } else {
                                                        u32 v20 = (u32)At<u8>((void*)v18, 0x1C);
                                                        u32 t15 = (u32)(v20 & 0x6u);
                                                        u32 m99;
                                                        if (t15 != 0x2u) {
                                                            m99 = 0x0;  // cold
                                                        } else {
                                                            u64 v21 = At<u64>((void*)v18, 0x0);
                                                            u64 v22 = At<u64>((void*)v21, 0x10);
                                                            u32 r2 = ((u32 (*)(u64))v22)(v18);
                                                            u32 m90;
                                                            if ((u32)r2 != 0xF0240D23u) {
                                                                m90 = 0x0;  // cold
                                                            } else {
                                                                u32 v23 = self->mUnk18;
                                                                u64 t16 = (u64)((u64)v23 & 0x1FFFFull);
                                                                u64 t18 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t16];
                                                                u64 v24 = At<u64>((void*)t18, 0x0);
                                                                u64 v25 = At<u64>((void*)v24, 0x0);
                                                                u64 v26 = At<u64>((void*)v25, 0x10);
                                                                Floats4f r3 = ((Floats4f (*)(u64))v26)(v24);
                                                                u64 v27 = At<u64>((void*)v10, 0x38);
                                                                f32 v28 = self->mUnk48;
                                                                u32 v29 = At<u32>((void*)v18, 0x170);
                                                                u64 v30 = At<u64>((void*)v24, 0x20);
                                                                u64 v31 = G_7101A84F20;
                                                                u64 v32 = G_7101A84F28;
                                                                At<u64>(frame, 0x0) = v31;
                                                                At<u64>(frame, 0x8) = v32;
                                                                f32 m47;
                                                                if (v29 == 0x2u) {
                                                                    u32 v33 = At<u32>((void*)v18, 0x100);
                                                                    u32 t19 = (u32)(v33 - 0x1u);
                                                                    f32 m29;
                                                                    if (v29 == 0x3u) {
                                                                        f32 r4 = Fn_71001A11A0((u8*)v18 + 0xC0, (u8*)v27 + 0x3C, 0x0, (u64)t19, (frame + 0x0), v28);  // cold
                                                                        m29 = r4;  // cold
                                                                    } else {
                                                                        f32 r5 = Fn_710009D860((u8*)v18 + 0xC0, (u8*)v27 + 0x3C, 0x0, (u64)t19, (frame + 0x0), v28);
                                                                        m29 = r5;
                                                                    }
                                                                    m47 = m29;
                                                                } else {
                                                                    f32 t20 = __builtin_bit_cast(f32, (u32)v31);
                                                                    f32 m41;
                                                                    if (t20 > 0.0f) {
                                                                        u32 v34 = At<u32>((void*)v18, 0x100);  // cold
                                                                        u32 t21 = (u32)(v34 - 0x1u);  // cold
                                                                        f32 r6 = Fn_71001A3224((u8*)v18 + 0xC0, (u8*)v27 + 0x3C, 0x0, (u64)t21, (frame + 0x0), v28);  // cold
                                                                        m41 = r6;  // cold
                                                                    } else {
                                                                        u32 v35 = At<u32>((void*)v18, 0x100);
                                                                        u32 t22 = (u32)(v35 - 0x1u);
                                                                        f32 m35;
                                                                        if (v29 == 0x3u) {
                                                                            f32 r7 = Fn_71001A11A0((u8*)v18 + 0xC0, (u8*)v27 + 0x3C, 0x0, (u64)t22, (frame + 0x0), v28);  // cold
                                                                            m35 = r7;  // cold
                                                                        } else {
                                                                            f32 r8 = Fn_710009D860((u8*)v18 + 0xC0, (u8*)v27 + 0x3C, 0x0, (u64)t22, (frame + 0x0), v28);
                                                                            m35 = r8;
                                                                        }
                                                                        m41 = m35;
                                                                    }
                                                                    m47 = m41;
                                                                }
                                                                f32 v36 = self->mUnk48;
                                                                u64 v37 = At<u64>((void*)v30, 0x38);
                                                                u32 r9 = Fn_KeyIndex492D58((u8*)v18 + 0xC0, v36);
                                                                u32 v38 = At<u32>((void*)v18, 0x100);
                                                                u32 t23 = (u32)(((u32)r9 == 0x0u) ? v38 : (u32)r9);
                                                                u32 t24 = (u32)(v38 - 0x1u);
                                                                u32 t25 = (u32)(t23 - 0x1u);
                                                                u64 v39 = G_7101A84F20;
                                                                u64 v40 = G_7101A84F28;
                                                                u32 t26 = (u32)(((u32)r9 >= t24) ? 0x0u : (u32)r9 + 1);
                                                                At<u64>(frame, 0x0) = v39;
                                                                At<u64>(frame, 0x8) = v40;
                                                                u32 v41 = At<u32>((void*)v18, 0x170);
                                                                f32 m71;
                                                                if (v41 == 0x2u) {
                                                                    f32 m53;
                                                                    if (v41 == 0x3u) {
                                                                        f32 r10 = Fn_71001A11A0((u8*)v18 + 0xC0, (u8*)v37 + 0x3C, (u64)t25, (u64)t26, (frame + 0x0), v36);  // cold
                                                                        m53 = r10;  // cold
                                                                    } else {
                                                                        f32 r11 = Fn_710009D860((u8*)v18 + 0xC0, (u8*)v37 + 0x3C, (u64)t25, (u64)t26, (frame + 0x0), v36);
                                                                        m53 = r11;
                                                                    }
                                                                    m71 = m53;
                                                                } else {
                                                                    f32 t27 = __builtin_bit_cast(f32, (u32)v39);
                                                                    f32 m65;
                                                                    if (t27 > 0.0f) {
                                                                        f32 r12 = Fn_71001A3224((u8*)v18 + 0xC0, (u8*)v37 + 0x3C, (u64)t25, (u64)t26, (frame + 0x0), v36);  // cold
                                                                        m65 = r12;  // cold
                                                                    } else {
                                                                        f32 m59;
                                                                        if (v41 == 0x3u) {
                                                                            f32 r13 = Fn_71001A11A0((u8*)v18 + 0xC0, (u8*)v37 + 0x3C, (u64)t25, (u64)t26, (frame + 0x0), v36);  // cold
                                                                            m59 = r13;  // cold
                                                                        } else {
                                                                            f32 r14 = Fn_710009D860((u8*)v18 + 0xC0, (u8*)v37 + 0x3C, (u64)t25, (u64)t26, (frame + 0x0), v36);
                                                                            m59 = r14;
                                                                        }
                                                                        m65 = m59;
                                                                    }
                                                                    m71 = m65;
                                                                }
                                                                u64 v42 = self->mUnk08;
                                                                f32 v43 = At<f32>((void*)v18, 0x168);
                                                                f32 v44 = At<f32>((void*)v42, 0xB0);
                                                                u32 m83;
                                                                if (!(v43 > v44)) {
                                                                    m83 = 0x0;  // cold
                                                                } else {
                                                                    f32 v45 = At<f32>((void*)v42, 0xB4);
                                                                    f32 t28 = m47 + v45;
                                                                    f32 r15 = Fn_fmodf(t28, v43);
                                                                    u64 v46 = self->mUnk08;
                                                                    f32 t29 = m47 + v43;
                                                                    f32 v47 = At<f32>((void*)v46, 0xB0);
                                                                    f32 t30 = t29 - v47;
                                                                    f32 r16 = Fn_fmodf(t30, v43);
                                                                    u32 m77;
                                                                    if (r15 > r16) {
                                                                        u32 t31 = (u32)((m71 >= r15) ? 1 : 0);  // cold
                                                                        u32 t32 = (u32)((!(m71 <= r16)) ? t31 : 0x0u + 1);  // cold
                                                                        m77 = t32;  // cold
                                                                    } else {
                                                                        u32 t33 = (u32)((m71 >= r15) ? 1 : 0);
                                                                        u32 t34 = (u32)((!(m71 <= r16)) ? 0x0u : t33);
                                                                        m77 = t34;
                                                                    }
                                                                    m83 = m77;
                                                                }
                                                                m90 = m83;
                                                            }
                                                            m99 = m90;
                                                        }
                                                        m108 = m99;
                                                    }
                                                    m117 = m108;
                                                }
                                                m126 = m117;
                                            }
                                            m136 = m126;
                                        }
                                        m146 = m136;
                                    }
                                    m156 = m146;
                                }
                                m166 = m156;
                            }
                            m176 = m166;
                        }
                        m186 = m176;
                    }
                    m196 = m186;
                }
                m205 = m196;
            }
            m214 = m205;
        }
        m536 = m214;
    } else {
        u64 v48 = (u64)(s32)At<u32>((void*)m28, 0x108);
        u32 m528;
        if ((u32)v48 != 0) {
            u64 v49 = At<u64>((void*)m28, 0x1C8);  // cold
            u64 t35 = (u64)(v49 + (v48 << 5));  // cold
            u32 m321;  // cold
            u64 l0 = (u64)v6;  // cold
            u64 l1 = m27;  // cold
            u64 l2 = t35;  // cold
            for (;;) {  // cold
                u64 v50 = At<u64>((void*)m28, 0x1C8);  // cold
                if (l2 == v50) {  // cold
                    u32 v51 = At<u32>((void*)m28, 0xC0);  // cold
                    u64 t36 = (u64)((u64)v51 & 0x1FFFFull);  // cold
                    u64 t37 = (u64)((u64)(u64)a1 + (t36 << 4));  // cold
                    u64 t38 = (u64)((u8*)t37) + 0x570160ull;  // cold
                    u64 v52 = At<u64>((void*)t38, 0x0);  // cold
                    u64 v53 = At<u64>((void*)v52, 0x0);  // cold
                    u64 v54 = At<u64>((void*)v53, 0x10);  // cold
                    ((void (*)(u64))v54)(v52);  // cold
                    u32 v55 = At<u32>((void*)v52, 0x120);  // cold
                    if ((u32)(v55 + 0x1u) == 0) {  // cold
                        m321 = 0x0;  // cold
                        break;
                    } else {
                        u32 t39 = (u32)(v55 & 0x1FFFFu);  // cold
                        u64 t40 = (u64)(((u64)t39 & 0xFFFFFFFF) << 4);  // cold
                        u64 t41 = (u64)((u8*)a1 + 0x570160) + t40;  // cold
                        u64 v56 = At<u64>((void*)t41, 0x0);  // cold
                        if (v56 == 0) {  // cold
                            m321 = 0x0;  // cold
                            break;
                        } else {
                            u32 v57 = At<u32>((void*)v56, 0x18);  // cold
                            if (v57 != v55) {  // cold
                                m321 = 0x0;  // cold
                                break;
                            } else {
                                u32 v58 = (u32)At<u8>((void*)v56, 0x1C);  // cold
                                u32 t42 = (u32)(v58 & 0x6u);  // cold
                                if (t42 != 0x2u) {  // cold
                                    m321 = 0x0;  // cold
                                    break;
                                } else {
                                    u64 v59 = At<u64>((void*)v56, 0x20);  // cold
                                    if (v59 == 0) {  // cold
                                        m321 = 0x0;  // cold
                                        break;
                                    } else {
                                        u32 v60 = self->mUnk44;  // cold
                                        if ((u32)(v60 + 0x1u) == 0) {  // cold
                                            m321 = 0x0;  // cold
                                            break;
                                        } else {
                                            u64 t43 = (u64)((u64)v60 & 0x1FFFFull);  // cold
                                            u64 t45 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t43];  // cold
                                            u64 v61 = At<u64>((void*)t45, 0x0);  // cold
                                            if (v61 == 0) {  // cold
                                                m321 = 0x0;  // cold
                                                break;
                                            } else {
                                                u32 v62 = At<u32>((void*)v61, 0x18);  // cold
                                                if (v62 != v60) {  // cold
                                                    m321 = 0x0;  // cold
                                                    break;
                                                } else {
                                                    u32 v63 = (u32)At<u8>((void*)v61, 0x1C);  // cold
                                                    u32 t46 = (u32)(v63 & 0x6u);  // cold
                                                    if (t46 != 0x2u) {  // cold
                                                        m321 = 0x0;  // cold
                                                        break;
                                                    } else {
                                                        u64 v64 = At<u64>((void*)v61, 0x0);  // cold
                                                        u64 v65 = At<u64>((void*)v64, 0x10);  // cold
                                                        u32 r18 = ((u32 (*)(u64))v65)(v61);  // cold
                                                        if ((u32)r18 != 0x9605AED4u) {  // cold
                                                            m321 = 0x0;  // cold
                                                            break;
                                                        } else {
                                                            u32 v66 = At<u32>((void*)v61, 0x90);  // cold
                                                            if ((u32)(v66 + 0x1u) == 0) {  // cold
                                                                m321 = 0x0;  // cold
                                                                break;
                                                            } else {
                                                                u64 t47 = (u64)((u64)v66 & 0x1FFFFull);  // cold
                                                                u64 t49 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t47];  // cold
                                                                u64 v67 = At<u64>((void*)t49, 0x0);  // cold
                                                                if (v67 == 0) {  // cold
                                                                    m321 = 0x0;  // cold
                                                                    break;
                                                                } else {
                                                                    u32 v68 = At<u32>((void*)v67, 0x18);  // cold
                                                                    if (v68 != v66) {  // cold
                                                                        m321 = 0x0;  // cold
                                                                        break;
                                                                    } else {
                                                                        u32 v69 = (u32)At<u8>((void*)v67, 0x1C);  // cold
                                                                        u32 t50 = (u32)(v69 & 0x6u);  // cold
                                                                        if (t50 != 0x2u) {  // cold
                                                                            m321 = 0x0;  // cold
                                                                            break;
                                                                        } else {
                                                                            u64 v70 = At<u64>((void*)v67, 0x0);  // cold
                                                                            u64 v71 = At<u64>((void*)v70, 0x10);  // cold
                                                                            u32 r19 = ((u32 (*)(u64))v71)(v67);  // cold
                                                                            if ((u32)r19 != 0xF0240D23u) {  // cold
                                                                                m321 = 0x0;  // cold
                                                                                break;
                                                                            } else {
                                                                                u32 v72 = self->mUnk18;  // cold
                                                                                u64 t51 = (u64)((u64)v72 & 0x1FFFFull);  // cold
                                                                                u64 t53 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t51];  // cold
                                                                                u64 v73 = At<u64>((void*)t53, 0x0);  // cold
                                                                                u64 v74 = At<u64>((void*)v73, 0x0);  // cold
                                                                                u64 v75 = At<u64>((void*)v74, 0x10);  // cold
                                                                                Floats4f r20 = ((Floats4f (*)(u64))v75)(v73);  // cold
                                                                                u64 v76 = At<u64>((void*)v59, 0x38);  // cold
                                                                                f32 v77 = self->mUnk48;  // cold
                                                                                u32 v78 = At<u32>((void*)v67, 0x170);  // cold
                                                                                u64 v79 = At<u64>((void*)v73, 0x20);  // cold
                                                                                u64 v80 = G_7101A84F20;  // cold
                                                                                u64 v81 = G_7101A84F28;  // cold
                                                                                At<u64>(frame, 0x0) = v80;  // cold
                                                                                At<u64>(frame, 0x8) = v81;  // cold
                                                                                f32 m237;  // cold
                                                                                if (v78 == 0x2u) {  // cold
                                                                                    u32 v82 = At<u32>((void*)v67, 0x100);  // cold
                                                                                    u32 t54 = (u32)(v82 - 0x1u);  // cold
                                                                                    f32 m219;  // cold
                                                                                    if (v78 == 0x3u) {  // cold
                                                                                        f32 r21 = Fn_71001A11A0((u8*)v67 + 0xC0, (u8*)v76 + 0x3C, 0x0, (u64)t54, (frame + 0x0), v77);  // cold
                                                                                        m219 = r21;  // cold
                                                                                    } else {
                                                                                        f32 r22 = Fn_710009D860((u8*)v67 + 0xC0, (u8*)v76 + 0x3C, 0x0, (u64)t54, (frame + 0x0), v77);  // cold
                                                                                        m219 = r22;  // cold
                                                                                    }
                                                                                    m237 = m219;  // cold
                                                                                } else {
                                                                                    f32 t55 = __builtin_bit_cast(f32, (u32)v80);  // cold
                                                                                    f32 m231;  // cold
                                                                                    if (t55 > 0.0f) {  // cold
                                                                                        u32 v83 = At<u32>((void*)v67, 0x100);  // cold
                                                                                        u32 t56 = (u32)(v83 - 0x1u);  // cold
                                                                                        f32 r23 = Fn_71001A3224((u8*)v67 + 0xC0, (u8*)v76 + 0x3C, 0x0, (u64)t56, (frame + 0x0), v77);  // cold
                                                                                        m231 = r23;  // cold
                                                                                    } else {
                                                                                        u32 v84 = At<u32>((void*)v67, 0x100);  // cold
                                                                                        u32 t57 = (u32)(v84 - 0x1u);  // cold
                                                                                        f32 m225;  // cold
                                                                                        if (v78 == 0x3u) {  // cold
                                                                                            f32 r24 = Fn_71001A11A0((u8*)v67 + 0xC0, (u8*)v76 + 0x3C, 0x0, (u64)t57, (frame + 0x0), v77);  // cold
                                                                                            m225 = r24;  // cold
                                                                                        } else {
                                                                                            f32 r25 = Fn_710009D860((u8*)v67 + 0xC0, (u8*)v76 + 0x3C, 0x0, (u64)t57, (frame + 0x0), v77);  // cold
                                                                                            m225 = r25;  // cold
                                                                                        }
                                                                                        m231 = m225;  // cold
                                                                                    }
                                                                                    m237 = m231;  // cold
                                                                                }
                                                                                f32 v85 = self->mUnk48;  // cold
                                                                                u64 v86 = At<u64>((void*)v79, 0x38);  // cold
                                                                                u32 r26 = Fn_KeyIndex492D58((u8*)v67 + 0xC0, v85);  // cold
                                                                                u32 v87 = At<u32>((void*)v67, 0x100);  // cold
                                                                                u32 t58 = (u32)(((u32)r26 == 0x0u) ? v87 : (u32)r26);  // cold
                                                                                u32 t59 = (u32)(v87 - 0x1u);  // cold
                                                                                u32 t60 = (u32)(t58 - 0x1u);  // cold
                                                                                u64 v88 = G_7101A84F20;  // cold
                                                                                u64 v89 = G_7101A84F28;  // cold
                                                                                u32 t61 = (u32)(((u32)r26 >= t59) ? 0x0u : (u32)r26 + 1);  // cold
                                                                                At<u64>(frame, 0x0) = v88;  // cold
                                                                                At<u64>(frame, 0x8) = v89;  // cold
                                                                                u32 v90 = At<u32>((void*)v67, 0x170);  // cold
                                                                                f32 m261;  // cold
                                                                                if (v90 == 0x2u) {  // cold
                                                                                    f32 m243;  // cold
                                                                                    if (v90 == 0x3u) {  // cold
                                                                                        f32 r27 = Fn_71001A11A0((u8*)v67 + 0xC0, (u8*)v86 + 0x3C, (u64)t60, (u64)t61, (frame + 0x0), v85);  // cold
                                                                                        m243 = r27;  // cold
                                                                                    } else {
                                                                                        f32 r28 = Fn_710009D860((u8*)v67 + 0xC0, (u8*)v86 + 0x3C, (u64)t60, (u64)t61, (frame + 0x0), v85);  // cold
                                                                                        m243 = r28;  // cold
                                                                                    }
                                                                                    m261 = m243;  // cold
                                                                                } else {
                                                                                    f32 t62 = __builtin_bit_cast(f32, (u32)v88);  // cold
                                                                                    f32 m255;  // cold
                                                                                    if (t62 > 0.0f) {  // cold
                                                                                        f32 r29 = Fn_71001A3224((u8*)v67 + 0xC0, (u8*)v86 + 0x3C, (u64)t60, (u64)t61, (frame + 0x0), v85);  // cold
                                                                                        m255 = r29;  // cold
                                                                                    } else {
                                                                                        f32 m249;  // cold
                                                                                        if (v90 == 0x3u) {  // cold
                                                                                            f32 r30 = Fn_71001A11A0((u8*)v67 + 0xC0, (u8*)v86 + 0x3C, (u64)t60, (u64)t61, (frame + 0x0), v85);  // cold
                                                                                            m249 = r30;  // cold
                                                                                        } else {
                                                                                            f32 r31 = Fn_710009D860((u8*)v67 + 0xC0, (u8*)v86 + 0x3C, (u64)t60, (u64)t61, (frame + 0x0), v85);  // cold
                                                                                            m249 = r31;  // cold
                                                                                        }
                                                                                        m255 = m249;  // cold
                                                                                    }
                                                                                    m261 = m255;  // cold
                                                                                }
                                                                                u64 v91 = self->mUnk08;  // cold
                                                                                f32 v92 = At<f32>((void*)v67, 0x168);  // cold
                                                                                f32 v93 = At<f32>((void*)v91, 0xB0);  // cold
                                                                                if (!(v92 > v93)) {  // cold
                                                                                    m321 = 0x0;  // cold
                                                                                    break;
                                                                                } else {
                                                                                    f32 v94 = At<f32>((void*)v91, 0xB4);  // cold
                                                                                    f32 t63 = m237 + v94;  // cold
                                                                                    f32 r32 = Fn_fmodf(t63, v92);  // cold
                                                                                    u64 v95 = self->mUnk08;  // cold
                                                                                    f32 t64 = m237 + v92;  // cold
                                                                                    f32 v96 = At<f32>((void*)v95, 0xB0);  // cold
                                                                                    f32 t65 = t64 - v96;  // cold
                                                                                    f32 r33 = Fn_fmodf(t65, v92);  // cold
                                                                                    if (r32 > r33) {  // cold
                                                                                        u32 t66 = (u32)((m261 >= r32) ? 1 : 0);  // cold
                                                                                        u32 t67 = (u32)((!(m261 <= r33)) ? t66 : 0x0u + 1);  // cold
                                                                                        m321 = t67;  // cold
                                                                                        break;
                                                                                    } else {
                                                                                        u32 t68 = (u32)((m261 >= r32) ? 1 : 0);  // cold
                                                                                        u32 t69 = (u32)((!(m261 <= r33)) ? 0x0u : t68);  // cold
                                                                                        m321 = t69;  // cold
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
                    }
                } else {
                    u64 v97 = At<u64>((void*)l2, -0x20);  // cold
                    u64 v98 = At<u64>((void*)l2, -0x18);  // cold
                    u64 v99 = At<u64>((void*)l2, -0x10);  // cold
                    u64 t70 = (u64)(v97 + (u64)((s64)v99 >> 1));  // cold
                    u64 m267;  // cold
                    if ((((u32)v99 >> 0) & 1) == 0) {  // cold
                        m267 = v98;  // cold
                    } else {
                        u64 v100 = At<u64>((void*)t70, 0x0);  // cold
                        u64 t71 = (u64)((u8*)v100) + v98;  // cold
                        u64 v101 = At<u64>((void*)t71, 0x0);  // cold
                        m267 = v101;  // cold
                    }
                    Pair2 p34 = ((Pair2 (*)(u64, void*))m267)(t70, a1);  // cold
                    u64 r34 = p34.x;  // cold
                    u64 y34 = p34.y;  // cold
                    if ((u32)((u32)r34 + 0x1u) != 0) {  // cold
                        u32 t72 = (u32)((u32)r34 & 0x1FFFFu);  // cold
                        u64 t73 = (u64)(((u64)t72 & 0xFFFFFFFF) << 4);  // cold
                        u64 t74 = (u64)((u8*)a1 + 0x570160) + t73;  // cold
                        u64 v102 = At<u64>((void*)t74, 0x0);  // cold
                        if (v102 == 0) {  // cold
                            m321 = 0x0;  // cold
                            break;
                        } else {
                            u32 v103 = At<u32>((void*)v102, 0x18);  // cold
                            if (v103 != (u32)r34) {  // cold
                                m321 = 0x0;  // cold
                                break;
                            } else {
                                u32 v104 = (u32)At<u8>((void*)v102, 0x1C);  // cold
                                u32 t75 = (u32)(v104 & 0x6u);  // cold
                                if (t75 != 0x2u) {  // cold
                                    m321 = 0x0;  // cold
                                    break;
                                } else {
                                    u64 v105 = At<u64>((void*)v102, 0x20);  // cold
                                    if (v105 == 0) {  // cold
                                        m321 = 0x0;  // cold
                                        break;
                                    } else {
                                        u32 v106 = self->mUnk44;  // cold
                                        if ((u32)(v106 + 0x1u) == 0) {  // cold
                                            m321 = 0x0;  // cold
                                            break;
                                        } else {
                                            u64 t76 = (u64)((u64)v106 & 0x1FFFFull);  // cold
                                            u64 t78 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t76];  // cold
                                            u64 v107 = At<u64>((void*)t78, 0x0);  // cold
                                            if (v107 == 0) {  // cold
                                                m321 = 0x0;  // cold
                                                break;
                                            } else {
                                                u32 v108 = At<u32>((void*)v107, 0x18);  // cold
                                                if (v108 != v106) {  // cold
                                                    m321 = 0x0;  // cold
                                                    break;
                                                } else {
                                                    u32 v109 = (u32)At<u8>((void*)v107, 0x1C);  // cold
                                                    u32 t79 = (u32)(v109 & 0x6u);  // cold
                                                    if (t79 != 0x2u) {  // cold
                                                        m321 = 0x0;  // cold
                                                        break;
                                                    } else {
                                                        u64 v110 = At<u64>((void*)v107, 0x0);  // cold
                                                        u64 v111 = At<u64>((void*)v110, 0x10);  // cold
                                                        u32 r35 = ((u32 (*)(u64))v111)(v107);  // cold
                                                        if ((u32)r35 != 0x9605AED4u) {  // cold
                                                            m321 = 0x0;  // cold
                                                            break;
                                                        } else {
                                                            u32 v112 = At<u32>((void*)v107, 0x90);  // cold
                                                            if ((u32)(v112 + 0x1u) == 0) {  // cold
                                                                m321 = 0x0;  // cold
                                                                break;
                                                            } else {
                                                                u64 t80 = (u64)((u64)v112 & 0x1FFFFull);  // cold
                                                                u64 t82 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t80];  // cold
                                                                u64 v113 = At<u64>((void*)t82, 0x0);  // cold
                                                                if (v113 == 0) {  // cold
                                                                    m321 = 0x0;  // cold
                                                                    break;
                                                                } else {
                                                                    u32 v114 = At<u32>((void*)v113, 0x18);  // cold
                                                                    if (v114 != v112) {  // cold
                                                                        m321 = 0x0;  // cold
                                                                        break;
                                                                    } else {
                                                                        u32 v115 = (u32)At<u8>((void*)v113, 0x1C);  // cold
                                                                        u32 t83 = (u32)(v115 & 0x6u);  // cold
                                                                        if (t83 != 0x2u) {  // cold
                                                                            m321 = 0x0;  // cold
                                                                            break;
                                                                        } else {
                                                                            u64 v116 = At<u64>((void*)v113, 0x0);  // cold
                                                                            u64 v117 = At<u64>((void*)v116, 0x10);  // cold
                                                                            u32 r36 = ((u32 (*)(u64))v117)(v113);  // cold
                                                                            if ((u32)r36 != 0xF0240D23u) {  // cold
                                                                                m321 = 0x0;  // cold
                                                                                break;
                                                                            } else {
                                                                                u32 v118 = self->mUnk18;  // cold
                                                                                u64 t84 = (u64)((u64)v118 & 0x1FFFFull);  // cold
                                                                                u64 t86 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t84];  // cold
                                                                                u64 v119 = At<u64>((void*)t86, 0x0);  // cold
                                                                                u64 v120 = At<u64>((void*)v119, 0x0);  // cold
                                                                                u64 v121 = At<u64>((void*)v120, 0x10);  // cold
                                                                                Floats4f r37 = ((Floats4f (*)(u64))v121)(v119);  // cold
                                                                                u64 v122 = At<u64>((void*)v105, 0x38);  // cold
                                                                                f32 v123 = self->mUnk48;  // cold
                                                                                u32 v124 = At<u32>((void*)v113, 0x170);  // cold
                                                                                u64 v125 = At<u64>((void*)v119, 0x20);  // cold
                                                                                u64 v126 = G_7101A84F20;  // cold
                                                                                u64 v127 = G_7101A84F28;  // cold
                                                                                At<u64>(frame, 0x0) = v126;  // cold
                                                                                At<u64>(frame, 0x8) = v127;  // cold
                                                                                f32 m287;  // cold
                                                                                if (v124 == 0x2u) {  // cold
                                                                                    u32 v128 = At<u32>((void*)v113, 0x100);  // cold
                                                                                    u32 t87 = (u32)(v128 - 0x1u);  // cold
                                                                                    f32 m269;  // cold
                                                                                    if (v124 == 0x3u) {  // cold
                                                                                        f32 r38 = Fn_71001A11A0((u8*)v113 + 0xC0, (u8*)v122 + 0x3C, 0x0, (u64)t87, (frame + 0x0), v123);  // cold
                                                                                        m269 = r38;  // cold
                                                                                    } else {
                                                                                        f32 r39 = Fn_710009D860((u8*)v113 + 0xC0, (u8*)v122 + 0x3C, 0x0, (u64)t87, (frame + 0x0), v123);  // cold
                                                                                        m269 = r39;  // cold
                                                                                    }
                                                                                    m287 = m269;  // cold
                                                                                } else {
                                                                                    f32 t88 = __builtin_bit_cast(f32, (u32)v126);  // cold
                                                                                    f32 m281;  // cold
                                                                                    if (t88 > 0.0f) {  // cold
                                                                                        u32 v129 = At<u32>((void*)v113, 0x100);  // cold
                                                                                        u32 t89 = (u32)(v129 - 0x1u);  // cold
                                                                                        f32 r40 = Fn_71001A3224((u8*)v113 + 0xC0, (u8*)v122 + 0x3C, 0x0, (u64)t89, (frame + 0x0), v123);  // cold
                                                                                        m281 = r40;  // cold
                                                                                    } else {
                                                                                        u32 v130 = At<u32>((void*)v113, 0x100);  // cold
                                                                                        u32 t90 = (u32)(v130 - 0x1u);  // cold
                                                                                        f32 m275;  // cold
                                                                                        if (v124 == 0x3u) {  // cold
                                                                                            f32 r41 = Fn_71001A11A0((u8*)v113 + 0xC0, (u8*)v122 + 0x3C, 0x0, (u64)t90, (frame + 0x0), v123);  // cold
                                                                                            m275 = r41;  // cold
                                                                                        } else {
                                                                                            f32 r42 = Fn_710009D860((u8*)v113 + 0xC0, (u8*)v122 + 0x3C, 0x0, (u64)t90, (frame + 0x0), v123);  // cold
                                                                                            m275 = r42;  // cold
                                                                                        }
                                                                                        m281 = m275;  // cold
                                                                                    }
                                                                                    m287 = m281;  // cold
                                                                                }
                                                                                f32 v131 = self->mUnk48;  // cold
                                                                                u64 v132 = At<u64>((void*)v125, 0x38);  // cold
                                                                                u32 r43 = Fn_KeyIndex492D58((u8*)v113 + 0xC0, v131);  // cold
                                                                                u32 v133 = At<u32>((void*)v113, 0x100);  // cold
                                                                                u32 t91 = (u32)(((u32)r43 == 0x0u) ? v133 : (u32)r43);  // cold
                                                                                u32 t92 = (u32)(v133 - 0x1u);  // cold
                                                                                u32 t93 = (u32)(t91 - 0x1u);  // cold
                                                                                u64 v134 = G_7101A84F20;  // cold
                                                                                u64 v135 = G_7101A84F28;  // cold
                                                                                u32 t94 = (u32)(((u32)r43 >= t92) ? 0x0u : (u32)r43 + 1);  // cold
                                                                                At<u64>(frame, 0x0) = v134;  // cold
                                                                                At<u64>(frame, 0x8) = v135;  // cold
                                                                                u32 v136 = At<u32>((void*)v113, 0x170);  // cold
                                                                                f32 m311;  // cold
                                                                                if (v136 == 0x2u) {  // cold
                                                                                    f32 m293;  // cold
                                                                                    if (v136 == 0x3u) {  // cold
                                                                                        f32 r44 = Fn_71001A11A0((u8*)v113 + 0xC0, (u8*)v132 + 0x3C, (u64)t93, (u64)t94, (frame + 0x0), v131);  // cold
                                                                                        m293 = r44;  // cold
                                                                                    } else {
                                                                                        f32 r45 = Fn_710009D860((u8*)v113 + 0xC0, (u8*)v132 + 0x3C, (u64)t93, (u64)t94, (frame + 0x0), v131);  // cold
                                                                                        m293 = r45;  // cold
                                                                                    }
                                                                                    m311 = m293;  // cold
                                                                                } else {
                                                                                    f32 t95 = __builtin_bit_cast(f32, (u32)v134);  // cold
                                                                                    f32 m305;  // cold
                                                                                    if (t95 > 0.0f) {  // cold
                                                                                        f32 r46 = Fn_71001A3224((u8*)v113 + 0xC0, (u8*)v132 + 0x3C, (u64)t93, (u64)t94, (frame + 0x0), v131);  // cold
                                                                                        m305 = r46;  // cold
                                                                                    } else {
                                                                                        f32 m299;  // cold
                                                                                        if (v136 == 0x3u) {  // cold
                                                                                            f32 r47 = Fn_71001A11A0((u8*)v113 + 0xC0, (u8*)v132 + 0x3C, (u64)t93, (u64)t94, (frame + 0x0), v131);  // cold
                                                                                            m299 = r47;  // cold
                                                                                        } else {
                                                                                            f32 r48 = Fn_710009D860((u8*)v113 + 0xC0, (u8*)v132 + 0x3C, (u64)t93, (u64)t94, (frame + 0x0), v131);  // cold
                                                                                            m299 = r48;  // cold
                                                                                        }
                                                                                        m305 = m299;  // cold
                                                                                    }
                                                                                    m311 = m305;  // cold
                                                                                }
                                                                                u64 v137 = self->mUnk08;  // cold
                                                                                f32 v138 = At<f32>((void*)v113, 0x168);  // cold
                                                                                f32 v139 = At<f32>((void*)v137, 0xB0);  // cold
                                                                                if (!(v138 > v139)) {  // cold
                                                                                    m321 = 0x0;  // cold
                                                                                    break;
                                                                                } else {
                                                                                    f32 v140 = At<f32>((void*)v137, 0xB4);  // cold
                                                                                    f32 t96 = m287 + v140;  // cold
                                                                                    f32 r49 = Fn_fmodf(t96, v138);  // cold
                                                                                    u64 v141 = self->mUnk08;  // cold
                                                                                    f32 t97 = m287 + v138;  // cold
                                                                                    f32 v142 = At<f32>((void*)v141, 0xB0);  // cold
                                                                                    f32 t98 = t97 - v142;  // cold
                                                                                    f32 r50 = Fn_fmodf(t98, v138);  // cold
                                                                                    if (r49 > r50) {  // cold
                                                                                        u32 t99 = (u32)((m311 >= r49) ? 1 : 0);  // cold
                                                                                        u32 t100 = (u32)((!(m311 <= r50)) ? t99 : 0x0u + 1);  // cold
                                                                                        m321 = t100;  // cold
                                                                                        break;
                                                                                    } else {
                                                                                        u32 t101 = (u32)((m311 >= r49) ? 1 : 0);  // cold
                                                                                        u32 t102 = (u32)((!(m311 <= r50)) ? 0x0u : t101);  // cold
                                                                                        m321 = t102;  // cold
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
                    } else {
                        u64 nl0 = r34;  // cold
                        u64 nl1 = y34;  // cold
                        u64 nl2 = (u64)((u64)l2 - 0x20);  // cold
                        l0 = nl0;  // cold
                        l1 = nl1;  // cold
                        l2 = nl2;  // cold
                        continue;
                    }
                }
            }
            m528 = m321;  // cold
        } else {
            u32 v143 = At<u32>((void*)m28, 0xC0);
            u64 t103 = (u64)((u64)v143 & 0x1FFFFull);
            u64 t104 = (u64)((u64)(u64)a1 + (t103 << 4));
            u64 t105 = (u64)((u8*)t104) + 0x570160ull;
            u64 v144 = At<u64>((void*)t105, 0x0);
            u64 v145 = At<u64>((void*)v144, 0x0);
            u64 v146 = At<u64>((void*)v145, 0x10);
            ((void (*)(u64))v146)(v144);
            u32 v147 = At<u32>((void*)v144, 0x120);
            u32 m520;
            if ((u32)(v147 + 0x1u) == 0) {
                m520 = 0x0;  // cold
            } else {
                u32 t106 = (u32)(v147 & 0x1FFFFu);
                u64 t107 = (u64)(((u64)t106 & 0xFFFFFFFF) << 4);
                u64 t108 = (u64)((u8*)a1 + 0x570160) + t107;
                u64 v148 = At<u64>((void*)t108, 0x0);
                u32 m511;
                if (v148 == 0) {
                    m511 = 0x0;  // cold
                } else {
                    u32 v149 = At<u32>((void*)v148, 0x18);
                    u32 m502;
                    if (v149 != v147) {
                        m502 = 0x0;  // cold
                    } else {
                        u32 v150 = (u32)At<u8>((void*)v148, 0x1C);
                        u32 t109 = (u32)(v150 & 0x6u);
                        u32 m493;
                        if (t109 != 0x2u) {
                            m493 = 0x0;  // cold
                        } else {
                            u64 v151 = At<u64>((void*)v148, 0x20);
                            u32 m483;
                            if (v151 == 0) {
                                m483 = 0x0;  // cold
                            } else {
                                u32 v152 = self->mUnk44;
                                u32 m473;
                                if ((u32)(v152 + 0x1u) == 0) {
                                    m473 = 0x0;  // cold
                                } else {
                                    u64 t110 = (u64)((u64)v152 & 0x1FFFFull);
                                    u64 t112 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t110];
                                    u64 v153 = At<u64>((void*)t112, 0x0);
                                    u32 m463;
                                    if (v153 == 0) {
                                        m463 = 0x0;  // cold
                                    } else {
                                        u32 v154 = At<u32>((void*)v153, 0x18);
                                        u32 m453;
                                        if (v154 != v152) {
                                            m453 = 0x0;  // cold
                                        } else {
                                            u32 v155 = (u32)At<u8>((void*)v153, 0x1C);
                                            u32 t113 = (u32)(v155 & 0x6u);
                                            u32 m443;
                                            if (t113 != 0x2u) {
                                                m443 = 0x0;  // cold
                                            } else {
                                                u64 v156 = At<u64>((void*)v153, 0x0);
                                                u64 v157 = At<u64>((void*)v156, 0x10);
                                                u32 r52 = ((u32 (*)(u64))v157)(v153);
                                                u32 m433;
                                                if ((u32)r52 != 0x9605AED4u) {
                                                    m433 = 0x0;  // cold
                                                } else {
                                                    u32 v158 = At<u32>((void*)v153, 0x90);
                                                    u32 m423;
                                                    if ((u32)(v158 + 0x1u) == 0) {
                                                        m423 = 0x0;  // cold
                                                    } else {
                                                        u64 t114 = (u64)((u64)v158 & 0x1FFFFull);
                                                        u64 t116 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t114];
                                                        u64 v159 = At<u64>((void*)t116, 0x0);
                                                        u32 m414;
                                                        if (v159 == 0) {
                                                            m414 = 0x0;  // cold
                                                        } else {
                                                            u32 v160 = At<u32>((void*)v159, 0x18);
                                                            u32 m405;
                                                            if (v160 != v158) {
                                                                m405 = 0x0;  // cold
                                                            } else {
                                                                u32 v161 = (u32)At<u8>((void*)v159, 0x1C);
                                                                u32 t117 = (u32)(v161 & 0x6u);
                                                                u32 m396;
                                                                if (t117 != 0x2u) {
                                                                    m396 = 0x0;  // cold
                                                                } else {
                                                                    u64 v162 = At<u64>((void*)v159, 0x0);
                                                                    u64 v163 = At<u64>((void*)v162, 0x10);
                                                                    u32 r53 = ((u32 (*)(u64))v163)(v159);
                                                                    u32 m387;
                                                                    if ((u32)r53 != 0xF0240D23u) {
                                                                        m387 = 0x0;  // cold
                                                                    } else {
                                                                        u32 v164 = self->mUnk18;
                                                                        u64 t118 = (u64)((u64)v164 & 0x1FFFFull);
                                                                        u64 t120 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t118];
                                                                        u64 v165 = At<u64>((void*)t120, 0x0);
                                                                        u64 v166 = At<u64>((void*)v165, 0x0);
                                                                        u64 v167 = At<u64>((void*)v166, 0x10);
                                                                        Floats4f r54 = ((Floats4f (*)(u64))v167)(v165);
                                                                        u64 v168 = At<u64>((void*)v151, 0x38);
                                                                        f32 v169 = self->mUnk48;
                                                                        u32 v170 = At<u32>((void*)v159, 0x170);
                                                                        u64 v171 = At<u64>((void*)v165, 0x20);
                                                                        u64 v172 = G_7101A84F20;
                                                                        u64 v173 = G_7101A84F28;
                                                                        At<u64>(frame, 0x0) = v172;
                                                                        At<u64>(frame, 0x8) = v173;
                                                                        f32 m344;
                                                                        if (v170 == 0x2u) {
                                                                            u32 v174 = At<u32>((void*)v159, 0x100);
                                                                            u32 t121 = (u32)(v174 - 0x1u);
                                                                            f32 m326;
                                                                            if (v170 == 0x3u) {
                                                                                f32 r55 = Fn_71001A11A0((u8*)v159 + 0xC0, (u8*)v168 + 0x3C, 0x0, (u64)t121, (frame + 0x0), v169);  // cold
                                                                                m326 = r55;  // cold
                                                                            } else {
                                                                                f32 r56 = Fn_710009D860((u8*)v159 + 0xC0, (u8*)v168 + 0x3C, 0x0, (u64)t121, (frame + 0x0), v169);
                                                                                m326 = r56;
                                                                            }
                                                                            m344 = m326;
                                                                        } else {
                                                                            f32 t122 = __builtin_bit_cast(f32, (u32)v172);
                                                                            f32 m338;
                                                                            if (t122 > 0.0f) {
                                                                                u32 v175 = At<u32>((void*)v159, 0x100);  // cold
                                                                                u32 t123 = (u32)(v175 - 0x1u);  // cold
                                                                                f32 r57 = Fn_71001A3224((u8*)v159 + 0xC0, (u8*)v168 + 0x3C, 0x0, (u64)t123, (frame + 0x0), v169);  // cold
                                                                                m338 = r57;  // cold
                                                                            } else {
                                                                                u32 v176 = At<u32>((void*)v159, 0x100);
                                                                                u32 t124 = (u32)(v176 - 0x1u);
                                                                                f32 m332;
                                                                                if (v170 == 0x3u) {
                                                                                    f32 r58 = Fn_71001A11A0((u8*)v159 + 0xC0, (u8*)v168 + 0x3C, 0x0, (u64)t124, (frame + 0x0), v169);  // cold
                                                                                    m332 = r58;  // cold
                                                                                } else {
                                                                                    f32 r59 = Fn_710009D860((u8*)v159 + 0xC0, (u8*)v168 + 0x3C, 0x0, (u64)t124, (frame + 0x0), v169);
                                                                                    m332 = r59;
                                                                                }
                                                                                m338 = m332;
                                                                            }
                                                                            m344 = m338;
                                                                        }
                                                                        f32 v177 = self->mUnk48;
                                                                        u64 v178 = At<u64>((void*)v171, 0x38);
                                                                        u32 r60 = Fn_KeyIndex492D58((u8*)v159 + 0xC0, v177);
                                                                        u32 v179 = At<u32>((void*)v159, 0x100);
                                                                        u32 t125 = (u32)(((u32)r60 == 0x0u) ? v179 : (u32)r60);
                                                                        u32 t126 = (u32)(v179 - 0x1u);
                                                                        u32 t127 = (u32)(t125 - 0x1u);
                                                                        u64 v180 = G_7101A84F20;
                                                                        u64 v181 = G_7101A84F28;
                                                                        u32 t128 = (u32)(((u32)r60 >= t126) ? 0x0u : (u32)r60 + 1);
                                                                        At<u64>(frame, 0x0) = v180;
                                                                        At<u64>(frame, 0x8) = v181;
                                                                        u32 v182 = At<u32>((void*)v159, 0x170);
                                                                        f32 m368;
                                                                        if (v182 == 0x2u) {
                                                                            f32 m350;
                                                                            if (v182 == 0x3u) {
                                                                                f32 r61 = Fn_71001A11A0((u8*)v159 + 0xC0, (u8*)v178 + 0x3C, (u64)t127, (u64)t128, (frame + 0x0), v177);  // cold
                                                                                m350 = r61;  // cold
                                                                            } else {
                                                                                f32 r62 = Fn_710009D860((u8*)v159 + 0xC0, (u8*)v178 + 0x3C, (u64)t127, (u64)t128, (frame + 0x0), v177);
                                                                                m350 = r62;
                                                                            }
                                                                            m368 = m350;
                                                                        } else {
                                                                            f32 t129 = __builtin_bit_cast(f32, (u32)v180);
                                                                            f32 m362;
                                                                            if (t129 > 0.0f) {
                                                                                f32 r63 = Fn_71001A3224((u8*)v159 + 0xC0, (u8*)v178 + 0x3C, (u64)t127, (u64)t128, (frame + 0x0), v177);  // cold
                                                                                m362 = r63;  // cold
                                                                            } else {
                                                                                f32 m356;
                                                                                if (v182 == 0x3u) {
                                                                                    f32 r64 = Fn_71001A11A0((u8*)v159 + 0xC0, (u8*)v178 + 0x3C, (u64)t127, (u64)t128, (frame + 0x0), v177);  // cold
                                                                                    m356 = r64;  // cold
                                                                                } else {
                                                                                    f32 r65 = Fn_710009D860((u8*)v159 + 0xC0, (u8*)v178 + 0x3C, (u64)t127, (u64)t128, (frame + 0x0), v177);
                                                                                    m356 = r65;
                                                                                }
                                                                                m362 = m356;
                                                                            }
                                                                            m368 = m362;
                                                                        }
                                                                        u64 v183 = self->mUnk08;
                                                                        f32 v184 = At<f32>((void*)v159, 0x168);
                                                                        f32 v185 = At<f32>((void*)v183, 0xB0);
                                                                        u32 m380;
                                                                        if (!(v184 > v185)) {
                                                                            m380 = 0x0;  // cold
                                                                        } else {
                                                                            f32 v186 = At<f32>((void*)v183, 0xB4);
                                                                            f32 t130 = m344 + v186;
                                                                            f32 r66 = Fn_fmodf(t130, v184);
                                                                            u64 v187 = self->mUnk08;
                                                                            f32 t131 = m344 + v184;
                                                                            f32 v188 = At<f32>((void*)v187, 0xB0);
                                                                            f32 t132 = t131 - v188;
                                                                            f32 r67 = Fn_fmodf(t132, v184);
                                                                            u32 m374;
                                                                            if (r66 > r67) {
                                                                                u32 t133 = (u32)((m368 >= r66) ? 1 : 0);  // cold
                                                                                u32 t134 = (u32)((!(m368 <= r67)) ? t133 : 0x0u + 1);  // cold
                                                                                m374 = t134;  // cold
                                                                            } else {
                                                                                u32 t135 = (u32)((m368 >= r66) ? 1 : 0);
                                                                                u32 t136 = (u32)((!(m368 <= r67)) ? 0x0u : t135);
                                                                                m374 = t136;
                                                                            }
                                                                            m380 = m374;
                                                                        }
                                                                        m387 = m380;
                                                                    }
                                                                    m396 = m387;
                                                                }
                                                                m405 = m396;
                                                            }
                                                            m414 = m405;
                                                        }
                                                        m423 = m414;
                                                    }
                                                    m433 = m423;
                                                }
                                                m443 = m433;
                                            }
                                            m453 = m443;
                                        }
                                        m463 = m453;
                                    }
                                    m473 = m463;
                                }
                                m483 = m473;
                            }
                            m493 = m483;
                        }
                        m502 = m493;
                    }
                    m511 = m502;
                }
                m520 = m511;
            }
            m528 = m520;
        }
        m536 = m528;
    }
    return m536;
}
