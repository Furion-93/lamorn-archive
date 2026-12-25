// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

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

extern u8 G_71013D0DDC[] __asm__("g_71013D0DDC");

struct Obj354E14 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
};

Floats3f Fn_7100354E14(Obj354E14* self, u8* a1) __asm__("Fn_7100354E14");

// 0x7100354E14
Floats3f Fn_7100354E14(Obj354E14* self, u8* a1) {
    alignas(16) u8 frame[0x10];
    u32 v0 = self->mUnk18;
    u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
    u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
    u64 v1 = At<u64>((void*)t2, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x10);
    ((void (*)(u64))v3)(v1);
    u32 v4 = (u32)At<u8>((void*)v1, 0x450);
    f32 m90;
    if (v4 != 0) {
        f32 v5 = At<f32>((void*)v1, 0x44C);  // cold
        m90 = v5;  // cold
    } else {
        u64 v6 = self->mUnk08;
        u32 v7 = (u32)At<u8>((void*)v6, 0x78);
        f32 m80;
        if (v7 == 0) {
            u32 v8 = At<u32>((void*)v1, 0x398);  // cold
            u64 t3 = (u64)((u64)((u64)v6 + 0x54));  // cold
            if (!((v8 == 0x0u)))  // warm 100
                t3 = (u64)((u64)((u64)v6 + 0x58));  // warm 100
            f32 v9 = At<f32>((void*)t3, 0x0);  // cold
            m80 = v9;  // cold
        } else {
            u32 v10 = self->mUnk18;
            u64 m28;
            u64 m21;
            EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v10, 0x228A335Du);
            if (!ent0) {
                m21 = 0x0;  // cold
            } else {
                u64 m14;
                u64 m7;
                u64 m0;
                u64 v11 = (u64)ent0;
                m0 = v11;
                m7 = m0;
                m14 = m7;
                m21 = m14;
            }
            m28 = m21;
            u64 v16 = At<u64>((void*)m28, 0x5B0);
            u32 m72;
            if (v16 != 0) {
                u64 v17 = At<u64>((void*)m28, 0x5C0);
                u64 t8 = (u64)(v17 & 0x1ull);
                u64 v18 = At<u64>((void*)m28, 0x5B8);
                u64 t9 = (u64)(v16 + (u64)((s64)v17 >> 1));
                u64 m29;
                if (t8 == 0) {
                    m29 = v18;
                } else {
                    u64 v19 = At<u64>((void*)t9, 0x0);
                    u64 t10 = (u64)((u8*)v19) + v18;
                    u64 v20 = At<u64>((void*)t10, 0x0);
                    m29 = v20;
                }
                u32 r2 = ((u32 (*)(u64, void*, f32))m29)(t9, a1, 0.0f);
                u32 m31;
                if ((u32)r2 > 0x4u) {
                    m31 = 0xFFFFFFFF;  // cold
                } else {
                    u64 t11 = (u64)(G_71013D0DDC) + ((u64)(u32)(u32)r2 << 2);
                    u32 v21 = At<u32>((void*)t11, 0x0);
                    m31 = v21;
                }
                m72 = m31;
            } else {
                u64 v22 = At<u64>((void*)m28, 0x5C0);
                u64 t12 = (u64)(v22 & 0x1ull);
                u64 v23 = At<u64>((void*)m28, 0x5B8);
                u64 t13 = (u64)(t12 | v23);
                u32 t14 = (u32)(((v22 != 0x0ull) ? t13 == 0x0ull : 1) ? 1 : 0);
                u32 m65;
                if (v23 != 0) {
                    u64 t15 = (u64)(v16 + (u64)((s64)v22 >> 1));
                    u64 m32;
                    if (t12 == 0) {
                        m32 = v23;
                    } else {
                        u64 v24 = At<u64>((void*)t15, 0x0);
                        u64 t16 = (u64)((u8*)v24) + v23;
                        u64 v25 = At<u64>((void*)t16, 0x0);
                        m32 = v25;
                    }
                    u32 r3 = ((u32 (*)(u64, void*, f32))m32)(t15, a1, 0.0f);
                    u32 m34;
                    if ((u32)r3 > 0x4u) {
                        m34 = 0xFFFFFFFF;  // cold
                    } else {
                        u64 t17 = (u64)(G_71013D0DDC) + ((u64)(u32)(u32)r3 << 2);
                        u32 v26 = At<u32>((void*)t17, 0x0);
                        m34 = v26;
                    }
                    m65 = m34;
                } else {
                    u32 m58;
                    if (t14 == 0) {
                        u64 t18 = (u64)(v16 + (u64)((s64)v22 >> 1));
                        u64 m35;
                        if (t12 == 0) {
                            m35 = v23;
                        } else {
                            u64 v27 = At<u64>((void*)t18, 0x0);
                            u64 t19 = (u64)((u8*)v27) + v23;
                            u64 v28 = At<u64>((void*)t19, 0x0);
                            m35 = v28;
                        }
                        u32 r4 = ((u32 (*)(u64, void*, f32))m35)(t18, a1, 0.0f);
                        u32 m37;
                        if ((u32)r4 > 0x4u) {
                            m37 = 0xFFFFFFFF;  // cold
                        } else {
                            u64 t20 = (u64)(G_71013D0DDC) + ((u64)(u32)(u32)r4 << 2);
                            u32 v29 = At<u32>((void*)t20, 0x0);
                            m37 = v29;
                        }
                        m58 = m37;
                    } else {
                        u64 v30 = At<u64>((void*)m28, 0x5C8);
                        u32 m51;
                        if (v30 != 0) {
                            u64 t21 = (u64)(v16 + (u64)((s64)v22 >> 1));  // cold
                            u64 m38;  // cold
                            if (t12 == 0) {  // cold
                                m38 = 0x0;  // cold
                            } else {
                                u64 v31 = At<u64>((void*)t21, 0x0);  // cold
                                u64 t22 = (u64)((u8*)v31) + 0x0ull;  // cold
                                u64 v32 = At<u64>((void*)t22, 0x0);  // cold
                                m38 = v32;  // cold
                            }
                            u32 r5 = ((u32 (*)(u64, void*, f32))m38)(t21, a1, 0.0f);  // cold
                            u32 m40;  // cold
                            if ((u32)r5 > 0x4u) {  // cold
                                m40 = 0xFFFFFFFF;  // cold
                            } else {
                                u64 t23 = (u64)(G_71013D0DDC) + ((u64)(u32)(u32)r5 << 2);  // cold
                                u32 v33 = At<u32>((void*)t23, 0x0);  // cold
                                m40 = v33;  // cold
                            }
                            m51 = m40;  // cold
                        } else {
                            u32 v34 = (u32)At<u8>((void*)m28, 0x458);
                            u32 m43;
                            if (v34 == 0) {
                                u64 v35 = self->mUnk08;
                                u32 v36 = At<u32>((void*)v35, 0x50);
                                m43 = v36;
                            } else {
                                u32 v37 = At<u32>((void*)m28, 0x454);
                                u32 m41;
                                if ((u32)(v37 + 0x1u) != 0) {
                                    m41 = v37;
                                } else {
                                    u64 v38 = self->mUnk08;
                                    u32 v39 = At<u32>((void*)v38, 0x50);
                                    m41 = v39;
                                }
                                m43 = m41;
                            }
                            m51 = m43;
                        }
                        m58 = m51;
                    }
                    m65 = m58;
                }
                m72 = m65;
            }
            u32 v40 = self->mUnk18;
            u64 t24 = (u64)((u64)v40 & 0x1FFFFull);
            u64 t26 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t24];
            u64 v41 = At<u64>((void*)t26, 0x0);
            u64 v42 = At<u64>((void*)v41, 0x0);
            u64 v43 = At<u64>((void*)v42, 0x10);
            ((void (*)(u64))v43)(v41);
            u32 v44 = At<u32>((void*)v41, 0xC8);
            u64 t27 = (u64)((u64)v44 & 0x1FFFFull);
            u64 t29 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t27];
            u64 v45 = At<u64>((void*)t29, 0x0);
            u64 v46 = At<u64>((void*)v45, 0x0);
            u64 v47 = At<u64>((void*)v46, 0x10);
            ((void (*)(u64))v47)(v45);
            u64 v48 = At<u64>((void*)v45, 0x2E8);
            u64 v49 = At<u64>((void*)v48, 0x0);
            f32 v50 = At<f32>((void*)v49, 0x524);
            u64 v51 = At<u64>((void*)v49, 0x528);
            f32 v52 = At<f32>((void*)v49, 0x530);
            At<u64>(frame, 0x4) = v51;
            At<f32>(frame, 0x0) = v50;
            At<f32>(frame, 0xC) = v52;
            f32 m73;
            u64 l0 = (u64)m72;
            for (;;) {
                if ((s32)(u32)l0 < (s32)0x1u) {
                    u32 v53 = At<u32>((void*)v1, 0x398);  // cold
                    u64 v54 = self->mUnk08;  // cold
                    u64 t30 = (u64)((v53 != 0x0u) ? (u64)((u64)v54 + 0x58) : (u64)((u64)v54 + 0x54));  // cold
                    f32 v55 = At<f32>((void*)t30, 0x0);  // cold
                    m73 = v55;  // cold
                    break;
                } else {
                    u64 t31 = (u64)((u64)(u64)((frame + 0x0)) + (l0 << 2));
                    f32 v56 = At<f32>((void*)t31, -0x4);
                    if (!(v56 > 0.0f)) {
                        l0 = (u64)((u64)l0 - 0x1);
                        continue;
                    } else {
                        m73 = v56;
                        break;
                    }
                }
            }
            m80 = m73;
        }
        m90 = m80;
    }
    u32 v57 = self->mUnk18;
    u64 t32 = (u64)((u64)v57 & 0x1FFFFull);
    u64 t34 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t32];
    u64 v58 = At<u64>((void*)t34, 0x0);
    u64 v59 = At<u64>((void*)v58, 0x0);
    u64 v60 = At<u64>((void*)v59, 0x10);
    ((void (*)(u64, f32, f32))v60)(v58, 0.0f, 0.0f);
    u32 v61 = At<u32>((void*)v58, 0xC8);
    u64 t35 = (u64)((u64)v61 & 0x1FFFFull);
    u64 t37 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t35];
    u64 v62 = At<u64>((void*)t37, 0x0);
    u64 v63 = At<u64>((void*)v62, 0x0);
    u64 v64 = At<u64>((void*)v63, 0x10);
    ((void (*)(u64))v64)(v62);
    u64 v65 = At<u64>((void*)v62, 0x2E8);
    f32 v66 = At<f32>((void*)v1, 0x34C);
    u64 v67 = At<u64>((void*)v65, 0x0);
    f32 v68 = At<f32>((void*)v67, 0x524);
    f32 t38 = v66 - v68;
    f32 t39 = (t38 >= 0.0f) ? v66 : v68;
    f32 t40 = m90 - t39;
    f32 t41 = (t40 >= 0.0f) ? t39 : m90;
    return {t41, t40, t38};
}
