// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

// a result built where the caller says (x8); its size does not matter
struct Elem10 {
    u8 mData[0x10];
};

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

extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
extern u8 G_7101809EB8[] __asm__("g_7101809EB8");
u64 Fn_7100588AC0(void*) __asm__("Fn_7100588AC0");
void Fn_7100605000(void*, void*, u64, void*, void*) __asm__("Fn_7100605000");
u64 Fn_710064F51C(u64) __asm__("Fn_710064F51C");
u64 Fn_7100703E38(u64) __asm__("Fn_7100703E38");
u64 Fn_71008102F8(u64, void*) __asm__("Fn_71008102F8");
u64 Fn_7100810310(u64, void*) __asm__("Fn_7100810310");
u64 Fn_7100A48140(void*, void*, u64, void*) __asm__("Fn_7100A48140");
u64 Fn_CastEntity6040DC(u64) __asm__("_Z16CastEntity6040DCP10EntityBase");
u64 Fn_FindEntity64F590(u64, void*) __asm__("_Z16FindEntity64F590RK8ParamSetP11EntityWorld");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
Result Fn_NodeMatrixA7714(u64, u64) __asm__("_Z15NodeMatrixA7714PKhj");
void Fn_SendStateFrom(void*, u64, void*, void*) __asm__("_Z13SendStateFromP16CEntityComponent7StateIdP12StateContextP10SenderInfo");
u64 Fn_Vec3NearlyEqual(void*, void*, f32) __asm__("_Z15Vec3NearlyEqualRK5Vec3fS1_f");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj13676B8 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x10];
    u32 mUnk94;  // 0x94
    u8 mPad98[0x24];
    u32 mUnkBC;  // 0xBC
};

u64 Fn_71013676B8(Obj13676B8* self, u8* a1) __asm__("Fn_71013676B8");

