// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Elem10 {
    u8 mData[0x10];
};

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE4D4 __asm__("g_71013BE4D4");
extern const f32 G_71013BE964 __asm__("g_71013BE964");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
f32 Fn_710069F440(void*) __asm__("Fn_710069F440") NOCAPTURE;
f32 Fn_7100795034(void*, void*, void*, void*, f32) __asm__("Fn_7100795034");
void Fn_710079A3F8(u64, u64) __asm__("Fn_710079A3F8");
void Fn_710079A4A0(void*, void*, void*) __asm__("Fn_710079A4A0") NOCAPTURE;
void Fn_NormalizedSafe(void*, void*) __asm__("_Z14NormalizedSafeP9AudioVec3PKS_") NOCAPTURE;
f32 Fn_PitchOf(void*, f32, f32, f32) __asm__("_Z7PitchOfPK9Dir650BD0") NOCAPTURE;
void Fn_SafeNormalize80E530(void*) __asm__("_Z19SafeNormalize80E530P9AudioVec3");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3") NOCAPTURE;
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj7949CC {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x10];
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u8 mPad38[0x3C];
    f32 mUnk74;  // 0x74
    f32 mUnk78;  // 0x78
    f32 mUnk7C;  // 0x7C
    f32 mUnk80;  // 0x80
    u8 mPad84[0x134];
    u8 mUnk1B8;  // 0x1B8
    u8 mPad1B9[0x13];
    f32 mUnk1CC;  // 0x1CC
    u8 mPad1D0[0xC];
    f32 mUnk1DC;  // 0x1DC
    u8 mPad1E0[0xC];
    f32 mUnk1EC;  // 0x1EC
    f32 mUnk1F0;  // 0x1F0
    f32 mUnk1F4;  // 0x1F4
    f32 mUnk1F8;  // 0x1F8
    f32 mUnk1FC;  // 0x1FC
    f32 mUnk200;  // 0x200
    f32 mUnk204;  // 0x204
    u8 mPad208[0x30];
    f32 mUnk238;  // 0x238
    u8 mUnk23C;  // 0x23C
    u8 mUnk23D;  // 0x23D
};

f32 Init7949CC(Obj7949CC* self, u8* a1, u8* a2, u8* a3, f32 f0);

