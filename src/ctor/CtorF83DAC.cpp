// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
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

extern const f32 G_71013BEE04 __asm__("g_71013BEE04");
extern u8 G_71013D0DDC[] __asm__("g_71013D0DDC");
u64 Fn_710072BA88(u64, void*, f32) __asm__("Fn_710072BA88");
u64 Fn_7100762C9C(u64, void*, u64, u64, f32, f32, f32, f32) __asm__("Fn_7100762C9C");
Result Fn_7100888FF0(u64, void*, void*, u64, f32, f32) __asm__("Fn_7100888FF0");
u64 Fn_AcceptedBy72669C(u64, u32, void*, u64) __asm__("_Z16AcceptedBy72669CP12Parent72669CiPv");
f32 Fn_AngleBetween(void*, void*) __asm__("_Z12AngleBetweenRK5Vec3fS1_");
Result Fn_IdItemGroups_Find(u64, void*) __asm__("_ZNK12IdItemGroups4FindEPKj");
Floats3f Fn_LocalPoint2BAD3C_WorldPoint(u64) __asm__("_ZNK16LocalPoint2BAD3C10WorldPointEv");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct ObjF83DAC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xA0];
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0x10];
    u32 mUnkDC;  // 0xDC
    u8 mPadE0[0x18];
    u64 mUnkF8;  // 0xF8
    u32 mUnk100;  // 0x100
    u8 mPad104[0x290];
    u32 mUnk394;  // 0x394
    u8 mPad398[0x11C];
    f32 mUnk4B4;  // 0x4B4
    u32 mUnk4B8;  // 0x4B8
};

u32 Fn_7100F83DAC(ObjF83DAC* self, u8* a1) __asm__("Fn_7100F83DAC");

