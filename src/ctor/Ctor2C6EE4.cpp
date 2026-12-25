// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE960[] __asm__("g_71013BE960");
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
Result Fn_71002C7420(u64, void*) __asm__("Fn_71002C7420");

struct Obj2C6EE4 {
    u8 mPad0[0xE4];
    u32 mUnkE4;  // 0xE4
    u8 mPadE8[0x164];
    u32 mUnk24C;  // 0x24C
    u64 mUnk250;  // 0x250
    u32 mUnk258;  // 0x258
    u8 mUnk25C;  // 0x25C
    u8 mPad25D[0x15F];
    u8 mUnk3BC;  // 0x3BC
    u8 mPad3BD[0x1A4];
    u8 mUnk561;  // 0x561
};

struct Ret2C6EE4 {
    u8 mPad0[0xC];
    u8 mUnk0C;  // 0x0C
    u8 mPadD[0xB];
};

Ret2C6EE4 Init2C6EE4(Obj2C6EE4* self, u8* a1);

// 0x71002C6EE4
Ret2C6EE4 Init2C6EE4(Obj2C6EE4* self, u8* a1) {
    alignas(16) u8 frame[0x10];
    Ret2C6EE4 ret;
    u32 v0 = (u32)self->mUnk561;
    ret.mUnk0C = 0x0;
    if (!(v0 != 0)) {
        u32 v1 = self->mUnk24C;
        if ((u32)(v1 + 0x1u) == 0) {
            u32 v2 = (u32)self->mUnk25C;
            if (v2 == 0) {
                u32 v3 = self->mUnkE4;
                EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v3, 0x8BB84EB1u);
                if (ent0) {
                    u64 v4 = (u64)ent0;
                    new ((frame + 0x0)) Result(Fn_71002C7420(v4, a1));
                    if (!((u64)(u64)((frame + 0x0)) == (u64)(u64)(&ret))) {
                        u32 v9 = (u32)At<u8>(frame, 0xC);
                        u32 m0;
                        if (v9 == 0) {
                            m0 = v9;  // cold
                        } else {
                            u64 v10 = At<u64>(frame, 0x0);
                            At<u64>(&ret, 0x0) = v10;
                            u32 v11 = At<u32>(frame, 0x8);
                            At<u32>(&ret, 0x8) = v11;
                            m0 = 0x1;
                        }
                        ret.mUnk0C = (u8)m0;
                    }
                }
            } else {
                u64 v12 = self->mUnk250;
                At<u64>(&ret, 0x0) = v12;
                u32 v13 = self->mUnk258;
                At<u32>(&ret, 0x8) = v13;
                ret.mUnk0C = 0x1;
            }
        } else {
            u64 t4 = (u64)((u64)v1 & 0x1FFFFull);
            u64 t6 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t4];
            u64 v14 = At<u64>((void*)t6, 0x0);
            if (v14 == 0) {
                u32 v15 = (u32)self->mUnk25C;
                if (v15 == 0) {
                    u32 v16 = self->mUnkE4;
                    EntityBase* ent1 = FindTypedEntityEven((EntityWorld*)a1, v16, 0x8BB84EB1u);
                    if (ent1) {
                        u64 v17 = (u64)ent1;
                        new ((frame + 0x0)) Result(Fn_71002C7420(v17, a1));
                        if (!((u64)(u64)((frame + 0x0)) == (u64)(u64)(&ret))) {
                            u32 v22 = (u32)At<u8>(frame, 0xC);
                            u32 m1;
                            if (v22 == 0) {
                                m1 = v22;
                            } else {
                                u64 v23 = At<u64>(frame, 0x0);
                                At<u64>(&ret, 0x0) = v23;
                                u32 v24 = At<u32>(frame, 0x8);
                                At<u32>(&ret, 0x8) = v24;
                                m1 = 0x1;
                            }
                            ret.mUnk0C = (u8)m1;
                        }
                    }
                } else {
                    u64 v25 = self->mUnk250;
                    At<u64>(&ret, 0x0) = v25;
                    u32 v26 = self->mUnk258;
                    At<u32>(&ret, 0x8) = v26;
                    ret.mUnk0C = 0x1;
                }
            } else {
                u32 v27 = At<u32>((void*)v14, 0x18);
                if (v27 != v1) {
                    u32 v28 = (u32)self->mUnk25C;
                    if (v28 == 0) {
                        u32 v29 = self->mUnkE4;
                        EntityBase* ent2 = FindTypedEntityEven((EntityWorld*)a1, v29, 0x8BB84EB1u);
                        if (ent2) {
                            u64 v30 = (u64)ent2;
                            new ((frame + 0x0)) Result(Fn_71002C7420(v30, a1));
                            if (!((u64)(u64)((frame + 0x0)) == (u64)(u64)(&ret))) {
                                u32 v35 = (u32)At<u8>(frame, 0xC);
                                u32 m2;
                                if (v35 == 0) {
                                    m2 = v35;
                                } else {
                                    u64 v36 = At<u64>(frame, 0x0);
                                    At<u64>(&ret, 0x0) = v36;
                                    u32 v37 = At<u32>(frame, 0x8);
                                    At<u32>(&ret, 0x8) = v37;
                                    m2 = 0x1;
                                }
                                ret.mUnk0C = (u8)m2;
                            }
                        }
                    } else {
                        u64 v38 = self->mUnk250;
                        At<u64>(&ret, 0x0) = v38;
                        u32 v39 = self->mUnk258;
                        At<u32>(&ret, 0x8) = v39;
                        ret.mUnk0C = 0x1;
                    }
                } else {
                    u32 v40 = (u32)At<u8>((void*)v14, 0x1C);
                    u32 t15 = (u32)(v40 & 0x6u);
                    if (t15 != 0x2u) {
                        u32 v41 = (u32)self->mUnk25C;
                        if (v41 == 0) {
                            u32 v42 = self->mUnkE4;
                            EntityBase* ent3 = FindTypedEntityEven((EntityWorld*)a1, v42, 0x8BB84EB1u);
                            if (ent3) {
                                u64 v43 = (u64)ent3;
                                new ((frame + 0x0)) Result(Fn_71002C7420(v43, a1));
                                if (!((u64)(u64)((frame + 0x0)) == (u64)(u64)(&ret))) {
                                    u32 v48 = (u32)At<u8>(frame, 0xC);
                                    u32 m3;
                                    if (v48 == 0) {
                                        m3 = v48;
                                    } else {
                                        u64 v49 = At<u64>(frame, 0x0);
                                        At<u64>(&ret, 0x0) = v49;
                                        u32 v50 = At<u32>(frame, 0x8);
                                        At<u32>(&ret, 0x8) = v50;
                                        m3 = 0x1;
                                    }
                                    ret.mUnk0C = (u8)m3;
                                }
                            }
                        } else {
                            u64 v51 = self->mUnk250;
                            At<u64>(&ret, 0x0) = v51;
                            u32 v52 = self->mUnk258;
                            At<u32>(&ret, 0x8) = v52;
                            ret.mUnk0C = 0x1;
                        }
                    } else {
                        u64 v53 = At<u64>((void*)v14, 0x20);
                        if (v53 != 0) {
                            u32 v54 = At<u32>((void*)v53, 0x18);
                            if ((u32)(v54 + 0x1u) == 0) {
                                u32 v55 = (u32)self->mUnk25C;
                                if (v55 == 0) {
                                    u32 v56 = self->mUnkE4;
                                    EntityBase* ent4 = FindTypedEntityEven((EntityWorld*)a1, v56, 0x8BB84EB1u);
                                    if (ent4) {
                                        u64 v57 = (u64)ent4;
                                        new ((frame + 0x0)) Result(Fn_71002C7420(v57, a1));
                                        if (!((u64)(u64)((frame + 0x0)) == (u64)(u64)(&ret))) {
                                            u32 v62 = (u32)At<u8>(frame, 0xC);
                                            u32 m4;
                                            if (v62 == 0) {
                                                m4 = v62;
                                            } else {
                                                u64 v63 = At<u64>(frame, 0x0);
                                                At<u64>(&ret, 0x0) = v63;
                                                u32 v64 = At<u32>(frame, 0x8);
                                                At<u32>(&ret, 0x8) = v64;
                                                m4 = 0x1;
                                            }
                                            ret.mUnk0C = (u8)m4;
                                        }
                                    }
                                } else {
                                    u64 v65 = self->mUnk250;
                                    At<u64>(&ret, 0x0) = v65;
                                    u32 v66 = self->mUnk258;
                                    At<u32>(&ret, 0x8) = v66;
                                    ret.mUnk0C = 0x1;
                                }
                            } else {
                                EntityBase* ent5 = FindAliveEntity((EntityWorld*)a1, v54);
                                if (ent5) {
                                    u64 v67 = (u64)ent5;
                                    u64 v70 = At<u64>((void*)v67, 0x20);
                                    if (!(v70 == 0)) {
                                        u64 v71 = At<u64>((void*)v70, 0x38);
                                        u32 v72 = (u32)self->mUnk3BC;
                                        f32 v73 = At<f32>((void*)v71, 0x3C);
                                        void* m5;
                                        void* m6;
                                        if (v72 != 0) {
                                            m5 = (u8*)self + 0x3B0;
                                            m6 = (u8*)self + 0x3B8;
                                        } else {
                                            m5 = G_71013BFA7C;
                                            m6 = (G_71013BFA7C + 0x8);
                                        }
                                        f32 v74 = At<f32>((void*)m5, 0x0);
                                        f32 t28 = v73 - v74;
                                        u32 t29 = __builtin_bit_cast(u32, t28);
                                        v4f m18;
                                        f32 m16;
                                        f32 m19;
                                        if ((u32)(0x7F800000u & (u32)~t29) == 0) {
                                            m18 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                            m16 = 0.0f;
                                            m19 = 0.0f;
                                        } else {
                                            f32 v75 = At<f32>((void*)v71, 0x44);
                                            f32 v76 = At<f32>((void*)m6, 0x0);
                                            f32 t30 = v75 - v76;
                                            u32 t31 = __builtin_bit_cast(u32, t30);
                                            v4f m13;
                                            f32 m11;
                                            f32 m14;
                                            if ((u32)(0x7F800000u & (u32)~t31) == 0) {
                                                m13 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                m11 = 0.0f;
                                                m14 = 0.0f;
                                            } else {
                                                f32 t32 = __builtin_elementwise_fma(t28, t28, 0.0f);
                                                f32 v77 = At<f32>(G_71013BE960, 0);
                                                f32 t33 = __builtin_elementwise_fma(t30, t30, t32);
                                                v4f m9;
                                                f32 m7;
                                                f32 m10;
                                                if (!(t33 >= v77)) {
                                                    m9 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                    m7 = 0.0f;
                                                    m10 = 0.0f;
                                                } else {
                                                    v4f t34 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t28, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                    f64 t35 = __builtin_bit_cast(f64, (u64)t31);
                                                    v4f t36 = vcombine_f32(vmul_f32(vget_low_f32(t34), vget_low_f32(t34)), vdup_n_f32(0));
                                                    v4f t37 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t35, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t34), 1));
                                                    v4f t38 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t35, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t35, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                    v4f t39 = vcombine_f32(vget_low_f32(vaddq_f32(t38, t36)), vdup_n_f32(0));
                                                    v4f t40 = vcombine_f32(vpadd_f32(vget_low_f32(t39), vget_low_f32(t39)), vdup_n_f32(0));
                                                    v4f t41 = vcombine_f32(vrsqrte_f32(vget_low_f32(t40)), vdup_n_f32(0));
                                                    v4f t42 = vcombine_f32(vmul_f32(vget_low_f32(t41), vget_low_f32(t41)), vdup_n_f32(0));
                                                    v4f t43 = vcombine_f32(vrsqrts_f32(vget_low_f32(t40), vget_low_f32(t42)), vdup_n_f32(0));
                                                    v4f t44 = vcombine_f32(vmul_f32(vget_low_f32(t41), vget_low_f32(t43)), vdup_n_f32(0));
                                                    v4f t45 = vcombine_f32(vmul_f32(vget_low_f32(t44), vget_low_f32(t44)), vdup_n_f32(0));
                                                    v4f t46 = vcombine_f32(vrsqrts_f32(vget_low_f32(t40), vget_low_f32(t45)), vdup_n_f32(0));
                                                    v4f t47 = vcombine_f32(vmul_f32(vget_low_f32(t44), vget_low_f32(t46)), vdup_n_f32(0));
                                                    v4f t48 = vmulxq_laneq_f32(t37, t47, 0);
                                                    f32 t49 = vgetq_lane_f32(t48, 2);
                                                    f32 t50 = vgetq_lane_f32(t48, 1);
                                                    m9 = t48;
                                                    m7 = t50;
                                                    m10 = t49;
                                                }
                                                m13 = m9;
                                                m11 = m7;
                                                m14 = m10;
                                            }
                                            m18 = m13;
                                            m16 = m11;
                                            m19 = m14;
                                        }
                                        At<f32>(&ret, 0x0) = vgetq_lane_f32(m18, 0);
                                        At<f32>(&ret, 0x4) = m16;
                                        At<f32>(&ret, 0x8) = m19;
                                        ret.mUnk0C = 0x1;
                                    }
                                }
                            }
                        } else {
                            u32 v78 = (u32)self->mUnk25C;
                            if (v78 == 0) {
                                u32 v79 = self->mUnkE4;
                                EntityBase* ent6 = FindTypedEntityEven((EntityWorld*)a1, v79, 0x8BB84EB1u);
                                if (ent6) {
                                    u64 v80 = (u64)ent6;
                                    new ((frame + 0x0)) Result(Fn_71002C7420(v80, a1));
                                    if (!((u64)(u64)((frame + 0x0)) == (u64)(u64)(&ret))) {
                                        u32 v85 = (u32)At<u8>(frame, 0xC);
                                        u32 m59;
                                        if (v85 == 0) {
                                            m59 = v85;
                                        } else {
                                            u64 v86 = At<u64>(frame, 0x0);
                                            At<u64>(&ret, 0x0) = v86;
                                            u32 v87 = At<u32>(frame, 0x8);
                                            At<u32>(&ret, 0x8) = v87;
                                            m59 = 0x1;
                                        }
                                        ret.mUnk0C = (u8)m59;
                                    }
                                }
                            } else {
                                u64 v88 = self->mUnk250;
                                At<u64>(&ret, 0x0) = v88;
                                u32 v89 = self->mUnk258;
                                At<u32>(&ret, 0x8) = v89;
                                ret.mUnk0C = 0x1;
                            }
                        }
                    }
                }
            }
        }
    }
    return ret;
}
