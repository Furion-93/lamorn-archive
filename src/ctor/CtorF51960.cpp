// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern const f32 G_71013BE478 __asm__("g_71013BE478");
extern const f32 G_71013BEB2C __asm__("g_71013BEB2C");
extern const f32 G_71013BED30 __asm__("g_71013BED30");
extern const u64 G_71013BFA88 __asm__("g_71013BFA88");
extern const u32 G_71013BFA90 __asm__("g_71013BFA90");
extern u8 G_71013BFA94[] __asm__("g_71013BFA94");
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71018DCBC8[] __asm__("g_71018DCBC8");
void Fn_710017316C(void*) __asm__("Fn_710017316C");
Result Fn_71001EC44C(void*) __asm__("Fn_71001EC44C");
Result Fn_71003B45D0() __asm__("Fn_71003B45D0");
Result Fn_71003C6BA0(void*) __asm__("Fn_71003C6BA0");
u64 Fn_7100507770() __asm__("Fn_7100507770");
void Fn_71005077B8(void*, void*) __asm__("Fn_71005077B8");
u64 Fn_7100763C90(u64, void*, u64, u64, void*) __asm__("Fn_7100763C90");
void Fn_Box5DA860_Extend(void*, void*) __asm__("_ZN9Box5DA8606ExtendEPK11Point5DA860");
f32 Fn_FastCos66BB40(f32) __asm__("_Z13FastCos66BB40f");
f32 Fn_FastSin6FEC20(f32) __asm__("_Z13FastSin6FEC20f");
Result Fn_MatrixFromColumns650EBC(void*, void*, void*, void*) __asm__("_Z23MatrixFromColumns650EBCPK4Vec3S1_S1_S1_");
Result Fn_Mtx34Mul5712F8(void*, void*) __asm__("_Z14Mtx34Mul5712F8RK5Mtx34S1_");
f32 Fn_RandomRangeF(u64, f32, f32) __asm__("_Z12RandomRangeFPjff");
void Fn_Segment1230FC_Set(void*, void*, void*, f32) __asm__("_ZN13Segment1230FC3SetERK11Vec3_1230FCS2_f");
u64 Fn_SendStateFrom(void*, u64, void*, void*) __asm__("_Z13SendStateFromP16CEntityComponent7StateIdP12StateContextP10SenderInfo");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct ObjF51960 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x50];
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u8 mPad98[0x8];
    u32 mUnkA0;  // 0xA0
    u32 mUnkA4;  // 0xA4
};

u64 Fn_7100F51960(ObjF51960* self, u8* a1) __asm__("Fn_7100F51960");