// 0x71007949CC
f32 Init7949CC(Obj7949CC* self, u8* a1, u8* a2, u8* a3, f32 f0) {
    alignas(16) u8 loc0[0x18];
    alignas(8) u8 loc18[0xC8];
    u32 v0 = At<u32>(a3, 0x0);
    void* m566;
    void* m565;
    void* m529;
    EntityBase* ent0 = FindTypedEntityOnce18((EntityWorld*)a1, v0, 0x7AA90231u);
    if (!ent0) {
        f32 v6 = At<f32>(self, 0x1BC);
        f32 t4 = v6 + f0;
        u32 v7 = (u32)self->mUnk1B8;
        At<f32>(self, 0x1BC) = t4;
        if (v7 == 0x2u) {
            if (!(!(t4 >= 1.0f))) {
                self->mUnk1B8 = 0x0;  // cold
                At<u32>(self, 0x1BC) = 0x0;  // cold
            }
        } else {
            if (v7 == 0x1u) {
                u32 v8 = (u32)self->mUnk23C;
                f32 v9 = G_71013BE964;
                if (!((t4 >= v9) ? v8 == 0x0u : 1)) {
                    self->mUnk1B8 = 0x2;
                    At<u32>(self, 0x1BC) = 0x0;
                }
            }
        }
        m529 = a2;
    } else {
        void* m493;
        void* m457;
        void* m426;
        u64 v5 = (u64)ent0;
        u64 v26 = At<u64>((void*)v5, 0x20);
        u64 v27 = At<u64>((void*)v26, 0xF0);
        u64 v28 = (u64)(s32)At<u32>((void*)v26, 0xE8);
        u64 m46;
        if ((u32)v28 == 0) {
            u64 t9 = (u64)&((f32*)(v27))[v28];
            u64 m35;
            if ((u8*)v27 == (u8*)t9) {
                m35 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v29 = At<u64>((void*)v26, 0xB0);
                u64 t10 = (u64)(v27 - v27);
                u64 t11 = (u64)(v29 + t10);
                m35 = t11;
            }
            m46 = m35;
        } else {
            u64 t12 = (u64)(v28 << 2);
            u64 m39;
            u64 l0 = v27;
            u64 l1 = t12;
            for (;;) {
                u32 v30 = At<u32>((void*)l0, 0x0);
                if (v30 == 0xB692D28Bu) {
                    u64 t13 = (u64)&((f32*)(v27))[v28];
                    if ((u8*)l0 == (u8*)t13) {
                        m39 = (u64)(u64)G_71013CE3C0;
                        break;
                    } else {
                        u64 v31 = At<u64>((void*)v26, 0xB0);
                        u64 t14 = (u64)(l0 - v27);
                        u64 t15 = (u64)(v31 + t14);
                        m39 = t15;
                        break;
                    }
                } else {
                    u64 t16 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                        u64 nl1 = t16;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m39 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m46 = m39;
        }
        u32 v32 = At<u32>((void*)m46, 0x0);
        u32 m160;
        f32 m147;
        f32 m151;
        f32 m148;
        if ((u32)(v32 + 0x1u) == 0) {
            m160 = 0x1;
            m147 = 0.0f;
            m151 = 0.0f;
            m148 = 0.0f;
        } else {
            u64 t17 = (u64)((u64)v32 & 0x1FFFFull);
            u64 t19 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t17];
            u64 v33 = At<u64>((void*)t19, 0x0);
            u32 m142;
            f32 m130;
            f32 m134;
            f32 m131;
            if (v33 == 0) {
                m142 = 0x1;
                m130 = 0.0f;
                m134 = 0.0f;
                m131 = 0.0f;
            } else {
                u32 v34 = At<u32>((void*)v33, 0x18);
                u32 m125;
                f32 m113;
                f32 m117;
                f32 m114;
                if (v34 != v32) {
                    m125 = 0x1;
                    m113 = 0.0f;
                    m117 = 0.0f;
                    m114 = 0.0f;
                } else {
                    u32 v35 = (u32)At<u8>((void*)v33, 0x1C);
                    u32 t20 = (u32)(v35 & 0x6u);
                    u32 m108;
                    f32 m96;
                    f32 m100;
                    f32 m97;
                    if (t20 != 0x2u) {
                        m108 = 0x1;
                        m96 = 0.0f;
                        m100 = 0.0f;
                        m97 = 0.0f;
                    } else {
                        u64 v36 = At<u64>((void*)v33, 0x0);
                        u64 v37 = At<u64>((void*)v36, 0x10);
                        u32 r1 = ((u32 (*)(u64))v37)(v33);
                        u32 m91;
                        f32 m83;
                        f32 m87;
                        f32 m84;
                        if ((u32)r1 != 0xB692D28Bu) {
                            m91 = 0x1;
                            m83 = 0.0f;
                            m87 = 0.0f;
                            m84 = 0.0f;
                        } else {
                            u64 v38 = At<u64>((void*)v33, 0x0);
                            u64 v39 = At<u64>((void*)v38, 0x10);
                            u32 r2 = ((u32 (*)(u64))v39)(v33);
                            u32 m78;
                            f32 m74;
                            f32 m76;
                            f32 m75;
                            if ((u32)r2 != 0xB692D28Bu) {
                                m78 = 0x1;
                                m74 = 0.0f;
                                m76 = 0.0f;
                                m75 = 0.0f;
                            } else {
                                u64 t21 = (u64)(a1) + 0x6F02B8ull;
                                u64 v40 = At<u64>((void*)t21, 0x0);
                                u32 m71;
                                f32 m67;
                                f32 m69;
                                f32 m68;
                                if (v40 == 0) {
                                    m71 = 0x1;
                                    m67 = 0.0f;
                                    m69 = 0.0f;
                                    m68 = 0.0f;
                                } else {
                                    u64 v41 = At<u64>((void*)v33, 0x5F8);
                                    u32 v42 = At<u32>((void*)v41, 0x140);
                                    u32 m65;
                                    f32 m61;
                                    f32 m63;
                                    f32 m62;
                                    if ((u32)(v42 + 0x1u) == 0) {
                                        m65 = 0x1;
                                        m61 = 0.0f;
                                        m63 = 0.0f;
                                        m62 = 0.0f;
                                    } else {
                                        u64 t22 = (u64)((u64)v42 & 0x7FFull);
                                        u64 t23 = (u64)&((u64*)(v40))[t22];
                                        u64 v43 = At<u64>((void*)t23, 0x10);
                                        u32 m60;
                                        f32 m56;
                                        f32 m58;
                                        f32 m57;
                                        if (v43 == 0) {
                                            m60 = 0x1;
                                            m56 = 0.0f;
                                            m58 = 0.0f;
                                            m57 = 0.0f;
                                        } else {
                                            u32 v44 = At<u32>((void*)v43, 0x0);
                                            u32 m55;
                                            f32 m52;
                                            f32 m54;
                                            f32 m53;
                                            if (v44 != v42) {
                                                m55 = 0x1;
                                                m52 = 0.0f;
                                                m54 = 0.0f;
                                                m53 = 0.0f;
                                            } else {
                                                f32 v45 = At<f32>((void*)v43, 0x84);
                                                f32 v46 = At<f32>((void*)v43, 0x88);
                                                f32 v47 = At<f32>((void*)v43, 0x8C);
                                                m55 = 0x0;
                                                m52 = v46;
                                                m54 = v45;
                                                m53 = v47;
                                            }
                                            m60 = m55;
                                            m56 = m52;
                                            m58 = m54;
                                            m57 = m53;
                                        }
                                        m65 = m60;
                                        m61 = m56;
                                        m63 = m58;
                                        m62 = m57;
                                    }
                                    m71 = m65;
                                    m67 = m61;
                                    m69 = m63;
                                    m68 = m62;
                                }
                                m78 = m71;
                                m74 = m67;
                                m76 = m69;
                                m75 = m68;
                            }
                            m91 = m78;
                            m83 = m74;
                            m87 = m76;
                            m84 = m75;
                        }
                        m108 = m91;
                        m96 = m83;
                        m100 = m87;
                        m97 = m84;
                    }
                    m125 = m108;
                    m113 = m96;
                    m117 = m100;
                    m114 = m97;
                }
                m142 = m125;
                m130 = m113;
                m134 = m117;
                m131 = m114;
            }
            m160 = m142;
            m147 = m130;
            m151 = m134;
            m148 = m131;
        }
        u64 v48 = At<u64>((void*)v5, 0x20);
        u64 v49 = At<u64>((void*)v48, 0xF0);
        u64 v50 = (u64)(s32)At<u32>((void*)v48, 0xE8);
        u64 m174;
        if ((u32)v50 == 0) {
            u64 t24 = (u64)&((f32*)(v49))[v50];
            u64 m163;
            if ((u8*)v49 == (u8*)t24) {
                m163 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v51 = At<u64>((void*)v48, 0xB0);
                u64 t25 = (u64)(v49 - v49);
                u64 t26 = (u64)(v51 + t25);
                m163 = t26;
            }
            m174 = m163;
        } else {
            u64 t27 = (u64)(v50 << 2);
            u64 m167;
            u64 l2 = v49;
            u64 l3 = t27;
            for (;;) {
                u32 v52 = At<u32>((void*)l2, 0x0);
                if (v52 == 0x3613BF1u) {
                    u64 t28 = (u64)&((f32*)(v49))[v50];
                    if ((u8*)l2 == (u8*)t28) {
                        m167 = (u64)(u64)G_71013CE3C0;
                        break;
                    } else {
                        u64 v53 = At<u64>((void*)v48, 0xB0);
                        u64 t29 = (u64)(l2 - v49);
                        u64 t30 = (u64)(v53 + t29);
                        m167 = t30;
                        break;
                    }
                } else {
                    u64 t31 = (u64)(l3 - 0x4ull);
                    if (l3 != 0x4ull) {
                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                        u64 nl3 = t31;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        m167 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m174 = m167;
        }
        u32 v54 = At<u32>((void*)m174, 0x0);
        void* m402;
        if ((u32)(v54 + 0x1u) == 0) {
            f32 v55 = At<f32>(self, 0x1BC);
            f32 t32 = v55 + f0;
            u32 v56 = (u32)self->mUnk1B8;
            At<f32>(self, 0x1BC) = t32;
            if (v56 == 0x2u) {
                if (!(!(t32 >= 1.0f))) {
                    self->mUnk1B8 = 0x0;
                    At<u32>(self, 0x1BC) = 0x0;
                }
            } else {
                if (v56 == 0x1u) {
                    u32 v57 = (u32)self->mUnk23C;
                    f32 v58 = G_71013BE964;
                    if (!((t32 >= v58) ? v57 == 0x0u : 1)) {
                        self->mUnk1B8 = 0x2;
                        At<u32>(self, 0x1BC) = 0x0;
                    }
                }
            }
            m402 = a2;
        } else {
            u64 t33 = (u64)((u64)v54 & 0x1FFFFull);
            u64 t35 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t33];
            u64 v59 = At<u64>((void*)t35, 0x0);
            void* m379;
            if (v59 == 0) {
                f32 v60 = At<f32>(self, 0x1BC);
                f32 t36 = v60 + f0;
                u32 v61 = (u32)self->mUnk1B8;
                At<f32>(self, 0x1BC) = t36;
                if (v61 == 0x2u) {
                    if (!(!(t36 >= 1.0f))) {
                        self->mUnk1B8 = 0x0;
                        At<u32>(self, 0x1BC) = 0x0;
                    }
                } else {
                    if (v61 == 0x1u) {
                        u32 v62 = (u32)self->mUnk23C;
                        f32 v63 = G_71013BE964;
                        if (!((t36 >= v63) ? v62 == 0x0u : 1)) {
                            self->mUnk1B8 = 0x2;
                            At<u32>(self, 0x1BC) = 0x0;
                        }
                    }
                }
                m379 = a2;
            } else {
                u32 v64 = At<u32>((void*)v59, 0x18);
                void* m356;
                if (v64 != v54) {
                    f32 v65 = At<f32>(self, 0x1BC);
                    f32 t37 = v65 + f0;
                    u32 v66 = (u32)self->mUnk1B8;
                    At<f32>(self, 0x1BC) = t37;
                    if (v66 == 0x2u) {
                        if (!(!(t37 >= 1.0f))) {
                            self->mUnk1B8 = 0x0;
                            At<u32>(self, 0x1BC) = 0x0;
                        }
                    } else {
                        if (v66 == 0x1u) {
                            u32 v67 = (u32)self->mUnk23C;
                            f32 v68 = G_71013BE964;
                            if (!((t37 >= v68) ? v67 == 0x0u : 1)) {
                                self->mUnk1B8 = 0x2;
                                At<u32>(self, 0x1BC) = 0x0;
                            }
                        }
                    }
                    m356 = a2;
                } else {
                    u32 v69 = (u32)At<u8>((void*)v59, 0x1C);
                    u32 t38 = (u32)(v69 & 0x6u);
                    void* m333;
                    if (t38 != 0x2u) {
                        f32 v70 = At<f32>(self, 0x1BC);
                        f32 t39 = v70 + f0;
                        u32 v71 = (u32)self->mUnk1B8;
                        At<f32>(self, 0x1BC) = t39;
                        if (v71 == 0x2u) {
                            if (!(!(t39 >= 1.0f))) {
                                self->mUnk1B8 = 0x0;
                                At<u32>(self, 0x1BC) = 0x0;
                            }
                        } else {
                            if (v71 == 0x1u) {
                                u32 v72 = (u32)self->mUnk23C;
                                f32 v73 = G_71013BE964;
                                if (!((t39 >= v73) ? v72 == 0x0u : 1)) {
                                    self->mUnk1B8 = 0x2;
                                    At<u32>(self, 0x1BC) = 0x0;
                                }
                            }
                        }
                        m333 = a2;
                    } else {
                        u64 v74 = At<u64>((void*)v59, 0x0);
                        u64 v75 = At<u64>((void*)v74, 0x10);
                        u32 r3 = ((u32 (*)(u64))v75)(v59);
                        void* m310;
                        if ((u32)r3 != 0x3613BF1u) {
                            f32 v76 = At<f32>(self, 0x1BC);
                            f32 t40 = v76 + f0;
                            u32 v77 = (u32)self->mUnk1B8;
                            At<f32>(self, 0x1BC) = t40;
                            if (v77 == 0x2u) {
                                if (!(!(t40 >= 1.0f))) {
                                    self->mUnk1B8 = 0x0;
                                    At<u32>(self, 0x1BC) = 0x0;
                                }
                            } else {
                                if (v77 == 0x1u) {
                                    u32 v78 = (u32)self->mUnk23C;
                                    f32 v79 = G_71013BE964;
                                    if (!((t40 >= v79) ? v78 == 0x0u : 1)) {
                                        self->mUnk1B8 = 0x2;
                                        At<u32>(self, 0x1BC) = 0x0;
                                    }
                                }
                            }
                            m310 = a2;
                        } else {
                            u64 v80 = At<u64>((void*)v59, 0x0);
                            u64 v81 = At<u64>((void*)v80, 0x10);
                            u32 r4 = ((u32 (*)(u64))v81)(v59);
                            void* m291;
                            if ((u32)r4 != 0x3613BF1u) {
                                f32 v82 = At<f32>(self, 0x1BC);
                                f32 t41 = v82 + f0;
                                u32 v83 = (u32)self->mUnk1B8;
                                At<f32>(self, 0x1BC) = t41;
                                if (v83 == 0x2u) {
                                    if (!(!(t41 >= 1.0f))) {
                                        self->mUnk1B8 = 0x0;
                                        At<u32>(self, 0x1BC) = 0x0;
                                    }
                                } else {
                                    if (v83 == 0x1u) {
                                        u32 v84 = (u32)self->mUnk23C;
                                        f32 v85 = G_71013BE964;
                                        if (!((t41 >= v85) ? v84 == 0x0u : 1)) {
                                            self->mUnk1B8 = 0x2;
                                            At<u32>(self, 0x1BC) = 0x0;
                                        }
                                    }
                                }
                                m291 = a2;
                            } else {
                                u32 v86 = (u32)At<u8>((void*)v59, 0xB4);
                                void* m272;
                                if (v86 != 0) {
                                    At<u32>(self, 0x1BC) = 0x0;
                                    self->mUnk1B8 = 0x1;
                                    u64 v87 = At<u64>(a2, 0x38);
                                    At<void*>(loc0, 0x0) = (u8*)a1 + 0x570160;
                                    Fn_memcpy((u8*)self + 0x1C0, v87, 0x30);
                                    u64 v88 = At<u64>((void*)v59, 0x20);
                                    u64 v89 = At<u64>((void*)v88, 0x38);
                                    f32 v90 = At<f32>((void*)v89, 0x8);
                                    f32 v91 = At<f32>((void*)v89, 0xC);
                                    f32 v92 = At<f32>((void*)v89, 0x18);
                                    f32 v93 = At<f32>((void*)v89, 0x1C);
                                    f32 t42 = (m160 != 0x0u) ? v92 : m147;
                                    f32 v94 = At<f32>((void*)v89, 0x28);
                                    f32 v95 = At<f32>((void*)v89, 0x2C);
                                    f32 t43 = (m160 != 0x0u) ? v90 : m151;
                                    self->mUnk1FC = v91;
                                    self->mUnk200 = v93;
                                    self->mUnk204 = v95;
                                    At<f32>(loc18, 0x0) = t43;
                                    At<f32>(loc18, 0x4) = t42;
                                    f32 t44 = (m160 != 0x0u) ? v94 : m148;
                                    At<f32>(loc18, 0x8) = t44;
                                    Floats3f r6 = Fn_SafeNormalized((loc18 + 0x0));
                                    At<f32>(loc18, 0x1C) = r6.f0;
                                    At<f32>(loc18, 0x20) = r6.f1;
                                    f32 v96 = self->mUnk1CC;
                                    f32 v97 = self->mUnk1DC;
                                    At<f32>(loc18, 0x24) = r6.f2;
                                    f32 v98 = self->mUnk1EC;
                                    At<f32>(loc18, 0x80) = v96;
                                    f32 t45 = v96 - v91;
                                    At<f32>(loc0, 0x14) = v97;
                                    f32 t46 = v97 - v93;
                                    At<f32>(loc18, 0x84) = v98;
                                    f32 t47 = v98 - v95;
                                    f32 t48 = t45 * t45;
                                    f32 t49 = __builtin_elementwise_fma(t46, t46, t48);
                                    f32 t50 = __builtin_elementwise_fma(t47, t47, t49);
                                    f32 m223;
                                    if (!(t50 > 0.0f)) {
                                        m223 = 0.0f;
                                    } else {
                                        v4f t51 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                        f64 v99 = G_71013BF2E0;
                                        v4f t52 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t50, vdupq_n_f32(0), 0), 0), t51, 0);
                                        v4f t53 = vcombine_f32(vget_low_f32(vmaxq_f32(t52, vreinterpretq_f32_f64(vsetq_lane_f64(v99, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                        v4f t54 = vcombine_f32(vrsqrte_f32(vget_low_f32(t53)), vdup_n_f32(0));
                                        v4f t55 = vcombine_f32(vmul_f32(vget_low_f32(t54), vget_low_f32(t54)), vdup_n_f32(0));
                                        v4f t56 = vcombine_f32(vrsqrts_f32(vget_low_f32(t53), vget_low_f32(t55)), vdup_n_f32(0));
                                        v4f t57 = vcombine_f32(vmul_f32(vget_low_f32(t54), vget_low_f32(t56)), vdup_n_f32(0));
                                        v4f t58 = vcombine_f32(vmul_f32(vget_low_f32(t57), vget_low_f32(t57)), vdup_n_f32(0));
                                        v4f t59 = vcombine_f32(vrsqrts_f32(vget_low_f32(t53), vget_low_f32(t58)), vdup_n_f32(0));
                                        v4f t60 = vcombine_f32(vmul_f32(vget_low_f32(t57), vget_low_f32(t59)), vdup_n_f32(0));
                                        f32 t61 = t50 * vgetq_lane_f32(t60, 0);
                                        m223 = t61;
                                    }
                                    Floats3f r7 = Fn_SafeNormalized((loc18 + 0x1C));
                                    u64 v100 = self->mUnk10;
                                    f32 t62 = m223 * r7.f0;
                                    f32 t63 = m223 * r7.f1;
                                    f32 t64 = m223 * r7.f2;
                                    f32 v101 = At<f32>((void*)v100, 0xC);
                                    f32 t65 = v91 + t62;
                                    f32 t66 = v93 + t63;
                                    f32 t67 = v95 + t64;
                                    f32 t68 = v101 * 0.0f;
                                    f32 t69 = v93 + v101;
                                    At<f32>(loc0, 0xC) = t66;
                                    At<f32>(loc0, 0x10) = t67;
                                    f32 v102 = At<f32>(loc0, 0x14);
                                    f32 v103 = At<f32>(loc18, 0x80);
                                    f32 t70 = v91 + t68;
                                    f32 t71 = v95 + t68;
                                    f32 t72 = t69 - v102;
                                    f32 t73 = t70 - v103;
                                    At<f32>(loc18, 0x0) = t73;
                                    At<f32>(loc18, 0x4) = t72;
                                    f32 v104 = At<f32>(loc18, 0x84);
                                    f32 t74 = t71 - v104;
                                    At<f32>(loc18, 0x8) = t74;
                                    Floats3f r8 = Fn_SafeNormalized((loc18 + 0x0));
                                    f32 t75 = m223 * r8.f0;
                                    f32 t76 = m223 * r8.f1;
                                    f32 t77 = m223 * r8.f2;
                                    f32 t78 = t68 + t65;
                                    f32 v105 = At<f32>(loc0, 0xC);
                                    f32 v106 = At<f32>(loc0, 0x10);
                                    f32 t79 = t68 + v106;
                                    f32 t80 = t70 + t75;
                                    f32 t81 = v101 + v105;
                                    f32 t82 = t69 + t76;
                                    f32 t83 = t71 + t77;
                                    f32 t84 = t78 - t80;
                                    f32 t85 = t81 - t82;
                                    self->mUnk1F0 = t84;
                                    f32 t86 = t79 - t83;
                                    self->mUnk1F4 = t85;
                                    self->mUnk1F8 = t86;
                                    Fn_SafeNormalize80E530((u8*)self + 0x1F0);
                                    Fn_NormalizedSafe((loc18 + 0x0), (u8*)self + 0x1F0);
                                    f32 v107 = At<f32>(loc18, 0x0);
                                    f32 v108 = At<f32>(loc18, 0x4);
                                    f32 v109 = self->mUnk1FC;
                                    f32 v110 = self->mUnk200;
                                    f32 t87 = v108 * v110;
                                    f32 v111 = self->mUnk1DC;
                                    f32 v112 = self->mUnk1CC;
                                    f32 v113 = At<f32>(loc18, 0x8);
                                    [[gnu::nodebug]] f32 t88 = __builtin_elementwise_fma(v109, v107, t87);
                                    f32 t89 = v108 * v111;
                                    f32 t90 = __builtin_elementwise_fma(v107, v112, t89);
                                    f32 v114 = self->mUnk204;
                                    f32 t91 = __builtin_elementwise_fma(v114, v113, t88);
                                    f32 v115 = self->mUnk1EC;
                                    f32 t92 = __builtin_elementwise_fma(v113, v115, t90);
                                    f32 t93 = t92 - t91;
                                    self->mUnk238 = t93;
                                    u64 v116 = At<u64>((void*)v5, 0x20);
                                    u64 v117 = At<u64>((void*)v116, 0x38);
                                    f32 v118 = At<f32>((void*)v117, 0x8);
                                    f32 v119 = At<f32>((void*)v117, 0x18);
                                    At<f32>(loc18, 0x0) = v118;
                                    At<f32>(loc18, 0x4) = v119;
                                    f32 v120 = At<f32>((void*)v117, 0x28);
                                    At<f32>(loc18, 0x8) = v120;
                                    Fn_NormalizedSafe((loc18 + 0x10), (loc18 + 0x0));
                                    f32 r12 = Fn_710069F440((loc18 + 0x10));
                                    u64 v121 = self->mUnk28;
                                    self->mUnk74 = r12;
                                    self->mUnk78 = r12;
                                    f32 v122 = G_71013BE4D4;
                                    f32 t94 = r12 * v122;
                                    u64 v123 = At<u64>((void*)v121, 0x0);
                                    u64 v124 = At<u64>((void*)v123, 0x60);
                                    ((void (*)(u64, f32))v124)(v121, t94);
                                    u64 v125 = self->mUnk28;
                                    f32 v126 = self->mUnk78;
                                    f32 t95 = v126 * v122;
                                    u64 v127 = At<u64>((void*)v125, 0x0);
                                    u64 v128 = At<u64>((void*)v127, 0x30);
                                    Floats3f r14 = ((Floats3f (*)(u64, f32))v128)(v125, t95);
                                    f32 r15 = Fn_PitchOf((loc18 + 0x10), r14.f0, r14.f1, r14.f2);
                                    u64 v129 = self->mUnk30;
                                    self->mUnk7C = r15;
                                    self->mUnk80 = r15;
                                    f32 t96 = r15 * v122;
                                    u64 v130 = At<u64>((void*)v129, 0x0);
                                    u64 v131 = At<u64>((void*)v130, 0x60);
                                    ((void (*)(u64, f32))v131)(v129, t96);
                                    u64 v132 = self->mUnk30;
                                    f32 v133 = self->mUnk80;
                                    f32 t97 = v133 * v122;
                                    u64 v134 = At<u64>((void*)v132, 0x0);
                                    u64 v135 = At<u64>((void*)v134, 0x30);
                                    ((void (*)(u64, f32))v135)(v132, t97);
                                    u64 v136 = At<u64>(a2, 0x38);
                                    Fn_memcpy((u8*)self + 0x208, v136, 0x30);
                                    u32 v137 = At<u32>((void*)v59, 0x18);
                                    if (!((u32)(v137 + 0x1u) == 0)) {
                                        u64 t98 = (u64)((u64)v137 & 0x1FFFFull);
                                        u64 v138 = At<u64>(loc0, 0x0);
                                        u64 t100 = (u64)&((Elem10*)((u8*)v138))[t98];
                                        u64 v139 = At<u64>((void*)t100, 0x0);
                                        if (!(v139 == 0)) {
                                            u32 v140 = At<u32>((void*)v139, 0x18);
                                            if (!(v140 != v137)) {
                                                u32 v141 = (u32)At<u8>((void*)v139, 0x1C);
                                                u32 t101 = (u32)(v141 & 0x6u);
                                                if (!(t101 != 0x2u)) {
                                                    At<u8>((void*)v139, 0xB4) = 0x0;
                                                }
                                            }
                                        }
                                    }
                                    Fn_710079A4A0((loc18 + 0x0), a1, a3);
                                    u64 v142 = At<u64>(loc18, 0x0);
                                    if (!(v142 == 0)) {
                                        Fn_710079A3F8(v142, 0x1);
                                        self->mUnk23D = 0x1;
                                    }
                                    u64 v143 = At<u64>(loc18, 0x8);
                                    u32 m241;
                                    for (;;) {
                                        u32 t102 = __atomic_load_n((u32*)((u8*)v143 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t103 = (u32)(t102 - 0x1u);
                                        u32 t104 = t102;
                                        u32 t105 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v143 + 0x8), &t104, t103, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t105 != 0) {
                                            continue;
                                        } else {
                                            m241 = t103;
                                            break;
                                        }
                                    }
                                    if (!((s32)m241 > (s32)0x0u)) {
                                        u64 v144 = At<u64>(loc18, 0x8);
                                        u64 v145 = At<u64>((void*)v144, 0x0);
                                        u64 v146 = At<u64>((void*)v145, 0x8);
                                        ((void (*)(u64))v146)(v144);
                                    }
                                    m272 = a2;
                                } else {
                                    f32 v147 = At<f32>(self, 0x1BC);
                                    f32 t106 = v147 + f0;
                                    u32 v148 = (u32)self->mUnk1B8;
                                    At<f32>(self, 0x1BC) = t106;
                                    if (v148 == 0x2u) {
                                        if (!(!(t106 >= 1.0f))) {
                                            self->mUnk1B8 = 0x0;
                                            At<u32>(self, 0x1BC) = 0x0;
                                        }
                                    } else {
                                        if (v148 == 0x1u) {
                                            u32 v149 = (u32)self->mUnk23C;
                                            f32 v150 = G_71013BE964;
                                            if (!((t106 >= v150) ? v149 == 0x0u : 1)) {
                                                self->mUnk1B8 = 0x2;
                                                At<u32>(self, 0x1BC) = 0x0;
                                            }
                                        }
                                    }
                                    m272 = a2;
                                }
                                m291 = m272;
                            }
                            m310 = m291;
                        }
                        m333 = m310;
                    }
                    m356 = m333;
                }
                m379 = m356;
            }
            m402 = m379;
        }
        m426 = m402;
        m457 = m426;
        m493 = m457;
        m529 = m493;
    }
    m566 = a1;
    m565 = m529;
    return Fn_7100795034(self, m566, m565, a3, f0);
}
