// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101A84F20[] __asm__("g_7101A84F20");
f32 Fn_710009D860(void*, void*, u32, u32, void*, f32) __asm__("Fn_710009D860");
f32 Fn_71001A11A0(void*, void*, u64, u32, void*, f32) __asm__("Fn_71001A11A0");
f32 Fn_71001A3224(void*, void*, u32, u32, void*, f32) __asm__("Fn_71001A3224");
f32 Fn_fmodf(f32, f32) __asm__("fmodf");

struct Obj411260 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x28];
    u32 mUnk44;  // 0x44
    f32 mUnk48;  // 0x48
    u8 mPad4C[0x30];
    f32 mUnk7C;  // 0x7C
};

u32 Fn_7100411260(Obj411260* self, u8* a1) __asm__("Fn_7100411260");

// 0x7100411260
u32 Fn_7100411260(Obj411260* self, u8* a1) {
    alignas(16) u8 frame[0x10];
    f32 v0 = self->mUnk7C;
    if (v0 > 0.0f) {
        return 0x0;  // cold
    } else {
        u32 v1 = self->mUnk18;
        u64 m28;
        u64 m27;
        u64 m21;
        u64 m20;
        EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v1);
        if (!ent0) {
            m21 = 0x0;  // warm 2
            m20 = (u64)(u64)a1;  // warm 2
        } else {
            u64 m14;
            u64 m13;
            u64 m7;
            u64 m6;
            u64 v2 = (u64)ent0;
            u64 v5 = At<u64>((void*)v2, 0x0);
            u64 v6 = At<u64>((void*)v5, 0x10);
            Pair2 p0 = ((Pair2 (*)(u64, f32))v6)(v2, v0);
            u64 r0 = p0.x;
            u64 y0 = p0.y;
            u64 m0;
            if ((u32)r0 != 0xD5DCB013u) {
                m0 = 0x0;  // warm 5
            } else {
                m0 = v2;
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
        u32 v7 = At<u32>((void*)m28, 0x204);
        u32 m400;
        if ((u32)(v7 + 0x1u) != 0) {
            u32 t4 = (u32)(v7 & 0x1FFFFu);
            u64 t5 = (u64)(((u64)t4 & 0xFFFFFFFF) << 4);
            u64 t6 = (u64)((u8*)a1 + 0x570160) + t5;
            u64 v8 = At<u64>((void*)t6, 0x0);
            u32 m153;
            if (v8 == 0) {
                m153 = 0x0;  // warm 6
            } else {
                u32 v9 = At<u32>((void*)v8, 0x18);
                u32 m147;
                if (v9 != v7) {
                    m147 = 0x0;  // warm 7
                } else {
                    u32 v10 = (u32)At<u8>((void*)v8, 0x1C);
                    u32 t7 = (u32)(v10 & 0x6u);
                    u32 m141;
                    if (t7 != 0x2u) {
                        m141 = 0x0;  // warm 8
                    } else {
                        u64 v11 = At<u64>((void*)v8, 0x20);
                        u32 m135;
                        if (v11 == 0) {
                            m135 = 0x0;  // warm 9
                        } else {
                            u32 v12 = self->mUnk18;
                            u64 t8 = (u64)((u64)v12 & 0x1FFFFull);
                            u64 t10 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t8];
                            u64 v13 = At<u64>((void*)t10, 0x0);
                            u64 v14 = At<u64>((void*)v13, 0x0);
                            u64 v15 = At<u64>((void*)v14, 0x10);
                            ((void (*)(u64))v15)(v13);
                            u32 v16 = self->mUnk44;
                            u32 m129;
                            if ((u32)(v16 + 0x1u) == 0) {
                                m129 = 0x0;  // warm 10
                            } else {
                                u64 t11 = (u64)((u64)v16 & 0x1FFFFull);
                                u64 t13 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t11];
                                u64 v17 = At<u64>((void*)t13, 0x0);
                                u32 m123;
                                if (v17 == 0) {
                                    m123 = 0x0;  // warm 11
                                } else {
                                    u32 v18 = At<u32>((void*)v17, 0x18);
                                    u32 m117;
                                    if (v18 != v16) {
                                        m117 = 0x0;  // warm 12
                                    } else {
                                        u32 v19 = (u32)At<u8>((void*)v17, 0x1C);
                                        u32 t14 = (u32)(v19 & 0x6u);
                                        u32 m111;
                                        if (t14 != 0x2u) {
                                            m111 = 0x0;  // warm 13
                                        } else {
                                            u64 v20 = At<u64>((void*)v17, 0x0);
                                            u64 v21 = At<u64>((void*)v13, 0x20);
                                            u64 v22 = At<u64>((void*)v20, 0x10);
                                            u64 r2 = ((u64 (*)(u64))v22)(v17);
                                            u32 m105;
                                            if ((u32)r2 != 0x9605AED4u) {
                                                m105 = 0x0;  // warm 14
                                            } else {
                                                u32 v23 = At<u32>((void*)v17, 0x90);
                                                u32 m99;
                                                if ((u32)(v23 + 0x1u) == 0) {
                                                    m99 = 0x0;  // warm 15
                                                } else {
                                                    u64 t15 = (u64)((u64)v23 & 0x1FFFFull);
                                                    u64 t17 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t15];
                                                    u64 v24 = At<u64>((void*)t17, 0x0);
                                                    u32 m94;
                                                    if (v24 == 0) {
                                                        m94 = 0x0;  // warm 16
                                                    } else {
                                                        u32 v25 = At<u32>((void*)v24, 0x18);
                                                        u32 m89;
                                                        if (v25 != v23) {
                                                            m89 = 0x0;  // warm 17
                                                        } else {
                                                            u32 v26 = (u32)At<u8>((void*)v24, 0x1C);
                                                            u32 t18 = (u32)(v26 & 0x6u);
                                                            u32 m84;
                                                            if (t18 != 0x2u) {
                                                                m84 = 0x0;  // warm 18
                                                            } else {
                                                                u64 v27 = At<u64>((void*)v24, 0x0);
                                                                u64 v28 = At<u64>((void*)v27, 0x10);
                                                                u64 r3 = ((u64 (*)(u64))v28)(v24);
                                                                u32 m79;
                                                                if ((u32)r3 != 0xF0240D23u) {
                                                                    m79 = 0x0;  // warm 19
                                                                } else {
                                                                    u64 v29 = At<u64>((void*)v11, 0x38);
                                                                    f32 v30 = self->mUnk48;
                                                                    u32 v31 = At<u32>((void*)v24, 0x170);
                                                                    u64 v32 = At<u64>(G_7101A84F20, 0);
                                                                    u64 v33 = At<u64>(G_7101A84F20, 0x8);
                                                                    At<u64>(frame, 0x0) = v32;
                                                                    At<u64>(frame, 0x8) = v33;
                                                                    f32 m47;
                                                                    if (v31 == 0x2u) {
                                                                        u32 v34 = At<u32>((void*)v24, 0x100);
                                                                        u32 t19 = (u32)(v34 - 0x1u);
                                                                        f32 m29;
                                                                        if (v31 == 0x3u) {
                                                                            f32 r4 = Fn_71001A11A0((u8*)v24 + 0xC0, (u8*)v29 + 0x3C, 0x0, (u64)t19, (frame + 0x0), v30);  // warm 20
                                                                            m29 = r4;  // warm 20
                                                                        } else {
                                                                            f32 r5 = Fn_710009D860((u8*)v24 + 0xC0, (u8*)v29 + 0x3C, 0x0, (u64)t19, (frame + 0x0), v30);
                                                                            m29 = r5;
                                                                        }
                                                                        m47 = m29;
                                                                    } else {
                                                                        f32 t20 = __builtin_bit_cast(f32, (u32)v32);
                                                                        f32 m41;
                                                                        if (t20 > 0.0f) {
                                                                            u32 v35 = At<u32>((void*)v24, 0x100);  // warm 21
                                                                            u32 t21 = (u32)(v35 - 0x1u);  // warm 21
                                                                            f32 r6 = Fn_71001A3224((u8*)v24 + 0xC0, (u8*)v29 + 0x3C, 0x0, (u64)t21, (frame + 0x0), v30);  // warm 21
                                                                            m41 = r6;  // warm 21
                                                                        } else {
                                                                            u32 v36 = At<u32>((void*)v24, 0x100);
                                                                            u32 t22 = (u32)(v36 - 0x1u);
                                                                            f32 m35;
                                                                            if (v31 == 0x3u) {
                                                                                f32 r7 = Fn_71001A11A0((u8*)v24 + 0xC0, (u8*)v29 + 0x3C, 0x0, (u64)t22, (frame + 0x0), v30);  // warm 22
                                                                                m35 = r7;  // warm 22
                                                                            } else {
                                                                                f32 r8 = Fn_710009D860((u8*)v24 + 0xC0, (u8*)v29 + 0x3C, 0x0, (u64)t22, (frame + 0x0), v30);
                                                                                m35 = r8;
                                                                            }
                                                                            m41 = m35;
                                                                        }
                                                                        m47 = m41;
                                                                    }
                                                                    u64 v37 = At<u64>((void*)v21, 0x38);
                                                                    u64 v38 = At<u64>(G_7101A84F20, 0);
                                                                    u64 v39 = At<u64>(G_7101A84F20, 0x8);
                                                                    f32 v40 = self->mUnk48;
                                                                    At<u64>(frame, 0x0) = v38;
                                                                    At<u64>(frame, 0x8) = v39;
                                                                    u32 v41 = At<u32>((void*)v24, 0x170);
                                                                    f32 m71;
                                                                    if (v41 == 0x2u) {
                                                                        u32 v42 = At<u32>((void*)v24, 0x100);
                                                                        u32 t23 = (u32)(v42 - 0x1u);
                                                                        f32 m53;
                                                                        if (v41 == 0x3u) {
                                                                            f32 r9 = Fn_71001A11A0((u8*)v24 + 0xC0, (u8*)v37 + 0x3C, 0x0, (u64)t23, (frame + 0x0), v40);  // warm 23
                                                                            m53 = r9;  // warm 23
                                                                        } else {
                                                                            f32 r10 = Fn_710009D860((u8*)v24 + 0xC0, (u8*)v37 + 0x3C, 0x0, (u64)t23, (frame + 0x0), v40);
                                                                            m53 = r10;
                                                                        }
                                                                        m71 = m53;
                                                                    } else {
                                                                        f32 t24 = __builtin_bit_cast(f32, (u32)v38);
                                                                        f32 m65;
                                                                        if (t24 > 0.0f) {
                                                                            u32 v43 = At<u32>((void*)v24, 0x100);  // warm 24
                                                                            u32 t25 = (u32)(v43 - 0x1u);  // warm 24
                                                                            f32 r11 = Fn_71001A3224((u8*)v24 + 0xC0, (u8*)v37 + 0x3C, 0x0, (u64)t25, (frame + 0x0), v40);  // warm 24
                                                                            m65 = r11;  // warm 24
                                                                        } else {
                                                                            u32 v44 = At<u32>((void*)v24, 0x100);
                                                                            u32 t26 = (u32)(v44 - 0x1u);
                                                                            f32 m59;
                                                                            if (v41 == 0x3u) {
                                                                                f32 r12 = Fn_71001A11A0((u8*)v24 + 0xC0, (u8*)v37 + 0x3C, 0x0, (u64)t26, (frame + 0x0), v40);  // warm 25
                                                                                m59 = r12;  // warm 25
                                                                            } else {
                                                                                f32 r13 = Fn_710009D860((u8*)v24 + 0xC0, (u8*)v37 + 0x3C, 0x0, (u64)t26, (frame + 0x0), v40);
                                                                                m59 = r13;
                                                                            }
                                                                            m65 = m59;
                                                                        }
                                                                        m71 = m65;
                                                                    }
                                                                    u64 v45 = self->mUnk08;
                                                                    f32 v46 = At<f32>((void*)v24, 0x168);
                                                                    f32 v47 = At<f32>((void*)v45, 0x80);
                                                                    f32 t27 = m47 + v47;
                                                                    f32 r14 = Fn_fmodf(t27, v46);
                                                                    u64 v48 = self->mUnk08;
                                                                    f32 v49 = At<f32>((void*)v48, 0x84);
                                                                    f32 t28 = m47 + v49;
                                                                    f32 r15 = Fn_fmodf(t28, v46);
                                                                    u32 m77;
                                                                    if (r14 > r15) {
                                                                        u32 t29 = (u32)((m71 >= r14) ? 1 : 0);  // warm 26
                                                                        u32 t30 = (u32)((!(m71 <= r15)) ? t29 : 0x0u + 1);  // warm 26
                                                                        m77 = t30;  // warm 26
                                                                    } else {
                                                                        u32 t31 = (u32)((m71 >= r14) ? 1 : 0);
                                                                        u32 t32 = (u32)((!(m71 <= r15)) ? 0x0u : t31);
                                                                        m77 = t32;
                                                                    }
                                                                    m79 = m77;
                                                                }
                                                                m84 = m79;
                                                            }
                                                            m89 = m84;
                                                        }
                                                        m94 = m89;
                                                    }
                                                    m99 = m94;
                                                }
                                                m105 = m99;
                                            }
                                            m111 = m105;
                                        }
                                        m117 = m111;
                                    }
                                    m123 = m117;
                                }
                                m129 = m123;
                            }
                            m135 = m129;
                        }
                        m141 = m135;
                    }
                    m147 = m141;
                }
                m153 = m147;
            }
            m400 = m153;
        } else {
            u64 v50 = (u64)(s32)At<u32>((void*)m28, 0x108);
            u32 m396;
            if ((u32)v50 != 0) {
                u64 v51 = At<u64>((void*)m28, 0x1C8);  // warm 27
                u64 t33 = (u64)(v51 + (v50 << 5));  // warm 27
                u32 m257;  // warm 27
                u64 l0 = (u64)v7;  // warm 27
                u64 l1 = m27;  // warm 27
                u64 l2 = t33;  // warm 27
                for (;;) {  // warm 27
                    u64 v52 = At<u64>((void*)m28, 0x1C8);  // warm 27
                    if (l2 == v52) {  // warm 27
                        u32 v53 = At<u32>((void*)m28, 0xC0);  // warm 27
                        u64 t34 = (u64)((u64)v53 & 0x1FFFFull);  // warm 27
                        u64 t35 = (u64)((u64)(u64)a1 + (t34 << 4));  // warm 27
                        u64 t36 = (u64)((u8*)t35) + 0x570160ull;  // warm 27
                        u64 v54 = At<u64>((void*)t36, 0x0);  // warm 27
                        u64 v55 = At<u64>((void*)v54, 0x0);  // warm 27
                        u64 v56 = At<u64>((void*)v55, 0x10);  // warm 27
                        ((void (*)(u64))v56)(v54);  // warm 27
                        u32 v57 = At<u32>((void*)v54, 0x120);  // warm 27
                        if ((u32)(v57 + 0x1u) == 0) {  // warm 27
                            m257 = 0x0;  // warm 27
                            break;
                        } else {
                            u32 t37 = (u32)(v57 & 0x1FFFFu);  // warm 28
                            u64 t38 = (u64)(((u64)t37 & 0xFFFFFFFF) << 4);  // warm 28
                            u64 t39 = (u64)((u8*)a1 + 0x570160) + t38;  // warm 28
                            u64 v58 = At<u64>((void*)t39, 0x0);  // warm 28
                            if (v58 == 0) {  // warm 28
                                m257 = 0x0;  // warm 28
                                break;
                            } else {
                                u32 v59 = At<u32>((void*)v58, 0x18);  // warm 29
                                if (v59 != v57) {  // warm 29
                                    m257 = 0x0;  // warm 29
                                    break;
                                } else {
                                    u32 v60 = (u32)At<u8>((void*)v58, 0x1C);  // warm 30
                                    u32 t40 = (u32)(v60 & 0x6u);  // warm 30
                                    if (t40 != 0x2u) {  // warm 30
                                        m257 = 0x0;  // warm 30
                                        break;
                                    } else {
                                        u64 v61 = At<u64>((void*)v58, 0x20);  // warm 31
                                        if (v61 == 0) {  // warm 31
                                            m257 = 0x0;  // warm 31
                                            break;
                                        } else {
                                            u32 v62 = self->mUnk18;  // warm 32
                                            u64 t41 = (u64)((u64)v62 & 0x1FFFFull);  // warm 32
                                            u64 t43 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t41];  // warm 32
                                            u64 v63 = At<u64>((void*)t43, 0x0);  // warm 32
                                            u64 v64 = At<u64>((void*)v63, 0x0);  // warm 32
                                            u64 v65 = At<u64>((void*)v64, 0x10);  // warm 32
                                            ((void (*)(u64))v65)(v63);  // warm 32
                                            u32 v66 = self->mUnk44;  // warm 32
                                            if ((u32)(v66 + 0x1u) == 0) {  // warm 32
                                                m257 = 0x0;  // warm 32
                                                break;
                                            } else {
                                                u64 t44 = (u64)((u64)v66 & 0x1FFFFull);  // warm 33
                                                u64 t46 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t44];  // warm 33
                                                u64 v67 = At<u64>((void*)t46, 0x0);  // warm 33
                                                if (v67 == 0) {  // warm 33
                                                    m257 = 0x0;  // warm 33
                                                    break;
                                                } else {
                                                    u32 v68 = At<u32>((void*)v67, 0x18);  // warm 34
                                                    if (v68 != v66) {  // warm 34
                                                        m257 = 0x0;  // warm 34
                                                        break;
                                                    } else {
                                                        u32 v69 = (u32)At<u8>((void*)v67, 0x1C);  // warm 35
                                                        u32 t47 = (u32)(v69 & 0x6u);  // warm 35
                                                        if (t47 != 0x2u) {  // warm 35
                                                            m257 = 0x0;  // warm 35
                                                            break;
                                                        } else {
                                                            u64 v70 = At<u64>((void*)v67, 0x0);  // warm 36
                                                            u64 v71 = At<u64>((void*)v63, 0x20);  // warm 36
                                                            u64 v72 = At<u64>((void*)v70, 0x10);  // warm 36
                                                            u64 r18 = ((u64 (*)(u64))v72)(v67);  // warm 36
                                                            if ((u32)r18 != 0x9605AED4u) {  // warm 36
                                                                m257 = 0x0;  // warm 36
                                                                break;
                                                            } else {
                                                                u32 v73 = At<u32>((void*)v67, 0x90);  // warm 37
                                                                if ((u32)(v73 + 0x1u) == 0) {  // warm 37
                                                                    m257 = 0x0;  // warm 37
                                                                    break;
                                                                } else {
                                                                    u64 t48 = (u64)((u64)v73 & 0x1FFFFull);  // warm 38
                                                                    u64 t50 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t48];  // warm 38
                                                                    u64 v74 = At<u64>((void*)t50, 0x0);  // warm 38
                                                                    if (v74 == 0) {  // warm 38
                                                                        m257 = 0x0;  // warm 38
                                                                        break;
                                                                    } else {
                                                                        u32 v75 = At<u32>((void*)v74, 0x18);  // warm 39
                                                                        if (v75 != v73) {  // warm 39
                                                                            m257 = 0x0;  // warm 39
                                                                            break;
                                                                        } else {
                                                                            u32 v76 = (u32)At<u8>((void*)v74, 0x1C);  // warm 40
                                                                            u32 t51 = (u32)(v76 & 0x6u);  // warm 40
                                                                            if (t51 != 0x2u) {  // warm 40
                                                                                m257 = 0x0;  // warm 40
                                                                                break;
                                                                            } else {
                                                                                u64 v77 = At<u64>((void*)v74, 0x0);  // warm 41
                                                                                u64 v78 = At<u64>((void*)v77, 0x10);  // warm 41
                                                                                u64 r19 = ((u64 (*)(u64))v78)(v74);  // warm 41
                                                                                if ((u32)r19 != 0xF0240D23u) {  // warm 41
                                                                                    m257 = 0x0;  // warm 41
                                                                                    break;
                                                                                } else {
                                                                                    u64 v79 = At<u64>((void*)v61, 0x38);  // warm 42
                                                                                    f32 v80 = self->mUnk48;  // warm 42
                                                                                    u32 v81 = At<u32>((void*)v74, 0x170);  // warm 42
                                                                                    u64 v82 = At<u64>(G_7101A84F20, 0);  // warm 42
                                                                                    u64 v83 = At<u64>(G_7101A84F20, 0x8);  // warm 42
                                                                                    At<u64>(frame, 0x0) = v82;  // warm 42
                                                                                    At<u64>(frame, 0x8) = v83;  // warm 42
                                                                                    f32 m177;  // warm 42
                                                                                    if (v81 == 0x2u) {  // warm 42
                                                                                        u32 v84 = At<u32>((void*)v74, 0x100);  // warm 42
                                                                                        u32 t52 = (u32)(v84 - 0x1u);  // warm 42
                                                                                        f32 m159;  // warm 42
                                                                                        if (v81 == 0x3u) {  // warm 42
                                                                                            f32 r20 = Fn_71001A11A0((u8*)v74 + 0xC0, (u8*)v79 + 0x3C, 0x0, (u64)t52, (frame + 0x0), v80);  // warm 42
                                                                                            m159 = r20;  // warm 42
                                                                                        } else {
                                                                                            f32 r21 = Fn_710009D860((u8*)v74 + 0xC0, (u8*)v79 + 0x3C, 0x0, (u64)t52, (frame + 0x0), v80);  // warm 43
                                                                                            m159 = r21;  // warm 43
                                                                                        }
                                                                                        m177 = m159;  // warm 44
                                                                                    } else {
                                                                                        f32 t53 = __builtin_bit_cast(f32, (u32)v82);  // warm 45
                                                                                        f32 m171;  // warm 45
                                                                                        if (t53 > 0.0f) {  // warm 45
                                                                                            u32 v85 = At<u32>((void*)v74, 0x100);  // warm 45
                                                                                            u32 t54 = (u32)(v85 - 0x1u);  // warm 45
                                                                                            f32 r22 = Fn_71001A3224((u8*)v74 + 0xC0, (u8*)v79 + 0x3C, 0x0, (u64)t54, (frame + 0x0), v80);  // warm 45
                                                                                            m171 = r22;  // warm 45
                                                                                        } else {
                                                                                            u32 v86 = At<u32>((void*)v74, 0x100);  // warm 46
                                                                                            u32 t55 = (u32)(v86 - 0x1u);  // warm 46
                                                                                            f32 m165;  // warm 46
                                                                                            if (v81 == 0x3u) {  // warm 46
                                                                                                f32 r23 = Fn_71001A11A0((u8*)v74 + 0xC0, (u8*)v79 + 0x3C, 0x0, (u64)t55, (frame + 0x0), v80);  // warm 46
                                                                                                m165 = r23;  // warm 46
                                                                                            } else {
                                                                                                f32 r24 = Fn_710009D860((u8*)v74 + 0xC0, (u8*)v79 + 0x3C, 0x0, (u64)t55, (frame + 0x0), v80);  // warm 47
                                                                                                m165 = r24;  // warm 47
                                                                                            }
                                                                                            m171 = m165;  // warm 48
                                                                                        }
                                                                                        m177 = m171;  // warm 49
                                                                                    }
                                                                                    u64 v87 = At<u64>((void*)v71, 0x38);  // warm 50
                                                                                    u64 v88 = At<u64>(G_7101A84F20, 0);  // warm 50
                                                                                    u64 v89 = At<u64>(G_7101A84F20, 0x8);  // warm 50
                                                                                    f32 v90 = self->mUnk48;  // warm 50
                                                                                    At<u64>(frame, 0x0) = v88;  // warm 50
                                                                                    At<u64>(frame, 0x8) = v89;  // warm 50
                                                                                    u32 v91 = At<u32>((void*)v74, 0x170);  // warm 50
                                                                                    f32 m201;  // warm 50
                                                                                    if (v91 == 0x2u) {  // warm 50
                                                                                        u32 v92 = At<u32>((void*)v74, 0x100);  // warm 50
                                                                                        u32 t56 = (u32)(v92 - 0x1u);  // warm 50
                                                                                        f32 m183;  // warm 50
                                                                                        if (v91 == 0x3u) {  // warm 50
                                                                                            f32 r25 = Fn_71001A11A0((u8*)v74 + 0xC0, (u8*)v87 + 0x3C, 0x0, (u64)t56, (frame + 0x0), v90);  // warm 50
                                                                                            m183 = r25;  // warm 50
                                                                                        } else {
                                                                                            f32 r26 = Fn_710009D860((u8*)v74 + 0xC0, (u8*)v87 + 0x3C, 0x0, (u64)t56, (frame + 0x0), v90);  // warm 51
                                                                                            m183 = r26;  // warm 51
                                                                                        }
                                                                                        m201 = m183;  // warm 52
                                                                                    } else {
                                                                                        f32 t57 = __builtin_bit_cast(f32, (u32)v88);  // warm 53
                                                                                        f32 m195;  // warm 53
                                                                                        if (t57 > 0.0f) {  // warm 53
                                                                                            u32 v93 = At<u32>((void*)v74, 0x100);  // warm 53
                                                                                            u32 t58 = (u32)(v93 - 0x1u);  // warm 53
                                                                                            f32 r27 = Fn_71001A3224((u8*)v74 + 0xC0, (u8*)v87 + 0x3C, 0x0, (u64)t58, (frame + 0x0), v90);  // warm 53
                                                                                            m195 = r27;  // warm 53
                                                                                        } else {
                                                                                            u32 v94 = At<u32>((void*)v74, 0x100);  // warm 54
                                                                                            u32 t59 = (u32)(v94 - 0x1u);  // warm 54
                                                                                            f32 m189;  // warm 54
                                                                                            if (v91 == 0x3u) {  // warm 54
                                                                                                f32 r28 = Fn_71001A11A0((u8*)v74 + 0xC0, (u8*)v87 + 0x3C, 0x0, (u64)t59, (frame + 0x0), v90);  // warm 54
                                                                                                m189 = r28;  // warm 54
                                                                                            } else {
                                                                                                f32 r29 = Fn_710009D860((u8*)v74 + 0xC0, (u8*)v87 + 0x3C, 0x0, (u64)t59, (frame + 0x0), v90);  // warm 55
                                                                                                m189 = r29;  // warm 55
                                                                                            }
                                                                                            m195 = m189;  // warm 56
                                                                                        }
                                                                                        m201 = m195;  // warm 57
                                                                                    }
                                                                                    u64 v95 = self->mUnk08;  // warm 58
                                                                                    f32 v96 = At<f32>((void*)v74, 0x168);  // warm 58
                                                                                    f32 v97 = At<f32>((void*)v95, 0x80);  // warm 58
                                                                                    f32 t60 = m177 + v97;  // warm 58
                                                                                    f32 r30 = Fn_fmodf(t60, v96);  // warm 58
                                                                                    u64 v98 = self->mUnk08;  // warm 58
                                                                                    f32 v99 = At<f32>((void*)v98, 0x84);  // warm 58
                                                                                    f32 t61 = m177 + v99;  // warm 58
                                                                                    f32 r31 = Fn_fmodf(t61, v96);  // warm 58
                                                                                    if (r30 > r31) {  // warm 58
                                                                                        u32 t62 = (u32)((m201 >= r30) ? 1 : 0);  // warm 58
                                                                                        u32 t63 = (u32)((!(m201 <= r31)) ? t62 : 0x0u + 1);  // warm 58
                                                                                        m257 = t63;  // warm 58
                                                                                        break;
                                                                                    } else {
                                                                                        u32 t64 = (u32)((m201 >= r30) ? 1 : 0);  // warm 59
                                                                                        u32 t65 = (u32)((!(m201 <= r31)) ? 0x0u : t64);  // warm 59
                                                                                        m257 = t65;  // warm 59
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
                        u64 v100 = At<u64>((void*)l2, -0x20);  // warm 60
                        u64 v101 = At<u64>((void*)l2, -0x18);  // warm 60
                        u64 v102 = At<u64>((void*)l2, -0x10);  // warm 60
                        u64 t66 = (u64)(v100 + (u64)((s64)v102 >> 1));  // warm 60
                        u64 m207;  // warm 60
                        if ((((u32)v102 >> 0) & 1) == 0) {  // warm 60
                            m207 = v101;  // warm 60
                        } else {
                            u64 v103 = At<u64>((void*)t66, 0x0);  // warm 61
                            u64 t67 = (u64)((u8*)v103) + v101;  // warm 61
                            u64 v104 = At<u64>((void*)t67, 0x0);  // warm 61
                            m207 = v104;  // warm 61
                        }
                        Pair2 p32 = ((Pair2 (*)(u64, void*))m207)(t66, a1);  // warm 62
                        u64 r32 = p32.x;  // warm 62
                        u64 y32 = p32.y;  // warm 62
                        if ((u32)((u32)r32 + 0x1u) != 0) {  // warm 62
                            u32 t68 = (u32)((u32)r32 & 0x1FFFFu);  // warm 62
                            u64 t69 = (u64)(((u64)t68 & 0xFFFFFFFF) << 4);  // warm 62
                            u64 t70 = (u64)((u8*)a1 + 0x570160) + t69;  // warm 62
                            u64 v105 = At<u64>((void*)t70, 0x0);  // warm 62
                            if (v105 == 0) {  // warm 62
                                m257 = 0x0;  // warm 62
                                break;
                            } else {
                                u32 v106 = At<u32>((void*)v105, 0x18);  // warm 63
                                if (v106 != (u32)r32) {  // warm 63
                                    m257 = 0x0;  // warm 63
                                    break;
                                } else {
                                    u32 v107 = (u32)At<u8>((void*)v105, 0x1C);  // warm 64
                                    u32 t71 = (u32)(v107 & 0x6u);  // warm 64
                                    if (t71 != 0x2u) {  // warm 64
                                        m257 = 0x0;  // warm 64
                                        break;
                                    } else {
                                        u64 v108 = At<u64>((void*)v105, 0x20);  // warm 65
                                        if (v108 == 0) {  // warm 65
                                            m257 = 0x0;  // warm 65
                                            break;
                                        } else {
                                            u32 v109 = self->mUnk18;  // warm 66
                                            u64 t72 = (u64)((u64)v109 & 0x1FFFFull);  // warm 66
                                            u64 t74 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t72];  // warm 66
                                            u64 v110 = At<u64>((void*)t74, 0x0);  // warm 66
                                            u64 v111 = At<u64>((void*)v110, 0x0);  // warm 66
                                            u64 v112 = At<u64>((void*)v111, 0x10);  // warm 66
                                            ((void (*)(u64))v112)(v110);  // warm 66
                                            u32 v113 = self->mUnk44;  // warm 66
                                            if ((u32)(v113 + 0x1u) == 0) {  // warm 66
                                                m257 = 0x0;  // warm 66
                                                break;
                                            } else {
                                                u64 t75 = (u64)((u64)v113 & 0x1FFFFull);  // warm 67
                                                u64 t77 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t75];  // warm 67
                                                u64 v114 = At<u64>((void*)t77, 0x0);  // warm 67
                                                if (v114 == 0) {  // warm 67
                                                    m257 = 0x0;  // warm 67
                                                    break;
                                                } else {
                                                    u32 v115 = At<u32>((void*)v114, 0x18);  // warm 68
                                                    if (v115 != v113) {  // warm 68
                                                        m257 = 0x0;  // warm 68
                                                        break;
                                                    } else {
                                                        u32 v116 = (u32)At<u8>((void*)v114, 0x1C);  // warm 69
                                                        u32 t78 = (u32)(v116 & 0x6u);  // warm 69
                                                        if (t78 != 0x2u) {  // warm 69
                                                            m257 = 0x0;  // warm 69
                                                            break;
                                                        } else {
                                                            u64 v117 = At<u64>((void*)v114, 0x0);  // warm 70
                                                            u64 v118 = At<u64>((void*)v110, 0x20);  // warm 70
                                                            u64 v119 = At<u64>((void*)v117, 0x10);  // warm 70
                                                            u64 r34 = ((u64 (*)(u64))v119)(v114);  // warm 70
                                                            if ((u32)r34 != 0x9605AED4u) {  // warm 70
                                                                m257 = 0x0;  // warm 70
                                                                break;
                                                            } else {
                                                                u32 v120 = At<u32>((void*)v114, 0x90);  // warm 71
                                                                if ((u32)(v120 + 0x1u) == 0) {  // warm 71
                                                                    m257 = 0x0;  // warm 71
                                                                    break;
                                                                } else {
                                                                    u64 t79 = (u64)((u64)v120 & 0x1FFFFull);  // warm 72
                                                                    u64 t81 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t79];  // warm 72
                                                                    u64 v121 = At<u64>((void*)t81, 0x0);  // warm 72
                                                                    if (v121 == 0) {  // warm 72
                                                                        m257 = 0x0;  // warm 72
                                                                        break;
                                                                    } else {
                                                                        u32 v122 = At<u32>((void*)v121, 0x18);  // warm 73
                                                                        if (v122 != v120) {  // warm 73
                                                                            m257 = 0x0;  // warm 73
                                                                            break;
                                                                        } else {
                                                                            u32 v123 = (u32)At<u8>((void*)v121, 0x1C);  // warm 74
                                                                            u32 t82 = (u32)(v123 & 0x6u);  // warm 74
                                                                            if (t82 != 0x2u) {  // warm 74
                                                                                m257 = 0x0;  // warm 74
                                                                                break;
                                                                            } else {
                                                                                u64 v124 = At<u64>((void*)v121, 0x0);  // warm 75
                                                                                u64 v125 = At<u64>((void*)v124, 0x10);  // warm 75
                                                                                u64 r35 = ((u64 (*)(u64))v125)(v121);  // warm 75
                                                                                if ((u32)r35 != 0xF0240D23u) {  // warm 75
                                                                                    m257 = 0x0;  // warm 75
                                                                                    break;
                                                                                } else {
                                                                                    u64 v126 = At<u64>((void*)v108, 0x38);  // warm 76
                                                                                    f32 v127 = self->mUnk48;  // warm 76
                                                                                    u32 v128 = At<u32>((void*)v121, 0x170);  // warm 76
                                                                                    u64 v129 = At<u64>(G_7101A84F20, 0);  // warm 76
                                                                                    u64 v130 = At<u64>(G_7101A84F20, 0x8);  // warm 76
                                                                                    At<u64>(frame, 0x0) = v129;  // warm 76
                                                                                    At<u64>(frame, 0x8) = v130;  // warm 76
                                                                                    f32 m227;  // warm 76
                                                                                    if (v128 == 0x2u) {  // warm 76
                                                                                        u32 v131 = At<u32>((void*)v121, 0x100);  // warm 76
                                                                                        u32 t83 = (u32)(v131 - 0x1u);  // warm 76
                                                                                        f32 m209;  // warm 76
                                                                                        if (v128 == 0x3u) {  // warm 76
                                                                                            f32 r36 = Fn_71001A11A0((u8*)v121 + 0xC0, (u8*)v126 + 0x3C, 0x0, (u64)t83, (frame + 0x0), v127);  // warm 76
                                                                                            m209 = r36;  // warm 76
                                                                                        } else {
                                                                                            f32 r37 = Fn_710009D860((u8*)v121 + 0xC0, (u8*)v126 + 0x3C, 0x0, (u64)t83, (frame + 0x0), v127);  // warm 77
                                                                                            m209 = r37;  // warm 77
                                                                                        }
                                                                                        m227 = m209;  // warm 78
                                                                                    } else {
                                                                                        f32 t84 = __builtin_bit_cast(f32, (u32)v129);  // warm 79
                                                                                        f32 m221;  // warm 79
                                                                                        if (t84 > 0.0f) {  // warm 79
                                                                                            u32 v132 = At<u32>((void*)v121, 0x100);  // warm 79
                                                                                            u32 t85 = (u32)(v132 - 0x1u);  // warm 79
                                                                                            f32 r38 = Fn_71001A3224((u8*)v121 + 0xC0, (u8*)v126 + 0x3C, 0x0, (u64)t85, (frame + 0x0), v127);  // warm 79
                                                                                            m221 = r38;  // warm 79
                                                                                        } else {
                                                                                            u32 v133 = At<u32>((void*)v121, 0x100);  // warm 80
                                                                                            u32 t86 = (u32)(v133 - 0x1u);  // warm 80
                                                                                            f32 m215;  // warm 80
                                                                                            if (v128 == 0x3u) {  // warm 80
                                                                                                f32 r39 = Fn_71001A11A0((u8*)v121 + 0xC0, (u8*)v126 + 0x3C, 0x0, (u64)t86, (frame + 0x0), v127);  // warm 80
                                                                                                m215 = r39;  // warm 80
                                                                                            } else {
                                                                                                f32 r40 = Fn_710009D860((u8*)v121 + 0xC0, (u8*)v126 + 0x3C, 0x0, (u64)t86, (frame + 0x0), v127);  // warm 81
                                                                                                m215 = r40;  // warm 81
                                                                                            }
                                                                                            m221 = m215;  // warm 82
                                                                                        }
                                                                                        m227 = m221;  // warm 83
                                                                                    }
                                                                                    u64 v134 = At<u64>((void*)v118, 0x38);  // warm 84
                                                                                    u64 v135 = At<u64>(G_7101A84F20, 0);  // warm 84
                                                                                    u64 v136 = At<u64>(G_7101A84F20, 0x8);  // warm 84
                                                                                    f32 v137 = self->mUnk48;  // warm 84
                                                                                    At<u64>(frame, 0x0) = v135;  // warm 84
                                                                                    At<u64>(frame, 0x8) = v136;  // warm 84
                                                                                    u32 v138 = At<u32>((void*)v121, 0x170);  // warm 84
                                                                                    f32 m251;  // warm 84
                                                                                    if (v138 == 0x2u) {  // warm 84
                                                                                        u32 v139 = At<u32>((void*)v121, 0x100);  // warm 84
                                                                                        u32 t87 = (u32)(v139 - 0x1u);  // warm 84
                                                                                        f32 m233;  // warm 84
                                                                                        if (v138 == 0x3u) {  // warm 84
                                                                                            f32 r41 = Fn_71001A11A0((u8*)v121 + 0xC0, (u8*)v134 + 0x3C, 0x0, (u64)t87, (frame + 0x0), v137);  // warm 84
                                                                                            m233 = r41;  // warm 84
                                                                                        } else {
                                                                                            f32 r42 = Fn_710009D860((u8*)v121 + 0xC0, (u8*)v134 + 0x3C, 0x0, (u64)t87, (frame + 0x0), v137);  // warm 85
                                                                                            m233 = r42;  // warm 85
                                                                                        }
                                                                                        m251 = m233;  // warm 86
                                                                                    } else {
                                                                                        f32 t88 = __builtin_bit_cast(f32, (u32)v135);  // warm 87
                                                                                        f32 m245;  // warm 87
                                                                                        if (t88 > 0.0f) {  // warm 87
                                                                                            u32 v140 = At<u32>((void*)v121, 0x100);  // warm 87
                                                                                            u32 t89 = (u32)(v140 - 0x1u);  // warm 87
                                                                                            f32 r43 = Fn_71001A3224((u8*)v121 + 0xC0, (u8*)v134 + 0x3C, 0x0, (u64)t89, (frame + 0x0), v137);  // warm 87
                                                                                            m245 = r43;  // warm 87
                                                                                        } else {
                                                                                            u32 v141 = At<u32>((void*)v121, 0x100);  // warm 88
                                                                                            u32 t90 = (u32)(v141 - 0x1u);  // warm 88
                                                                                            f32 m239;  // warm 88
                                                                                            if (v138 == 0x3u) {  // warm 88
                                                                                                f32 r44 = Fn_71001A11A0((u8*)v121 + 0xC0, (u8*)v134 + 0x3C, 0x0, (u64)t90, (frame + 0x0), v137);  // warm 88
                                                                                                m239 = r44;  // warm 88
                                                                                            } else {
                                                                                                f32 r45 = Fn_710009D860((u8*)v121 + 0xC0, (u8*)v134 + 0x3C, 0x0, (u64)t90, (frame + 0x0), v137);  // warm 89
                                                                                                m239 = r45;  // warm 89
                                                                                            }
                                                                                            m245 = m239;  // warm 90
                                                                                        }
                                                                                        m251 = m245;  // warm 91
                                                                                    }
                                                                                    u64 v142 = self->mUnk08;  // warm 92
                                                                                    f32 v143 = At<f32>((void*)v121, 0x168);  // warm 92
                                                                                    f32 v144 = At<f32>((void*)v142, 0x80);  // warm 92
                                                                                    f32 t91 = m227 + v144;  // warm 92
                                                                                    f32 r46 = Fn_fmodf(t91, v143);  // warm 92
                                                                                    u64 v145 = self->mUnk08;  // warm 92
                                                                                    f32 v146 = At<f32>((void*)v145, 0x84);  // warm 92
                                                                                    f32 t92 = m227 + v146;  // warm 92
                                                                                    f32 r47 = Fn_fmodf(t92, v143);  // warm 92
                                                                                    if (r46 > r47) {  // warm 92
                                                                                        u32 t93 = (u32)((m251 >= r46) ? 1 : 0);  // warm 92
                                                                                        u32 t94 = (u32)((!(m251 <= r47)) ? t93 : 0x0u + 1);  // warm 92
                                                                                        m257 = t94;  // warm 92
                                                                                        break;
                                                                                    } else {
                                                                                        u32 t95 = (u32)((m251 >= r46) ? 1 : 0);  // warm 93
                                                                                        u32 t96 = (u32)((!(m251 <= r47)) ? 0x0u : t95);  // warm 93
                                                                                        m257 = t96;  // warm 93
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
                        } else {
                            u64 nl0 = r32;  // warm 94
                            u64 nl1 = y32;  // warm 94
                            u64 nl2 = (u64)((u64)l2 - 0x20);  // warm 94
                            l0 = nl0;  // warm 94
                            l1 = nl1;  // warm 94
                            l2 = nl2;  // warm 94
                            continue;
                        }
                    }
                }
                m396 = m257;  // warm 95
            } else {
                u32 v147 = At<u32>((void*)m28, 0xC0);
                u64 t97 = (u64)((u64)v147 & 0x1FFFFull);
                u64 t98 = (u64)((u64)(u64)a1 + (t97 << 4));
                u64 t99 = (u64)((u8*)t98) + 0x570160ull;
                u64 v148 = At<u64>((void*)t99, 0x0);
                u64 v149 = At<u64>((void*)v148, 0x0);
                u64 v150 = At<u64>((void*)v149, 0x10);
                ((void (*)(u64))v150)(v148);
                u32 v151 = At<u32>((void*)v148, 0x120);
                u32 m392;
                if ((u32)(v151 + 0x1u) == 0) {
                    m392 = 0x0;  // warm 96
                } else {
                    u32 t100 = (u32)(v151 & 0x1FFFFu);
                    u64 t101 = (u64)(((u64)t100 & 0xFFFFFFFF) << 4);
                    u64 t102 = (u64)((u8*)a1 + 0x570160) + t101;
                    u64 v152 = At<u64>((void*)t102, 0x0);
                    u32 m386;
                    if (v152 == 0) {
                        m386 = 0x0;  // warm 97
                    } else {
                        u32 v153 = At<u32>((void*)v152, 0x18);
                        u32 m380;
                        if (v153 != v151) {
                            m380 = 0x0;  // warm 98
                        } else {
                            u32 v154 = (u32)At<u8>((void*)v152, 0x1C);
                            u32 t103 = (u32)(v154 & 0x6u);
                            u32 m374;
                            if (t103 != 0x2u) {
                                m374 = 0x0;  // warm 99
                            } else {
                                u64 v155 = At<u64>((void*)v152, 0x20);
                                u32 m368;
                                if (v155 == 0) {
                                    m368 = 0x0;  // warm 100
                                } else {
                                    u32 v156 = self->mUnk18;
                                    u64 t104 = (u64)((u64)v156 & 0x1FFFFull);
                                    u64 t106 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t104];
                                    u64 v157 = At<u64>((void*)t106, 0x0);
                                    u64 v158 = At<u64>((void*)v157, 0x0);
                                    u64 v159 = At<u64>((void*)v158, 0x10);
                                    ((void (*)(u64))v159)(v157);
                                    u32 v160 = self->mUnk44;
                                    u32 m362;
                                    if ((u32)(v160 + 0x1u) == 0) {
                                        m362 = 0x0;  // warm 101
                                    } else {
                                        u64 t107 = (u64)((u64)v160 & 0x1FFFFull);
                                        u64 t109 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t107];
                                        u64 v161 = At<u64>((void*)t109, 0x0);
                                        u32 m356;
                                        if (v161 == 0) {
                                            m356 = 0x0;  // warm 102
                                        } else {
                                            u32 v162 = At<u32>((void*)v161, 0x18);
                                            u32 m350;
                                            if (v162 != v160) {
                                                m350 = 0x0;  // warm 103
                                            } else {
                                                u32 v163 = (u32)At<u8>((void*)v161, 0x1C);
                                                u32 t110 = (u32)(v163 & 0x6u);
                                                u32 m344;
                                                if (t110 != 0x2u) {
                                                    m344 = 0x0;  // warm 104
                                                } else {
                                                    u64 v164 = At<u64>((void*)v161, 0x0);
                                                    u64 v165 = At<u64>((void*)v157, 0x20);
                                                    u64 v166 = At<u64>((void*)v164, 0x10);
                                                    u64 r50 = ((u64 (*)(u64))v166)(v161);
                                                    u32 m338;
                                                    if ((u32)r50 != 0x9605AED4u) {
                                                        m338 = 0x0;  // warm 105
                                                    } else {
                                                        u32 v167 = At<u32>((void*)v161, 0x90);
                                                        u32 m332;
                                                        if ((u32)(v167 + 0x1u) == 0) {
                                                            m332 = 0x0;  // warm 106
                                                        } else {
                                                            u64 t111 = (u64)((u64)v167 & 0x1FFFFull);
                                                            u64 t113 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t111];
                                                            u64 v168 = At<u64>((void*)t113, 0x0);
                                                            u32 m327;
                                                            if (v168 == 0) {
                                                                m327 = 0x0;  // warm 107
                                                            } else {
                                                                u32 v169 = At<u32>((void*)v168, 0x18);
                                                                u32 m322;
                                                                if (v169 != v167) {
                                                                    m322 = 0x0;  // warm 108
                                                                } else {
                                                                    u32 v170 = (u32)At<u8>((void*)v168, 0x1C);
                                                                    u32 t114 = (u32)(v170 & 0x6u);
                                                                    u32 m317;
                                                                    if (t114 != 0x2u) {
                                                                        m317 = 0x0;  // warm 109
                                                                    } else {
                                                                        u64 v171 = At<u64>((void*)v168, 0x0);
                                                                        u64 v172 = At<u64>((void*)v171, 0x10);
                                                                        u64 r51 = ((u64 (*)(u64))v172)(v168);
                                                                        u32 m312;
                                                                        if ((u32)r51 != 0xF0240D23u) {
                                                                            m312 = 0x0;  // warm 110
                                                                        } else {
                                                                            u64 v173 = At<u64>((void*)v155, 0x38);
                                                                            f32 v174 = self->mUnk48;
                                                                            u32 v175 = At<u32>((void*)v168, 0x170);
                                                                            u64 v176 = At<u64>(G_7101A84F20, 0);
                                                                            u64 v177 = At<u64>(G_7101A84F20, 0x8);
                                                                            At<u64>(frame, 0x0) = v176;
                                                                            At<u64>(frame, 0x8) = v177;
                                                                            f32 m280;
                                                                            if (v175 == 0x2u) {
                                                                                u32 v178 = At<u32>((void*)v168, 0x100);
                                                                                u32 t115 = (u32)(v178 - 0x1u);
                                                                                f32 m262;
                                                                                if (v175 == 0x3u) {
                                                                                    f32 r52 = Fn_71001A11A0((u8*)v168 + 0xC0, (u8*)v173 + 0x3C, 0x0, (u64)t115, (frame + 0x0), v174);  // warm 111
                                                                                    m262 = r52;  // warm 111
                                                                                } else {
                                                                                    f32 r53 = Fn_710009D860((u8*)v168 + 0xC0, (u8*)v173 + 0x3C, 0x0, (u64)t115, (frame + 0x0), v174);
                                                                                    m262 = r53;
                                                                                }
                                                                                m280 = m262;
                                                                            } else {
                                                                                f32 t116 = __builtin_bit_cast(f32, (u32)v176);
                                                                                f32 m274;
                                                                                if (t116 > 0.0f) {
                                                                                    u32 v179 = At<u32>((void*)v168, 0x100);  // warm 112
                                                                                    u32 t117 = (u32)(v179 - 0x1u);  // warm 112
                                                                                    f32 r54 = Fn_71001A3224((u8*)v168 + 0xC0, (u8*)v173 + 0x3C, 0x0, (u64)t117, (frame + 0x0), v174);  // warm 112
                                                                                    m274 = r54;  // warm 112
                                                                                } else {
                                                                                    u32 v180 = At<u32>((void*)v168, 0x100);
                                                                                    u32 t118 = (u32)(v180 - 0x1u);
                                                                                    f32 m268;
                                                                                    if (v175 == 0x3u) {
                                                                                        f32 r55 = Fn_71001A11A0((u8*)v168 + 0xC0, (u8*)v173 + 0x3C, 0x0, (u64)t118, (frame + 0x0), v174);  // warm 113
                                                                                        m268 = r55;  // warm 113
                                                                                    } else {
                                                                                        f32 r56 = Fn_710009D860((u8*)v168 + 0xC0, (u8*)v173 + 0x3C, 0x0, (u64)t118, (frame + 0x0), v174);
                                                                                        m268 = r56;
                                                                                    }
                                                                                    m274 = m268;
                                                                                }
                                                                                m280 = m274;
                                                                            }
                                                                            u64 v181 = At<u64>((void*)v165, 0x38);
                                                                            u64 v182 = At<u64>(G_7101A84F20, 0);
                                                                            u64 v183 = At<u64>(G_7101A84F20, 0x8);
                                                                            f32 v184 = self->mUnk48;
                                                                            At<u64>(frame, 0x0) = v182;
                                                                            At<u64>(frame, 0x8) = v183;
                                                                            u32 v185 = At<u32>((void*)v168, 0x170);
                                                                            f32 m304;
                                                                            if (v185 == 0x2u) {
                                                                                u32 v186 = At<u32>((void*)v168, 0x100);
                                                                                u32 t119 = (u32)(v186 - 0x1u);
                                                                                f32 m286;
                                                                                if (v185 == 0x3u) {
                                                                                    f32 r57 = Fn_71001A11A0((u8*)v168 + 0xC0, (u8*)v181 + 0x3C, 0x0, (u64)t119, (frame + 0x0), v184);  // warm 114
                                                                                    m286 = r57;  // warm 114
                                                                                } else {
                                                                                    f32 r58 = Fn_710009D860((u8*)v168 + 0xC0, (u8*)v181 + 0x3C, 0x0, (u64)t119, (frame + 0x0), v184);
                                                                                    m286 = r58;
                                                                                }
                                                                                m304 = m286;
                                                                            } else {
                                                                                f32 t120 = __builtin_bit_cast(f32, (u32)v182);
                                                                                f32 m298;
                                                                                if (t120 > 0.0f) {
                                                                                    u32 v187 = At<u32>((void*)v168, 0x100);  // warm 115
                                                                                    u32 t121 = (u32)(v187 - 0x1u);  // warm 115
                                                                                    f32 r59 = Fn_71001A3224((u8*)v168 + 0xC0, (u8*)v181 + 0x3C, 0x0, (u64)t121, (frame + 0x0), v184);  // warm 115
                                                                                    m298 = r59;  // warm 115
                                                                                } else {
                                                                                    u32 v188 = At<u32>((void*)v168, 0x100);
                                                                                    u32 t122 = (u32)(v188 - 0x1u);
                                                                                    f32 m292;
                                                                                    if (v185 == 0x3u) {
                                                                                        f32 r60 = Fn_71001A11A0((u8*)v168 + 0xC0, (u8*)v181 + 0x3C, 0x0, (u64)t122, (frame + 0x0), v184);  // warm 116
                                                                                        m292 = r60;  // warm 116
                                                                                    } else {
                                                                                        f32 r61 = Fn_710009D860((u8*)v168 + 0xC0, (u8*)v181 + 0x3C, 0x0, (u64)t122, (frame + 0x0), v184);
                                                                                        m292 = r61;
                                                                                    }
                                                                                    m298 = m292;
                                                                                }
                                                                                m304 = m298;
                                                                            }
                                                                            u64 v189 = self->mUnk08;
                                                                            f32 v190 = At<f32>((void*)v168, 0x168);
                                                                            f32 v191 = At<f32>((void*)v189, 0x80);
                                                                            f32 t123 = m280 + v191;
                                                                            f32 r62 = Fn_fmodf(t123, v190);
                                                                            u64 v192 = self->mUnk08;
                                                                            f32 v193 = At<f32>((void*)v192, 0x84);
                                                                            f32 t124 = m280 + v193;
                                                                            f32 r63 = Fn_fmodf(t124, v190);
                                                                            u32 m310;
                                                                            if (r62 > r63) {
                                                                                u32 t125 = (u32)((m304 >= r62) ? 1 : 0);  // warm 117
                                                                                u32 t126 = (u32)((!(m304 <= r63)) ? t125 : 0x0u + 1);  // warm 117
                                                                                m310 = t126;  // warm 117
                                                                            } else {
                                                                                u32 t127 = (u32)((m304 >= r62) ? 1 : 0);
                                                                                u32 t128 = (u32)((!(m304 <= r63)) ? 0x0u : t127);
                                                                                m310 = t128;
                                                                            }
                                                                            m312 = m310;
                                                                        }
                                                                        m317 = m312;
                                                                    }
                                                                    m322 = m317;
                                                                }
                                                                m327 = m322;
                                                            }
                                                            m332 = m327;
                                                        }
                                                        m338 = m332;
                                                    }
                                                    m344 = m338;
                                                }
                                                m350 = m344;
                                            }
                                            m356 = m350;
                                        }
                                        m362 = m356;
                                    }
                                    m368 = m362;
                                }
                                m374 = m368;
                            }
                            m380 = m374;
                        }
                        m386 = m380;
                    }
                    m392 = m386;
                }
                m396 = m392;
            }
            m400 = m396;
        }
        return m400;
    }
}