// 0x7100F51960
u64 Fn_7100F51960(ObjF51960* self, u8* a1) {
    alignas(4) u8 locC[0x154];
    u64 v0 = self->mUnk88;
    u64 m44;
    if (v0 == 0) {
        m44 = (u64)(u64)self;
    } else {
        u32 v1 = self->mUnkA0;
        u32 v2 = self->mUnkA4;
        u64 m37;
        if ((s32)v2 >= (s32)v1) {
            m37 = (u64)(u64)self;
        } else {
            u64 v3 = self->mUnk20;
            v4f t0 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            u64 v4 = At<u64>((void*)v3, 0x90);
            u64 v5 = self->mUnk30;
            u32 v6 = At<u32>((void*)v5, 0x28);
            u32 t1 = (u32)(v6 == 0 ? 0 : ((s32)v2 == (u32)1 << 31 && (s32)v6 == -1) ? (s32)v2 : (s32)v2 / (s32)v6);
            f32 t2 = (f32)(s32)v6;
            v4f t3 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2, vdupq_n_f32(0), 0), 0), t0, 0);
            v4f t4 = vcombine_f32(vget_low_f32(vrecpeq_f32(t3)), vdup_n_f32(0));
            u32 t5 = (u32)(v2 - t1 * v6);
            u64 t6 = (u64)(((u32)(t1 & 0x1u) == 0) ? 0x3Cull : 0x40ull);
            u64 t7 = (u64)((u8*)v5) + t6;
            f32 v7 = At<f32>((void*)t7, 0x0);
            f32 t8 = (f32)(s32)t5;
            u64 t9 = (u64)(((u32)(t5 & 0x1u) == 0) ? 0x44ull : 0x48ull);
            u64 t10 = (u64)((u8*)v5) + t9;
            f32 v8 = At<f32>((void*)t10, 0x0);
            f32 t11 = v7 + t8;
            f32 t12 = t11 + 0.5f;
            f32 t13 = t12 * vgetq_lane_f32(t4, 0);
            f32 t14 = (f32)(s32)t1;
            f32 t15 = __builtin_elementwise_fma(t13, 2.0f, -1.0f);
            f32 t16 = v8 + t14;
            f32 t17 = t16 + 0.5f;
            f32 v9 = At<f32>((void*)v5, 0x2C);
            f32 v10 = At<f32>((void*)v5, 0x30);
            f32 t18 = (f32)__builtin_bit_cast(s32, v9);
            v4f t19 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t18, vdupq_n_f32(0), 0), 0), t0, 0);
            v4f t20 = vcombine_f32(vget_low_f32(vrecpeq_f32(t19)), vdup_n_f32(0));
            f32 t21 = t17 * vgetq_lane_f32(t20, 0);
            f32 t22 = __builtin_elementwise_fma(t21, 2.0f, -1.0f);
            f32 r0 = Fn_RandomRangeF(v4, 0.0f, v10);
            f32 v11 = G_71013BEB2C;
            f32 v12 = G_71013BED30;
            f32 r1 = Fn_RandomRangeF(v4, v11, v12);
            f32 r2 = Fn_FastCos66BB40(r1);
            f32 t23 = __builtin_elementwise_fma(r0, r2, t15);
            At<f32>(locC, 0x14C) = t23;
            f32 r3 = Fn_FastSin6FEC20(r1);
            f32 t24 = __builtin_elementwise_fma(r0, r3, t22);
            At<f32>(locC, 0x150) = t24;
            if (!(t23 > 1.0f)) {
                if (!(!(t23 < -1.0f))) {
                    f32 t25 = t23 + 2.0f;
                    At<f32>(locC, 0x14C) = t25;
                }
            } else {
                f32 t26 = t23 + -2.0f;
                At<f32>(locC, 0x14C) = t26;
            }
            f32 m3;
            if (!(t24 > 1.0f)) {
                f32 m2;
                if (t24 < -1.0f) {
                    f32 t27 = t24 + 2.0f;
                    At<f32>(locC, 0x150) = t27;
                    m2 = t27;
                } else {
                    m2 = t24;
                }
                m3 = m2;
            } else {
                f32 t28 = t24 + -2.0f;
                At<f32>(locC, 0x150) = t28;
                m3 = t28;
            }
            u64 v13 = self->mUnk88;
            u64 v14 = self->mUnk20;
            u64 v15 = At<u64>((void*)v14, 0x38);
            u64 v16 = At<u64>((void*)v13, 0x0);
            u64 v17 = At<u64>((void*)v16, 0x18);
            ((void (*)(u64, u64, void*, f32, f32, f32))v17)(v13, v15, (u8*)v15 + 0x30, m3, 1.0f, JUNK_S(2));
            u64 v18 = self->mUnk88;
            u64 v19 = At<u64>((void*)v18, 0x0);
            u64 v20 = At<u64>((void*)v19, 0x38);
            Floats3f r5 = ((Floats3f (*)(u64, void*))v20)(v18, (locC + 0x14C));
            At<f32>(locC, 0x140) = r5.f0;
            At<f32>(locC, 0x144) = r5.f1;
            At<f32>(locC, 0x148) = r5.f2;
            Fn_Box5DA860_Extend((u8*)self + 0xA8, (locC + 0x140));
            Fn_memcpy((locC + 0x110), G_71013C0168, 0x30);
            u64 v21 = self->mUnk30;
            u32 v22 = (u32)At<u8>((void*)v21, 0x4E);
            u64 m5;
            if (v22 == 0) {
                m5 = v21;
            } else {
                f32 v23 = G_71013BE478;
                f32 r8 = Fn_RandomRangeF(v4, 0.0f, v23);
                At<f32>(locC, 0x0) = r8;
                new ((locC + 0x110)) Result(Fn_71001EC44C((locC + 0x0)));
                u64 v24 = self->mUnk30;
                m5 = v24;
            }
            u32 v25 = (u32)At<u8>((void*)m5, 0x4C);
            u64 m29;
            if (v25 == 0) {
                f32 v26 = At<f32>(locC, 0x140);
                f32 v27 = At<f32>(locC, 0x144);
                At<f32>(locC, 0x12C) = v27;
                At<f32>(locC, 0x11C) = v26;
                f32 v28 = At<f32>(locC, 0x148);
                At<f32>(locC, 0x13C) = v28;
                u32 v29 = self->mUnk18;
                At<u32>(locC, 0x0) = v29;
                At<u8>(locC, 0x34) = 0x1;
                Fn_memcpy((locC + 0x4), (locC + 0x110), 0x30);
                u64 r11 = Fn_SendStateFrom(self, 0x76689702, a1, (locC + 0x0));
                m29 = r11;
            } else {
                f32 v30 = At<f32>((void*)m5, 0x34);
                f32 v31 = At<f32>((void*)m5, 0x38);
                f32 v32 = At<f32>(locC, 0x140);
                f32 v33 = At<f32>(locC, 0x144);
                f32 v34 = At<f32>(locC, 0x148);
                f32 t29 = v31 * 0.0f;
                f32 t30 = v31 + v33;
                f32 t31 = t29 + v32;
                f32 t32 = t29 + v34;
                At<f32>(locC, 0xE0) = t31;
                At<f32>(locC, 0xE4) = t30;
                At<f32>(locC, 0xE8) = t32;
                Fn_Segment1230FC_Set((locC + 0x0), (locC + 0xE0), G_71013BFA94, v30);
                new ((locC + 0xFC)) Result(Fn_71003B45D0());
                At<u64>(locC, 0xE0) = 0xFFFFFFFF00000000;
                At<u64>(locC, 0xE8) = 0xFFFFFFFF;
                u64 v35 = G_71013BFA88;
                u32 v36 = G_71013BFA90;
                At<u64>(locC, 0xF0) = v35;
                At<u32>(locC, 0xF8) = v36;
                u8 t33 = __atomic_load_n((u8*)(G_71018DCBC8 + 0x10), __ATOMIC_ACQUIRE);
                if ((((u32)t33 >> 0) & 1) == 0) {
                    u64 r14 = Fn___cxa_guard_acquire(G_71018DCBC8 + 0x10);
                    if (!((u32)r14 == 0)) {
                        u64 r15 = Fn_7100507770();
                        At<u32>(locC, 0x98) = (u32)r15;
                        Fn_71005077B8(G_71018DCBC8, (locC + 0x98));
                        Fn___cxa_guard_release(G_71018DCBC8 + 0x10);
                    }
                }
                u64 v37 = self->mUnk90;
                u64 t34 = (u64)((v37 == 0x0ull) ? (u64)(u64)G_71018DCBC8 : v37);
                u64 v38 = At<u64>(a1, 0x6F02B8);
                u64 m12;
                if (v38 == 0) {
                    Fn_710017316C(a1);
                    u64 v39 = At<u64>(a1, 0x6F02B8);
                    m12 = v39;
                } else {
                    m12 = v38;
                }
                u64 r19 = Fn_7100763C90(m12, (locC + 0x0), t34, 0xFFFFFFFF, (locC + 0xE0));
                u64 m23;
                if ((u32)r19 == 0) {
                    u64 v40 = self->mUnk30;
                    u32 v41 = (u32)At<u8>((void*)v40, 0x4D);
                    u64 m17;
                    if (v41 != 0) {
                        m17 = r19;
                    } else {
                        f32 v42 = At<f32>(locC, 0x140);
                        f32 v43 = At<f32>(locC, 0x144);
                        At<f32>(locC, 0x12C) = v43;
                        At<f32>(locC, 0x11C) = v42;
                        f32 v44 = At<f32>(locC, 0x148);
                        At<f32>(locC, 0x13C) = v44;
                        u32 v45 = self->mUnk18;
                        At<u32>(locC, 0x0) = v45;
                        At<u8>(locC, 0x34) = 0x1;
                        Fn_memcpy((locC + 0x4), (locC + 0x110), 0x30);
                        u64 r21 = Fn_SendStateFrom(self, 0x76689702, a1, (locC + 0x0));
                        m17 = r21;
                    }
                    m23 = m17;
                } else {
                    f32 v46 = At<f32>(locC, 0xEC);
                    f32 v47 = At<f32>(locC, 0xF0);
                    f32 v48 = At<f32>(locC, 0x28);
                    f32 v49 = At<f32>(locC, 0x2C);
                    f32 v50 = At<f32>(locC, 0x24);
                    f32 v51 = At<f32>(locC, 0x4);
                    f32 v52 = At<f32>(locC, 0x8);
                    f32 v53 = At<f32>(locC, 0xF4);
                    f32 v54 = At<f32>(locC, 0xF8);
                    f32 t35 = v46 * v50;
                    f32 t36 = v46 * v48;
                    f32 t37 = v46 * v49;
                    f32 v55 = At<f32>(locC, 0x0);
                    f32 t38 = t35 + v55;
                    f32 t39 = t36 + v51;
                    f32 t40 = v47 * -0.0f;
                    f32 t41 = v54 * -0.0f;
                    f32 t42 = t37 + v52;
                    f32 t43 = __builtin_elementwise_fma(v53, 0.0f, t41);
                    f32 t44 = __builtin_elementwise_fma(v47, 0.0f, v53);
                    f32 t45 = t40 - v54;
                    At<f32>(locC, 0xD8) = t39;
                    At<f32>(locC, 0xDC) = t42;
                    f32 t46 = -(v47 * t45);
                    At<f32>(locC, 0xD0) = t44;
                    At<f32>(locC, 0xD4) = t38;
                    f32 t47 = -(v54 * t43);
                    f32 t48 = __builtin_elementwise_fma(-(t44), v47, -(t47));
                    f32 t49 = -(v53 * t44);
                    f32 t50 = __builtin_elementwise_fma(-(t45), v54, -(t49));
                    f32 t51 = __builtin_elementwise_fma(-(t43), v53, -(t46));
                    At<f32>(locC, 0xC8) = t43;
                    At<f32>(locC, 0xCC) = t45;
                    At<f32>(locC, 0x98) = t50;
                    At<f32>(locC, 0x9C) = t48;
                    At<f32>(locC, 0xA0) = t51;
                    new ((locC + 0x38)) Result(Fn_MatrixFromColumns650EBC((locC + 0x98), (locC + 0xF0), (locC + 0xC8), (locC + 0xD4)));
                    new ((locC + 0x68)) Result(Fn_71003C6BA0((locC + 0x38)));
                    new ((locC + 0x98)) Result(Fn_Mtx34Mul5712F8((locC + 0x68), (locC + 0x110)));
                    Fn_memcpy((locC + 0x110), (locC + 0x98), 0x30);
                    u32 v56 = self->mUnk18;
                    At<u32>(locC, 0x0) = v56;
                    At<u8>(locC, 0x34) = 0x1;
                    Fn_memcpy((locC + 0x4), (locC + 0x110), 0x30);
                    u64 r27 = Fn_SendStateFrom(self, 0x76689702, a1, (locC + 0x0));
                    m23 = r27;
                }
                m29 = m23;
            }
            u32 v57 = self->mUnkA4;
            u32 t52 = (u32)(v57 + 0x1u);
            self->mUnkA4 = t52;
            m37 = m29;
        }
        m44 = m37;
    }
    return m44;
}
