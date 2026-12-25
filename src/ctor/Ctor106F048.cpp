// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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

extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
extern u8 G_71013BFA88[] __asm__("g_71013BFA88") __attribute__((aligned(8)));
extern u8 G_71013BFA94[] __asm__("g_71013BFA94");
extern u8 G_71019769F0[] __asm__("g_71019769F0");
u64 Fn_7100122E90(u64, void*, void*, u64, void*) __asm__("Fn_7100122E90");
void Fn_710017316C(void*) __asm__("Fn_710017316C");
Result Fn_710020E140(void*, void*, u64, u32, f32, f32) __asm__("Fn_710020E140");
u64 Fn_7100295E70(void*) __asm__("Fn_7100295E70");
Result Fn_71003B45D0() __asm__("Fn_71003B45D0");
Result Fn_71003B8780(u64, u64, void*, u64) __asm__("Fn_71003B8780");
void Fn_71009E6370(u64, void*, u64, u64, void*) __asm__("Fn_71009E6370");
u64 Fn_7100E04B40(u64, u64) __asm__("Fn_7100E04B40");
u64 Fn_GetEntityParamId8217B0(u64, void*) __asm__("_Z22GetEntityParamId8217B0mP11EntityTable");
Result Fn_MatrixFromColumns650EBC(void*, void*, void*, void*) __asm__("_Z23MatrixFromColumns650EBCPK4Vec3S1_S1_S1_");
Result Fn_OffsetBox5B040C(void*, void*) __asm__("_Z15OffsetBox5B040CPK9Box5B040CPK11Vec3_5B040C");
Floats3f Fn_RotateVector(void*, void*) __asm__("_Z12RotateVectorPK8Matrix34PK7RotVec3");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
void Fn_Segment1230FC_Set(void*, void*, void*, f32) __asm__("_ZN13Segment1230FC3SetERK11Vec3_1230FCS2_f");
Floats3f Fn_TopCenterD5B894(void*) __asm__("_Z15TopCenterD5B894PK10Box_D5B894");
void Fn_TwoRefs5AD400_Release(void*) __asm__("_ZN13TwoRefs5AD4007ReleaseEv");
u64 Fn_Vec3NearlyEqual(void*, void*, f32) __asm__("_Z15Vec3NearlyEqualRK5Vec3fS1_f");

struct Obj106F048 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
};

struct Ret106F048 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    u8 mPadC[0x18];
    u8 mUnk24;  // 0x24
    u8 mPad25[0x3];
};

Ret106F048 Init106F048(Obj106F048* self, u8* a1, u8* a2, u8* a3, u32 a4, u32 a5, f32 f0, f32 f1);

