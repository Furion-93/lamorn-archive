// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Floats3f {
    f32 f0, f1, f2;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C0168[] __asm__("g_71013C0168");
void Fn_7100373D10(u64, void*, void*) __asm__("Fn_7100373D10");
u64 Fn_710066B31C(u64) __asm__("Fn_710066B31C");
Floats3f Fn_7100E0499C(void*) __asm__("Fn_7100E0499C");
u64 Fn_CastEntity616434(u64) __asm__("_Z16CastEntity616434P10EntityBase");
u64 Fn_InitF139DC(void*, void*, u64, void*) __asm__("_Z10InitF139DCP9ObjF139DCPhS1_m");
Result Fn_Mtx34Mul5712F8(void*, void*) __asm__("_Z14Mtx34Mul5712F8RK5Mtx34S1_");
Result Fn_RotationPart4AE308(u64) __asm__("_Z18RotationPart4AE308RK8Matrix34");
Result Fn_TranslationMatrix(void*) __asm__("_Z17TranslationMatrixRK5Vec3f");
u64 Fn_Vec3Track3C5E8C_Point(void*, u32) __asm__("_ZNK15Vec3Track3C5E8C5PointEj");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct ObjF13320 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x98];
    u32 mUnkC0;  // 0xC0
    u32 mUnkC4;  // 0xC4
    u8 mPadC8[0xC];
    u32 mUnkD4;  // 0xD4
};

void Fn_7100F13320(ObjF13320* self, u8* a1, u8* a2) __asm__("Fn_7100F13320");