// 0x7100F83DAC
u32 Fn_7100F83DAC(ObjF83DAC* self, u8* a1) {
    alignas(4) u8 loc14[0xBC];
    alignas(8) u8 loc8[0xC];
    u64 v0 = (u64)(s32)self->mUnk100;
    u64 v1 = self->mUnkF8;
    u64 t1 = (u64)&((Elem10*)((u8*)v1))[v0];
    u64 v2 = At<u64>((void*)t1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x0);
    u64 v4 = At<u64>((void*)v3, 0x188);
    u64 r0 = ((u64 (*)(u64))v4)(v2);
    u32 v5 = (u32)At<u8>((void*)r0, 0x76);
    u32 m39;
    if (v5 == 0) {
        m39 = 0x0;
    } else {
        u64 t2 = (u64)(a1) + 0x6F0260ull;
        u64 v6 = At<u64>((void*)t2, 0x0);
        u64 v7 = self->mUnk20;
        u64 v8 = At<u64>((void*)v7, 0x90);
        u32 v9 = At<u32>((void*)v8, 0xC);
        At<u32>(loc14, 0x1C) = v9;
        new ((loc14 + 0xAC)) Result(Fn_IdItemGroups_Find(v6, (loc14 + 0x1C)));
        u64 v10 = At<u64>(loc14, 0xAC);
        u32 m34;
        if (v10 == 0) {
            m34 = 0x0;
        } else {
            u32 v11 = self->mUnkDC;
            u64 m7;
            u64 m5;
            EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v11, 0xD0368513u);
            if (!ent0) {
                m5 = 0x0;
            } else {
                u64 m3;
                u64 m1;
                u64 m0;
                u64 v12 = (u64)ent0;
                m0 = v12;
                m1 = m0;
                m3 = m1;
                m5 = m3;
            }
            m7 = m5;
            u64 v17 = At<u64>((void*)m7, 0xA8);
            u32 v18 = self->mUnk394;
            u32 t7 = (u32)(v18 + 0x2u);
            u32 v19 = At<u32>((void*)v17, 0x18);
            u32 m31;
            if ((s32)v19 < (s32)t7) {
                m31 = 0x0;
            } else {
                u64 v20 = self->mUnk20;
                u32 t8 = (u32)(v18 + 0x1u);
                u64 v21 = At<u64>((void*)v20, 0x38);
                f32 v22 = At<f32>((void*)v21, 0x3C);
                f32 v23 = At<f32>((void*)v21, 0x40);
                f32 v24 = At<f32>((void*)v21, 0x44);
                u64 t9 = (u64)(v17 + (u64)(s64)(s32)t8 * (u64)(s64)(s32)0x58u);
                u64 t10 = (u64)(t9 + 0x20ull);
                Floats3f r3 = Fn_LocalPoint2BAD3C_WorldPoint(t10);
                f32 t11 = r3.f0 - v22;
                f32 t12 = r3.f2 - v24;
                At<u32>(loc14, 0xA4) = 0x0;
                At<f32>(loc14, 0xA0) = t11;
                f32 t13 = __builtin_elementwise_fma(t11, t11, 0.0f);
                At<f32>(loc14, 0xA8) = t12;
                f32 t14 = __builtin_elementwise_fma(t12, t12, t13);
                u32 m28;
                if (t14 < 4.0f) {
                    m28 = 0x0;
                } else {
                    u64 v25 = self->mUnk20;
                    At<u32>(loc14, 0x20) = 0x0;
                    u64 v26 = At<u64>((void*)v25, 0x38);
                    f32 v27 = At<f32>((void*)v26, 0x8);
                    At<f32>(loc14, 0x1C) = v27;
                    f32 v28 = At<f32>((void*)v26, 0x28);
                    At<f32>(loc14, 0x24) = v28;
                    Floats3f r4 = Fn_SafeNormalized((loc14 + 0x1C));
                    At<f32>(loc14, 0x94) = r4.f0;
                    At<f32>(loc14, 0x98) = r4.f1;
                    At<f32>(loc14, 0x9C) = r4.f2;
                    f32 r5 = Fn_AngleBetween((loc14 + 0x94), (loc14 + 0xA0));
                    u64 v29 = self->mUnkF8;
                    f32 v30 = G_71013BEE04;
                    f32 t15 = r5 * v30;
                    u64 v31 = (u64)(s32)self->mUnk100;
                    f32 t17 = t15 * 360.0f;
                    self->mUnk4B4 = t17;
                    u64 t18 = (u64)&((Elem10*)((u8*)v29))[v31];
                    u64 v32 = At<u64>((void*)t18, 0x0);
                    u64 v33 = At<u64>((void*)v32, 0x0);
                    u64 v34 = At<u64>((void*)v33, 0x188);
                    u64 r6 = ((u64 (*)(u64, f32, f32))v34)(v32, t15, 360.0f);
                    f32 v35 = At<f32>((void*)r6, 0x68);
                    u32 m24;
                    if (!(t17 < v35)) {
                        u64 v36 = (u64)(s32)self->mUnk100;
                        u64 v37 = self->mUnkF8;
                        u64 t20 = (u64)&((Elem10*)((u8*)v37))[v36];
                        u64 v38 = At<u64>((void*)t20, 0x0);
                        u64 v39 = At<u64>((void*)v38, 0x0);
                        u64 v40 = At<u64>((void*)v39, 0x188);
                        u64 r7 = ((u64 (*)(u64, f32))v40)(v38, v35);
                        f32 v41 = At<f32>((void*)v26, 0xC);
                        f32 v42 = At<f32>((void*)v26, 0x1C);
                        At<f32>(loc14, 0x1C) = v41;
                        At<f32>(loc14, 0x20) = v42;
                        f32 v43 = At<f32>((void*)r7, 0x6C);
                        f32 v44 = At<f32>((void*)v26, 0x2C);
                        u64 v45 = At<u64>(loc14, 0x94);
                        u32 v46 = At<u32>(loc14, 0x9C);
                        At<u64>(loc14, 0x84) = v45;
                        At<u32>(loc14, 0x8C) = v46;
                        At<f32>(loc14, 0x24) = v44;
                        u64 v47 = At<u64>((void*)m7, 0xA8);
                        new ((loc14 + 0x64)) Result(Fn_7100888FF0(v47, (loc14 + 0x1C), (loc14 + 0x84), 0x1, v43, v43));
                        u32 v48 = (u32)At<u8>(loc14, 0x80);
                        u32 m20;
                        if (v48 == 0) {
                            m20 = 0x0;
                        } else {
                            u32 v49 = (u32)At<u8>(loc14, 0x7C);  // cold
                            u32 m16;  // cold
                            if (v49 != 0) {  // cold
                                m16 = 0x0;
                            } else {  // cold
                                f32 v50 = At<f32>(loc14, 0xA0);
                                f32 v51 = At<f32>(loc14, 0xA4);
                                self->mUnk4B8 = 0x1;
                                u64 v52 = self->mUnk20;
                                u64 v53 = At<u64>((void*)v52, 0x38);
                                f32 v54 = At<f32>((void*)v53, 0x10);
                                f32 v55 = At<f32>((void*)v53, 0x0);
                                f32 v56 = At<f32>((void*)v53, 0x20);
                                f32 t21 = v54 * v51;
                                f32 v57 = At<f32>(loc14, 0xA8);
                                f32 t22 = __builtin_elementwise_fma(v55, v50, t21);
                                f32 t23 = __builtin_elementwise_fma(v56, v57, t22);
                                if (!(!(t23 < 0.0f))) {
                                    self->mUnk4B8 = 0x2;
                                }
                                u32 v58 = self->mUnkC8;
                                u64 t24 = (u64)((u64)v58 & 0x1FFFFull);
                                u64 t26 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t24];
                                u64 v59 = At<u64>((void*)t26, 0x0);
                                u64 v60 = At<u64>((void*)v59, 0x0);
                                u64 v61 = At<u64>((void*)v60, 0x10);
                                ((void (*)(u64, f32, f32, f32, f32, f32, f32, f32))v61)(v59, t23, v57, v56, v50, v51, JUNK_S(5), t21);
                                u64 v62 = At<u64>((void*)v59, 0x2E8);
                                f32 v63 = self->mUnk4B4;
                                u64 v64 = At<u64>((void*)v62, 0x0);
                                At<u64>(loc14, 0x1C) = 0x8163762FC;
                                At<f32>(loc14, 0x2C) = v63;
                                At<u32>(loc14, 0x38) = 0x4;
                                u64 v65 = (u64)(s32)At<u32>((void*)v64, 0x4E0);
                                u64 t27 = (u64)(G_71013D0DDC) + (v65 << 2);
                                u32 v66 = At<u32>((void*)t27, 0x0);
                                u32 v67 = self->mUnk4B8;
                                At<u32>(loc14, 0x24) = v67;
                                At<u32>(loc14, 0x28) = 0x4;
                                At<u32>(loc14, 0x30) = 0x2;
                                At<u32>(loc14, 0x34) = v66;
                                u32 v68 = self->mUnkC8;
                                At<u64>(loc14, 0x3C) = 0xFFFFFFFFFFFFFFFF;
                                At<u64>(loc14, 0x44) = 0xFFFFFFFFFFFFFFFF;
                                At<u64>(loc14, 0x5C) = 0xFFFFFFFFFFFFFFFF;
                                At<u64>(loc14, 0x4C) = 0xFFFFFFFFFFFFFFFF;
                                At<u64>(loc14, 0x54) = 0xFFFFFFFFFFFFFFFF;
                                u64 t28 = (u64)((u64)v68 & 0x1FFFFull);
                                u64 t30 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t28];
                                u64 v69 = At<u64>((void*)t30, 0x0);
                                u64 v70 = At<u64>((void*)v69, 0x0);
                                u64 v71 = At<u64>((void*)v70, 0x10);
                                Floats4f r10 = ((Floats4f (*)(u64, f32))v71)(v69, v63);
                                u64 v72 = At<u64>((void*)v69, 0x2E8);
                                u64 v73 = At<u64>((void*)v72, 0x0);
                                u64 v74 = At<u64>((void*)v73, 0x8);
                                u64 r11 = Fn_7100762C9C(v74, (loc14 + 0x1C), v10, 0xFFFFFFFF, r10.f0, r10.f1, r10.f2, r10.f3);
                                u64 t31 = (u64)(r11 >> 32);
                                u32 m15;
                                if ((u32)((u32)t31 + 0x1u) == 0) {
                                    m15 = 0x0;
                                } else {
                                    u64 r12 = Fn_AcceptedBy72669C(v74, (u32)t31, (loc14 + 0x0), 0x0);
                                    u32 m12;
                                    if (r12 == 0) {
                                        m12 = 0x0;
                                    } else {
                                        f32 v75 = At<f32>((void*)r12, 0x10);
                                        f32 v76 = At<f32>((void*)r12, 0x14);
                                        f32 v77 = At<f32>((void*)r12, 0x18);
                                        f32 t32 = v23 + v76;
                                        u64 v78 = At<u64>((void*)m7, 0xA8);
                                        f32 t33 = v22 + v75;
                                        f32 t34 = v24 + v77;
                                        At<f32>(loc8, 0x0) = t33;
                                        At<f32>(loc8, 0x4) = t32;
                                        At<f32>(loc8, 0x8) = t34;
                                        u64 r13 = Fn_710072BA88(v78, (loc8 + 0x0), 1.0f);
                                        u32 t35 = (u32)(((u32)r13 == 0x0u) ? 1 : 0);
                                        m12 = t35;
                                    }
                                    m15 = m12;
                                }
                                m16 = m15;
                            }
                            m20 = m16;  // cold
                        }
                        m24 = m20;
                    } else {
                        m24 = 0x0;
                    }
                    m28 = m24;
                }
                m31 = m28;
            }
            m34 = m31;
        }
        u64 v79 = At<u64>(loc14, 0xB4);
        u32 m38;
        for (;;) {
            u32 t36 = __atomic_load_n((u32*)((u8*)v79 + 0x8), __ATOMIC_ACQUIRE);
            u32 t37 = (u32)(t36 - 0x1u);
            u32 t38 = t36;
            u32 t39 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v79 + 0x8), &t38, t37, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t39 != 0) {
                continue;
            } else {
                m38 = t37;
                break;
            }
        }
        if (!((s32)m38 > (s32)0x0u)) {
            u64 v80 = At<u64>(loc14, 0xB4);
            u64 v81 = At<u64>((void*)v80, 0x0);
            u64 v82 = At<u64>((void*)v81, 0x8);
            ((void (*)(u64, u64, f32, f32, f32))v82)(v80, JUNK_X(1), JUNK_S(0), JUNK_S(1), JUNK_S(2));
        }
        m39 = m34;
    }
    return m39;
}