// 0x710106F048
Ret106F048 Init106F048(Obj106F048* self, u8* a1, u8* a2, u8* a3, u32 a4, u32 a5, f32 f0, f32 f1) {
    alignas(16) u8 frame[0x310];
    Ret106F048 ret;
    u64 v0 = self->mUnk28;
    u64 v1 = self->mUnk18;
    void* m18;
    if ((v1 != 0x0ull) ? v0 != 0x0ull : 0) {
        m18 = a2;
    } else {
        u64 v2 = self->mUnk08;
        u64 v3 = At<u64>(a2, 0x0);
        u64 v4 = At<u64>(a1, 0x6F0288);
        u64 v5 = At<u64>(a1, 0x6F0290);
        new ((frame + 0x90)) Result(Fn_71003B8780(v4, v5, (u8*)v2 + 0x28, v3));
        u64 v6 = self->mUnk18;
        u64 v7 = At<u64>(frame, 0x90);
        if (v6 != v7) {
            u64 v8 = self->mUnk20;  // cold
            u32 m1;  // cold
            u32 t1 = __atomic_sub_fetch((u32*)((u8*)v8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
            m1 = t1;  // cold
            if ((s32)m1 <= (s32)0x0u) {  // cold
                u64 v9 = self->mUnk20;  // cold
                u64 v10 = At<u64>((void*)v9, 0x0);  // cold
                u64 v11 = At<u64>((void*)v10, 0x8);  // cold
                ((void (*)(u64))v11)(v9);  // cold
            }
            u64 v12 = At<u64>(frame, 0x90);  // cold
            u64 v13 = At<u64>(frame, 0x98);  // cold
            self->mUnk18 = v12;  // cold
            self->mUnk20 = v13;  // cold
            __atomic_add_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
        }
        u64 v14 = self->mUnk28;
        u64 v15 = At<u64>(frame, 0xA0);
        if (v14 != v15) {
            u64 v16 = self->mUnk30;  // cold
            u32 m7;  // cold
            u32 t9 = __atomic_sub_fetch((u32*)((u8*)v16 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
            m7 = t9;  // cold
            if ((s32)m7 <= (s32)0x0u) {  // cold
                u64 v17 = self->mUnk30;  // cold
                u64 v18 = At<u64>((void*)v17, 0x0);  // cold
                u64 v19 = At<u64>((void*)v18, 0x8);  // cold
                ((void (*)(u64))v19)(v17);  // cold
            }
            u64 v20 = At<u64>(frame, 0xA0);  // cold
            u64 v21 = At<u64>(frame, 0xA8);  // cold
            self->mUnk28 = v20;  // cold
            self->mUnk30 = v21;  // cold
            __atomic_add_fetch((u32*)((u8*)v21 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
        }
        Fn_TwoRefs5AD400_Release((frame + 0x90));
        m18 = a2;
    }
    new (&ret) Result(Fn_710020E140(a1, a3, (u64)(u32)a4, (u64)(u32)a5, f1, -1.0f));
    u32 v22 = (u32)ret.mUnk24;
    if (!(v22 == 0)) {
        u64 v23 = self->mUnk08;
        f32 v24 = At<f32>(G_71013BEE0C, 0);
        u64 r5 = Fn_Vec3NearlyEqual((u8*)v23 + 0x1C, G_71013BFA7C, v24);
        if (!((((u32)r5 >> 0) & 1) != 0)) {
            u64 r6 = Fn_7100295E70(m18);
            f32 v25 = ret.mUnk00;
            At<u32>(frame, 0x94) = 0x0;
            f32 v26 = At<f32>((void*)r6, 0xC);
            f32 t16 = v26 - v25;
            f32 v27 = ret.mUnk08;
            f32 v28 = At<f32>((void*)r6, 0x2C);
            At<f32>(frame, 0x90) = t16;
            f32 t17 = v28 - v27;
            At<f32>(frame, 0x98) = t17;
            Floats3f r7 = Fn_SafeNormalized((frame + 0x90));
            At<f32>(frame, 0x14) = r7.f0;
            At<f32>(frame, 0x18) = r7.f1;
            u64 v29 = At<u64>(G_71013BFA88, 0);
            At<f32>(frame, 0x1C) = r7.f2;
            f32 t18 = r7.f1 * -0.0f;
            f32 t19 = r7.f2 * -0.0f;
            At<u64>(frame, 0x48) = v29;
            u32 v30 = At<u32>(G_71013BFA88, 0x8);
            f32 t20 = __builtin_elementwise_fma(r7.f0, 0.0f, t19);
            f32 t21 = __builtin_elementwise_fma(r7.f1, 0.0f, -(r7.f0));
            f32 t22 = r7.f2 + t18;
            At<u32>(frame, 0x50) = v30;
            At<f32>(frame, 0x78) = t22;
            At<f32>(frame, 0x7C) = t20;
            At<f32>(frame, 0x80) = t21;
            new ((frame + 0x90)) Result(Fn_MatrixFromColumns650EBC((frame + 0x78), (frame + 0x48), (frame + 0x14), G_71013BFA7C));
            u64 v31 = self->mUnk08;
            Floats3f r9 = Fn_RotateVector((frame + 0x90), (u8*)v31 + 0x1C);
            f32 v32 = ret.mUnk00;
            f32 v33 = ret.mUnk04;
            f32 t23 = r9.f1 + v33;
            f32 t24 = v32 + r9.f0;
            ret.mUnk04 = t23;
            ret.mUnk00 = t24;
            f32 v34 = ret.mUnk08;
            f32 t25 = r9.f2 + v34;
            ret.mUnk08 = t25;
        }
        u64 v35 = self->mUnk18;
        if (!(v35 == 0)) {
            u64 v36 = self->mUnk28;
            if (!(v36 == 0)) {
                u64 v37 = At<u64>(a1, 0x6F02B8);
                u64 m23;
                if (v37 == 0) {
                    Fn_710017316C(a1);  // cold
                    u64 v38 = At<u64>(a1, 0x6F02B8);  // cold
                    m23 = v38;  // cold
                } else {
                    m23 = v37;
                }
                At<u32>(frame, 0x90) = 0x0;
                new ((frame + 0x78)) Result(Fn_OffsetBox5B040C(G_71019769F0, &ret));
                u64 v39 = self->mUnk18;
                Fn_71009E6370(m23, (frame + 0x78), 0xFFFFFFFF, v39, (frame + 0x90));
                u32 v40 = At<u32>(frame, 0x90);
                if (!(v40 == 0)) {
                    u64 v41 = At<u64>((void*)m18, 0x0);
                    u32 v42 = At<u32>(a3, 0x18);
                    u32 v43 = At<u32>((void*)v41, 0x18);
                    u64 l0 = (u64)(u64)(frame + 0x94);
                    for (;;) {
                        u64 r13 = Fn_7100E04B40(m23, l0);
                        u64 m43;
                        u64 m42;
                        if (r13 == 0) {
                            u32 v44 = At<u32>(frame, 0x90);
                            m43 = (u64)v44;
                            m42 = l0;
                        } else {
                            u32 v45 = At<u32>((void*)r13, 0x4);
                            u64 r14 = Fn_GetEntityParamId8217B0((u64)v45, (u8*)a1 + 0x38);
                            u32 v46 = At<u32>(frame, 0x90);
                            u64 m39;
                            u64 m37;
                            if ((u32)r14 == v42) {
                                u64 t26 = (u64)(s32)v46;
                                u64 t27 = (u64)(l0 - (u64)(u64)((frame + 0x94)));
                                u64 t28 = (u64)((u64)(u64)((frame + 0x94)) + (t26 << 2));
                                u64 t29 = (u64)((s64)t27 >> 2);
                                u64 m28;
                                if (t28 == (u64)((u64)l0 + 0x4)) {
                                    m28 = t29;
                                } else {
                                    u64 l1 = (u64)((u64)l0 + 0x4);
                                    u64 l2 = t29;
                                    for (;;) {
                                        u32 v47 = At<u32>((void*)l1, 0x0);
                                        u64 t30 = (u64)((u64)(u64)((frame + 0x90)) + (l2 << 2));
                                        At<u32>((void*)t30, 0x4) = v47;
                                        u64 v48 = (u64)(s32)At<u32>(frame, 0x90);
                                        u64 t31 = (u64)((u64)(u64)((frame + 0x94)) + (v48 << 2));
                                        if ((u64)((u64)l1 + 0x4) != t31) {
                                            u64 nl1 = (u64)((u64)l1 + 0x4);
                                            u64 nl2 = (u64)((u64)l2 + 0x1);
                                            l1 = nl1;
                                            l2 = nl2;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    m28 = (u64)((u64)l2 + 0x1);
                                }
                                At<u32>(frame, 0x90) = (u32)m28;
                                m39 = m28;
                                m37 = l0;
                            } else {
                                u64 m36;
                                u64 m34;
                                if ((u32)r14 == v43) {
                                    u64 t32 = (u64)(s32)v46;
                                    u64 t33 = (u64)(l0 - (u64)(u64)((frame + 0x94)));
                                    u64 t34 = (u64)((u64)(u64)((frame + 0x94)) + (t32 << 2));
                                    u64 t35 = (u64)((s64)t33 >> 2);
                                    u64 m33;
                                    if (t34 == (u64)((u64)l0 + 0x4)) {
                                        m33 = t35;
                                    } else {
                                        u64 l3 = (u64)((u64)l0 + 0x4);
                                        u64 l4 = t35;
                                        for (;;) {
                                            u32 v49 = At<u32>((void*)l3, 0x0);
                                            u64 t36 = (u64)((u64)(u64)((frame + 0x90)) + (l4 << 2));
                                            At<u32>((void*)t36, 0x4) = v49;
                                            u64 v50 = (u64)(s32)At<u32>(frame, 0x90);
                                            u64 t37 = (u64)((u64)(u64)((frame + 0x94)) + (v50 << 2));
                                            if ((u64)((u64)l3 + 0x4) != t37) {
                                                u64 nl3 = (u64)((u64)l3 + 0x4);
                                                u64 nl4 = (u64)((u64)l4 + 0x1);
                                                l3 = nl3;
                                                l4 = nl4;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                        m33 = (u64)((u64)l4 + 0x1);
                                    }
                                    At<u32>(frame, 0x90) = (u32)m33;
                                    m36 = m33;
                                    m34 = l0;
                                } else {
                                    m36 = (u64)v46;
                                    m34 = (u64)((u64)l0 + 0x4);
                                }
                                m39 = m36;
                                m37 = m34;
                            }
                            m43 = m39;
                            m42 = m37;
                        }
                        u64 t38 = (u64)((u64)(u64)((frame + 0x94)) + ((u64)(s32)(u32)m43 << 2));
                        if (m42 != t38) {
                            l0 = m42;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                new ((frame + 0x64)) Result(Fn_71003B45D0());
                At<u64>(frame, 0x48) = 0xFFFFFFFF00000000;
                At<u64>(frame, 0x50) = 0xFFFFFFFF;
                u64 v51 = At<u64>(G_71013BFA88, 0);
                At<u64>(frame, 0x58) = v51;
                u32 v52 = At<u32>(G_71013BFA88, 0x8);
                At<u32>(frame, 0x60) = v52;
                Floats3f r16 = Fn_TopCenterD5B894((frame + 0x78));
                At<f32>(frame, 0x8) = r16.f0;
                At<f32>(frame, 0xC) = r16.f1;
                At<f32>(frame, 0x10) = r16.f2;
                Fn_Segment1230FC_Set((frame + 0x14), (frame + 0x8), G_71013BFA94, 10.0f);
                u64 v53 = self->mUnk28;
                u64 r18 = Fn_7100122E90(m23, (frame + 0x90), (frame + 0x14), v53, (frame + 0x48));
                if (!((u32)r18 == 0)) {
                    f32 v54 = At<f32>(frame, 0x54);
                    f32 v55 = At<f32>(frame, 0x3C);
                    f32 v56 = At<f32>(frame, 0x40);
                    f32 t39 = v54 * v55;
                    f32 v57 = At<f32>(frame, 0x38);
                    f32 t40 = v54 * v57;
                    f32 v58 = At<f32>(frame, 0x18);
                    f32 v59 = At<f32>(frame, 0x1C);
                    f32 t41 = v54 * v56;
                    f32 v60 = At<f32>(frame, 0x14);
                    f32 t42 = t40 + v60;
                    f32 t43 = t39 + v58;
                    f32 t44 = t41 + v59;
                    ret.mUnk00 = t42;
                    ret.mUnk04 = t43;
                    ret.mUnk08 = t44;
                }
            }
        }
    }
    return ret;
}