// 0x7100F13320
void Fn_7100F13320(ObjF13320* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x1F0];
    u32 v0 = At<u32>(a2, 0x0);
    if (!(v0 == 0)) {
        self->mUnkD4 = 0x0;
        self->mUnkC0 = 0xFFFFFFFF;
        u64 v1 = self->mUnk20;
        u64 v2 = At<u64>((void*)v1, 0x90);
        u32 r0 = Fn_710066B31C(v2);
        u32 v3 = At<u32>(a2, 0x0);
        u32 t0 = (u32)(v3 == 0 ? 0 : ((s32)(u32)r0 == (u32)1 << 31 && (s32)v3 == -1) ? (s32)(u32)r0 : (s32)(u32)r0 / (s32)v3);
        u32 t1 = (u32)((u32)r0 - t0 * v3);
        At<u32>(frame, 0x17C) = t1;
        u64 l0 = (u64)t1;
        u64 l1 = (u64)(u64)G_71013C0168;
        u64 l2 = (u64)t1;
        u64 l3 = (u64)v3;
        for (;;) {
            cont0:;
            u64 v4 = At<u64>(a2, 0x8);
            u64 t2 = (u64)&((f32*)(v4))[(u64)(s32)(u32)l2];
            u32 v5 = At<u32>((void*)t2, 0x0);
            if ((u32)l3 == 0x1u) {
                u64 m5;
                u64 m3;
                EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v5);
                if (!ent0) {
                    m3 = 0x0;
                } else {
                    u64 m1;
                    u64 m0;
                    u64 v6 = (u64)ent0;
                    m0 = v6;
                    m1 = m0;
                    m3 = m1;
                }
                m5 = m3;
                u64 r1 = Fn_CastEntity616434(m5);
                if (r1 == 0) {
                    u32 v9 = At<u32>(a2, 0x0);
                    u32 t7 = (u32)((u32)l2 + 0x1u);
                    u32 t8 = (u32)(v9 == 0 ? 0 : ((s32)t7 == (u32)1 << 31 && (s32)v9 == -1) ? (s32)t7 : (s32)t7 / (s32)v9);
                    u32 t9 = (u32)(t7 - t8 * v9);
                    if (t9 != (u32)l0) {
                        u64 nl2 = (u64)t9;
                        u64 nl3 = (u64)v9;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        break;
                    }
                } else {
                    Floats3f r2 = Fn_7100E0499C((u8*)r1 + 0xC0);
                    At<f32>(frame, 0x15C) = r2.f0;
                    At<f32>(frame, 0x160) = r2.f1;
                    At<f32>(frame, 0x164) = r2.f2;
                    Fn_memcpy((frame + 0x12C), l1, 0x2C);
                    u64 v10 = self->mUnk20;
                    u64 v11 = At<u64>((void*)v10, 0x38);
                    f32 v12 = At<f32>((void*)v11, 0x3C);
                    f32 v13 = At<f32>((void*)v11, 0x40);
                    f32 v14 = At<f32>((void*)v11, 0x44);
                    f32 t10 = v13 - r2.f1;
                    f32 t11 = v12 - r2.f0;
                    At<f32>(frame, 0x148) = t10;
                    At<f32>(frame, 0x138) = t11;
                    f32 t12 = v14 - r2.f2;
                    At<f32>(frame, 0x158) = t12;
                    new ((frame + 0xFC)) Result(Fn_RotationPart4AE308(v11));
                    new ((frame + 0x3C)) Result(Fn_TranslationMatrix((frame + 0x15C)));
                    new ((frame + 0x6C)) Result(Fn_Mtx34Mul5712F8((frame + 0x12C), (frame + 0x3C)));
                    new ((frame + 0x9C)) Result(Fn_Mtx34Mul5712F8((frame + 0x6C), (frame + 0xFC)));
                    f32 v15 = At<f32>(frame, 0x15C);
                    f32 v16 = At<f32>(frame, 0x160);
                    f32 v17 = At<f32>(frame, 0x164);
                    f32 t13 = -(v16);
                    f32 t14 = -(v15);
                    At<f32>(frame, 0x0) = t14;
                    At<f32>(frame, 0x4) = t13;
                    f32 t15 = -(v17);
                    At<f32>(frame, 0x8) = t15;
                    new ((frame + 0xC)) Result(Fn_TranslationMatrix((frame + 0x0)));
                    new ((frame + 0xCC)) Result(Fn_Mtx34Mul5712F8((frame + 0x9C), (frame + 0xC)));
                    Fn_memcpy((frame + 0x12C), (u64)(u64)(frame + 0xCC), 0x30);
                    Fn_7100373D10(r1, a1, (frame + 0x12C));
                    u32 v18 = At<u32>((void*)r1, 0x100);
                    if (v18 == 0) {
                        self->mUnkC0 = v5;
                        self->mUnkC4 = v5;
                        break;
                    } else {
                        u32 l4 = 0x0;
                        for (;;) {
                            u64 r12 = Fn_Vec3Track3C5E8C_Point((u8*)r1 + 0xC0, (u64)(u32)l4);
                            u64 v19 = self->mUnk20;
                            u64 v20 = At<u64>((void*)v19, 0x38);
                            u32 r13 = Fn_InitF139DC(self, a1, r12, (u8*)v20 + 0x3C);
                            if ((((u32)r13 >> 0) & 1) == 0) {
                                u32 v21 = At<u32>(frame, 0x17C);
                                u32 v22 = At<u32>(a2, 0x0);
                                u32 t16 = (u32)((u32)l2 + 0x1u);
                                u32 t17 = (u32)(v22 == 0 ? 0 : ((s32)t16 == (u32)1 << 31 && (s32)v22 == -1) ? (s32)t16 : (s32)t16 / (s32)v22);
                                u32 t18 = (u32)(t16 - t17 * v22);
                                if (t18 != v21) {
                                    u64 nl0 = (u64)v21;
                                    u64 nl2 = (u64)t18;
                                    u64 nl3 = (u64)v22;
                                    l0 = nl0;
                                    l2 = nl2;
                                    l3 = nl3;
                                    goto cont0;
                                } else {
                                    goto brk0;
                                }
                            } else {
                                u32 v23 = At<u32>((void*)r1, 0x100);
                                u32 t19 = (u32)((u32)l4 + 0x1u);
                                if (t19 < v23) {
                                    l4 = (u64)t19;
                                    continue;
                                } else {
                                    self->mUnkC0 = v5;
                                    self->mUnkC4 = v5;
                                    goto brk0;
                                }
                            }
                        }
                    }
                }
            } else {
                u32 v24 = self->mUnkC4;
                if (v5 != v24) {
                    u64 m12;
                    if ((u32)(v5 + 0x1u) == 0) {
                        m12 = 0x0;
                    } else {
                        u64 t20 = (u64)((u64)v5 & 0x1FFFFull);
                        u64 t22 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t20];
                        u64 v25 = At<u64>((void*)t22, 0x0);
                        u64 m10;
                        if (v25 == 0) {
                            m10 = 0x0;
                        } else {
                            u32 v26 = At<u32>((void*)v25, 0x18);
                            u64 m8;
                            if (v26 != v5) {
                                m8 = 0x0;
                            } else {
                                u32 v27 = (u32)At<u8>((void*)v25, 0x1C);
                                u32 t23 = (u32)(v27 & 0x6u);
                                u64 m7;
                                if (t23 != 0x2u) {
                                    m7 = 0x0;
                                } else {
                                    m7 = v25;
                                }
                                m8 = m7;
                            }
                            m10 = m8;
                        }
                        m12 = m10;
                    }
                    u64 r14 = Fn_CastEntity616434(m12);
                    if (r14 == 0) {
                        u32 v28 = At<u32>(a2, 0x0);
                        u32 t24 = (u32)((u32)l2 + 0x1u);
                        u32 t25 = (u32)(v28 == 0 ? 0 : ((s32)t24 == (u32)1 << 31 && (s32)v28 == -1) ? (s32)t24 : (s32)t24 / (s32)v28);
                        u32 t26 = (u32)(t24 - t25 * v28);
                        if (t26 != (u32)l0) {
                            u64 nl2 = (u64)t26;
                            u64 nl3 = (u64)v28;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            break;
                        }
                    } else {
                        Floats3f r15 = Fn_7100E0499C((u8*)r14 + 0xC0);
                        At<f32>(frame, 0x15C) = r15.f0;
                        At<f32>(frame, 0x160) = r15.f1;
                        At<f32>(frame, 0x164) = r15.f2;
                        Fn_memcpy((frame + 0x12C), l1, 0x2C);
                        u64 v29 = self->mUnk20;
                        u64 v30 = At<u64>((void*)v29, 0x38);
                        f32 v31 = At<f32>((void*)v30, 0x3C);
                        f32 v32 = At<f32>((void*)v30, 0x40);
                        f32 v33 = At<f32>((void*)v30, 0x44);
                        f32 t27 = v32 - r15.f1;
                        f32 t28 = v31 - r15.f0;
                        At<f32>(frame, 0x148) = t27;
                        At<f32>(frame, 0x138) = t28;
                        f32 t29 = v33 - r15.f2;
                        At<f32>(frame, 0x158) = t29;
                        new ((frame + 0xFC)) Result(Fn_RotationPart4AE308(v30));
                        new ((frame + 0x3C)) Result(Fn_TranslationMatrix((frame + 0x15C)));
                        new ((frame + 0x6C)) Result(Fn_Mtx34Mul5712F8((frame + 0x12C), (frame + 0x3C)));
                        new ((frame + 0x9C)) Result(Fn_Mtx34Mul5712F8((frame + 0x6C), (frame + 0xFC)));
                        f32 v34 = At<f32>(frame, 0x15C);
                        f32 v35 = At<f32>(frame, 0x160);
                        f32 v36 = At<f32>(frame, 0x164);
                        f32 t30 = -(v35);
                        f32 t31 = -(v34);
                        At<f32>(frame, 0x0) = t31;
                        At<f32>(frame, 0x4) = t30;
                        f32 t32 = -(v36);
                        At<f32>(frame, 0x8) = t32;
                        new ((frame + 0xC)) Result(Fn_TranslationMatrix((frame + 0x0)));
                        new ((frame + 0xCC)) Result(Fn_Mtx34Mul5712F8((frame + 0x9C), (frame + 0xC)));
                        Fn_memcpy((frame + 0x12C), (u64)(u64)(frame + 0xCC), 0x30);
                        Fn_7100373D10(r14, a1, (frame + 0x12C));
                        u32 v37 = At<u32>((void*)r14, 0x100);
                        if (v37 == 0) {
                            self->mUnkC0 = v5;
                            self->mUnkC4 = v5;
                            break;
                        } else {
                            u32 l5 = 0x0;
                            for (;;) {
                                u64 r25 = Fn_Vec3Track3C5E8C_Point((u8*)r14 + 0xC0, (u64)(u32)l5);
                                u64 v38 = self->mUnk20;
                                u64 v39 = At<u64>((void*)v38, 0x38);
                                u32 r26 = Fn_InitF139DC(self, a1, r25, (u8*)v39 + 0x3C);
                                if ((((u32)r26 >> 0) & 1) == 0) {
                                    u32 v40 = At<u32>(frame, 0x17C);
                                    u32 v41 = At<u32>(a2, 0x0);
                                    u32 t33 = (u32)((u32)l2 + 0x1u);
                                    u32 t34 = (u32)(v41 == 0 ? 0 : ((s32)t33 == (u32)1 << 31 && (s32)v41 == -1) ? (s32)t33 : (s32)t33 / (s32)v41);
                                    u32 t35 = (u32)(t33 - t34 * v41);
                                    if (t35 != v40) {
                                        u64 nl0 = (u64)v40;
                                        u64 nl2 = (u64)t35;
                                        u64 nl3 = (u64)v41;
                                        l0 = nl0;
                                        l2 = nl2;
                                        l3 = nl3;
                                        goto cont0;
                                    } else {
                                        goto brk0;
                                    }
                                } else {
                                    u32 v42 = At<u32>((void*)r14, 0x100);
                                    u32 t36 = (u32)((u32)l5 + 0x1u);
                                    if (t36 < v42) {
                                        l5 = (u64)t36;
                                        continue;
                                    } else {
                                        self->mUnkC0 = v5;
                                        self->mUnkC4 = v5;
                                        goto brk0;
                                    }
                                }
                            }
                        }
                    }
                } else {
                    u32 v43 = At<u32>(a2, 0x0);
                    u32 t37 = (u32)((u32)l2 + 0x1u);
                    u32 t38 = (u32)(v43 == 0 ? 0 : ((s32)t37 == (u32)1 << 31 && (s32)v43 == -1) ? (s32)t37 : (s32)t37 / (s32)v43);
                    u32 t39 = (u32)(t37 - t38 * v43);
                    if (t39 != (u32)l0) {
                        u64 nl2 = (u64)t39;
                        u64 nl3 = (u64)v43;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        break;
                    }
                }
            }
        }
        brk0:;
    }
}