// 0x71013676B8
u64 Fn_71013676B8(Obj13676B8* self, u8* a1) {
    alignas(16) u8 frame[0x130];
    At<void*>(frame, 0x38) = G_7101809EB8;
    u32 r0 = Fn_7100A48140(self, (u8*)a1 + 0x38, 0x2652C4C1, (frame + 0x38));
    u64 r1 = Fn_7100588AC0((frame + 0x38));
    u64 m214;
    if ((((u32)r0 >> 0) & 1) == 0) {
        m214 = r1;
    } else {
        At<u32>(frame, 0x38) = 0x0;
        At<u8>(frame, 0x3C) = 0x0;
        At<u32>(frame, 0x40) = 0x0;
        At<u64>(frame, 0xC8) = 0x0;
        At<u64>(frame, 0xD0) = 0x0;
        At<void*>(frame, 0xD8) = (frame + 0x44);
        At<void*>(frame, 0x0) = G_7101809EB8;
        Fn_7100605000(self, (u8*)a1 + 0x38, 0x437DE8C6, (frame + 0x0), (frame + 0x38));
        Fn_7100588AC0((frame + 0x0));
        u32 v0 = self->mUnk80;
        u64 m6;
        u64 m3;
        EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v0);
        if (!ent0) {
            m3 = 0x0;
        } else {
            u64 m1;
            u64 m0;
            u64 v1 = (u64)ent0;
            m0 = v1;
            m1 = m0;
            m3 = m1;
        }
        m6 = m3;
        u64 r4 = Fn_CastEntity6040DC(m6);
        u64 r5 = Fn_7100703E38(r4);
        u32 v4 = self->mUnkBC;
        new ((frame + 0x0)) Result(Fn_NodeMatrixA7714(r5, (u64)v4));
        u64 v5 = (u64)(s32)At<u32>(frame, 0x38);
        u64 m35;
        if ((u32)v5 == 0) {
            m35 = 0xFFFFFFFF;
        } else {
            u64 v6 = self->mUnk30;
            u64 t4 = (u64)(v5 << 2);
            f32 v7 = At<f32>(frame, 0xC);
            f32 v8 = At<f32>(frame, 0x1C);
            f32 v9 = At<f32>(frame, 0x2C);
            u64 v10 = At<u64>(frame, 0xD8);
            f32 v11 = At<f32>((void*)v6, 0x50);
            f32 t5 = v11 * v11;
            u64 m33;
            f32 l0 = t5;
            u64 l1 = t4;
            u64 l2 = 0xFFFFFFFF;
            u64 l3 = v10;
            for (;;) {
                u32 v12 = At<u32>((void*)l3, 0x0);
                f32 m28;
                u64 m29;
                if ((u32)(v12 + 0x1u) == 0) {
                    m28 = l0;
                    m29 = l2;
                } else {
                    u64 t6 = (u64)((u64)v12 & 0x1FFFFull);
                    u64 t8 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t6];
                    u64 v13 = At<u64>((void*)t8, 0x0);
                    f32 m25;
                    u64 m27;
                    if (v13 == 0) {
                        m25 = l0;
                        m27 = l2;
                    } else {
                        u32 v14 = At<u32>((void*)v13, 0x18);
                        f32 m21;
                        u64 m24;
                        if (v14 != v12) {
                            m21 = l0;
                            m24 = l2;
                        } else {
                            u32 v15 = (u32)At<u8>((void*)v13, 0x1C);
                            u32 t9 = (u32)(v15 & 0x6u);
                            f32 m17;
                            u64 m20;
                            if (t9 != 0x2u) {
                                m17 = l0;
                                m20 = l2;
                            } else {
                                u64 v16 = At<u64>((void*)v13, 0x20);
                                f32 m13;
                                u64 m16;
                                if (v16 == 0) {
                                    m13 = l0;
                                    m16 = l2;
                                } else {
                                    u32 v17 = (u32)At<u8>((void*)v16, 0x1C);
                                    u32 t10 = (u32)(v17 & 0xF8u);
                                    f32 m10;
                                    u64 m12;
                                    if (t10 != 0xD8u) {
                                        m10 = l0;
                                        m12 = l2;
                                    } else {
                                        u64 v18 = At<u64>((void*)v16, 0x38);
                                        f32 v19 = At<f32>((void*)v18, 0x3C);
                                        f32 v20 = At<f32>((void*)v18, 0x40);
                                        f32 v21 = At<f32>((void*)v18, 0x44);
                                        f32 t11 = v20 - v8;
                                        f32 t12 = v19 - v7;
                                        f32 t13 = v21 - v9;
                                        [[gnu::nodebug]] f32 t14 = t11 * t11;
                                        f32 t15 = __builtin_elementwise_fma(t12, t12, t14);
                                        f32 t16 = __builtin_elementwise_fma(t13, t13, t15);
                                        f32 m8;
                                        u64 m9;
                                        if (!(t16 < l0)) {
                                            m8 = l0;
                                            m9 = l2;
                                        } else {
                                            m8 = t16;
                                            m9 = (u64)v12;
                                        }
                                        m10 = m8;
                                        m12 = m9;
                                    }
                                    m13 = m10;
                                    m16 = m12;
                                }
                                m17 = m13;
                                m20 = m16;
                            }
                            m21 = m17;
                            m24 = m20;
                        }
                        m25 = m21;
                        m27 = m24;
                    }
                    m28 = m25;
                    m29 = m27;
                }
                u64 t17 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    f32 nl0 = m28;
                    u64 nl1 = t17;
                    u64 nl2 = m29;
                    u64 nl3 = (u64)(u64)(u8*)l3 + 0x4;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m33 = m29;
                    break;
                }
            }
            m35 = m33;
        }
        u32 v22 = self->mUnk94;
        if ((u32)m35 != v22) {
            if (!((u32)(v22 + 0x1u) == 0)) {
                u64 t18 = (u64)((u64)v22 & 0x1FFFFull);
                u64 t19 = (u64)((u64)(u64)a1 + (t18 << 4));
                u64 t20 = (u64)((u8*)t19) + 0x570160ull;
                u64 v23 = At<u64>((void*)t20, 0x0);
                if (!(v23 == 0)) {
                    u32 v24 = At<u32>((void*)v23, 0x18);
                    if (!(v24 != v22)) {
                        u32 v25 = (u32)At<u8>((void*)v23, 0x1C);
                        u32 t21 = (u32)(v25 & 0x6u);
                        if (!(t21 != 0x2u)) {
                            u64 v26 = At<u64>((void*)v23, 0x20);
                            if (!(v26 == 0)) {
                                u64 v27 = At<u64>((void*)v26, 0x38);
                                At<u32>(frame, 0x0) = v22;
                                At<u8>(frame, 0x34) = 0x1;
                                Fn_memcpy((frame + 0x4), v27, 0x30);
                                Fn_SendStateFrom(self, 0x97F151AA, a1, (frame + 0x0));
                            }
                        }
                    }
                }
            }
            self->mUnk94 = (u32)m35;
            if (!((u32)((u32)m35 + 0x1u) == 0)) {
                u32 t22 = (u32)((u32)m35 & 0x1FFFFu);
                u64 t23 = (u64)(((u64)t22 & 0xFFFFFFFF) << 4);
                u64 t24 = (u64)((u8*)a1 + 0x570160) + t23;
                u64 v28 = At<u64>((void*)t24, 0x0);
                if (!(v28 == 0)) {
                    u32 v29 = At<u32>((void*)v28, 0x18);
                    if (!(v29 != (u32)m35)) {
                        u32 v30 = (u32)At<u8>((void*)v28, 0x1C);
                        u32 t25 = (u32)(v30 & 0x6u);
                        if (!(t25 != 0x2u)) {
                            u64 v31 = At<u64>((void*)v28, 0x20);
                            if (!(v31 == 0)) {
                                u64 v32 = At<u64>((void*)v31, 0x38);
                                At<u32>(frame, 0x0) = (u32)m35;
                                At<u8>(frame, 0x34) = 0x1;
                                Fn_memcpy((frame + 0x4), v32, 0x30);
                                Fn_SendStateFrom(self, 0xA7C8AB73, a1, (frame + 0x0));
                                u64 t26 = (u64)(a1) + 0x6F0268ull;
                                u64 v33 = At<u64>((void*)t26, 0x0);
                                u64 v34 = At<u64>((void*)v33, 0x20);
                                if (!(v34 == 0)) {
                                    u64 r11 = Fn_7100810310(v34, a1);
                                    if (r11 == 0) {
                                        u64 r12 = Fn_FindEntity64F590(v34, a1);
                                        if (!(r12 == 0)) {
                                            u32 r13 = Fn_710064F51C(r12);
                                            if (!((((u32)r13 >> 0) & 1) == 0)) {
                                                u32 v35 = At<u32>((void*)r12, 0x104);
                                                if (!((u32)(v35 + 0x1u) == 0)) {
                                                    u64 t27 = (u64)((u64)v35 & 0x1FFFFull);
                                                    u64 t29 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t27];
                                                    u64 v36 = At<u64>((void*)t29, 0x0);
                                                    if (!(v36 == 0)) {
                                                        u32 v37 = At<u32>((void*)v36, 0x18);
                                                        if (!(v37 != v35)) {
                                                            u32 v38 = (u32)At<u8>((void*)v36, 0x1C);
                                                            u32 t30 = (u32)(v38 & 0x6u);
                                                            if (!(t30 != 0x2u)) {
                                                                u64 v39 = At<u64>((void*)v36, 0x20);
                                                                if (!(v39 == 0)) {
                                                                    u64 v40 = At<u64>((void*)v39, 0x38);
                                                                    u64 v41 = At<u64>((void*)v31, 0x38);
                                                                    f32 v42 = G_71013BEE0C;
                                                                    u32 r14 = Fn_Vec3NearlyEqual((u8*)v40 + 0x3C, (u8*)v41 + 0x3C, v42);
                                                                    if (!((((u32)r14 >> 0) & 1) == 0)) {
                                                                        Fn_SendStateFrom(self, 0x6D53D0A0, a1, (frame + 0x0));
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        u32 r16 = Fn_71008102F8(r11, a1);
                                        if ((((u32)r16 >> 0) & 1) == 0) {
                                            u64 r17 = Fn_FindEntity64F590(v34, a1);
                                            if (!(r17 == 0)) {
                                                u32 r18 = Fn_710064F51C(r17);
                                                if (!((((u32)r18 >> 0) & 1) == 0)) {
                                                    u32 v43 = At<u32>((void*)r17, 0x104);
                                                    if (!((u32)(v43 + 0x1u) == 0)) {
                                                        u64 t31 = (u64)((u64)v43 & 0x1FFFFull);
                                                        u64 t33 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t31];
                                                        u64 v44 = At<u64>((void*)t33, 0x0);
                                                        if (!(v44 == 0)) {
                                                            u32 v45 = At<u32>((void*)v44, 0x18);
                                                            if (!(v45 != v43)) {
                                                                u32 v46 = (u32)At<u8>((void*)v44, 0x1C);
                                                                u32 t34 = (u32)(v46 & 0x6u);
                                                                if (!(t34 != 0x2u)) {
                                                                    u64 v47 = At<u64>((void*)v44, 0x20);
                                                                    if (!(v47 == 0)) {
                                                                        u64 v48 = At<u64>((void*)v47, 0x38);
                                                                        u64 v49 = At<u64>((void*)v31, 0x38);
                                                                        f32 v50 = G_71013BEE0C;
                                                                        u32 r19 = Fn_Vec3NearlyEqual((u8*)v48 + 0x3C, (u8*)v49 + 0x3C, v50);
                                                                        if (!((((u32)r19 >> 0) & 1) == 0)) {
                                                                            Fn_SendStateFrom(self, 0x6D53D0A0, a1, (frame + 0x0));
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        } else {
                                            u32 v51 = At<u32>((void*)r11, 0xD4);
                                            if (!((u32)(v51 + 0x1u) == 0)) {
                                                u64 t35 = (u64)((u64)v51 & 0x1FFFFull);
                                                u64 t37 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t35];
                                                u64 v52 = At<u64>((void*)t37, 0x0);
                                                if (!(v52 == 0)) {
                                                    u32 v53 = At<u32>((void*)v52, 0x18);
                                                    if (!(v53 != v51)) {
                                                        u32 v54 = (u32)At<u8>((void*)v52, 0x1C);
                                                        u32 t38 = (u32)(v54 & 0x6u);
                                                        if (!(t38 != 0x2u)) {
                                                            u64 v55 = At<u64>((void*)v52, 0x20);
                                                            if (!(v55 == 0)) {
                                                                u64 v56 = At<u64>((void*)v55, 0x38);
                                                                u64 v57 = At<u64>((void*)v31, 0x38);
                                                                f32 v58 = G_71013BEE0C;
                                                                u32 r21 = Fn_Vec3NearlyEqual((u8*)v56 + 0x3C, (u8*)v57 + 0x3C, v58);
                                                                if (!((((u32)r21 >> 0) & 1) == 0)) {
                                                                    Fn_SendStateFrom(self, 0x6D53D0A0, a1, (frame + 0x0));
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
        u64 v59 = At<u64>(frame, 0xD0);
        u64 r23 = Fn_Free(v59);
        m214 = r23;
    }
    return m214;
}
