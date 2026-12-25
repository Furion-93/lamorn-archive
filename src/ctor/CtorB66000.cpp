// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE600[] __asm__("g_71013BE600") __attribute__((aligned(8)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
void Fn_71004ED474(u64, f32) __asm__("Fn_71004ED474");
u64 Fn_71007C0AA8(u64) __asm__("Fn_71007C0AA8");
u64 Fn_7100B663C0(void*, void*, u64, void*) __asm__("Fn_7100B663C0");
u64 Fn_7100F83384(u64, void*, void*) __asm__("Fn_7100F83384");
Result Fn_7100F85F08(u64) __asm__("Fn_7100F85F08");
u64 Fn_CastEntity575D28(u64) __asm__("_Z16CastEntity575D28P10EntityBase");
u64 Fn_FindLinkedKind5ADAFC(u64, void*) __asm__("_Z20FindLinkedKind5ADAFCP17HandleOwner5ADAFCP11EntityWorld");
void Fn_NormalizeInPlace66BAEC(void*) __asm__("_Z22NormalizeInPlace66BAECP9AudioVec3");
Floats4f Fn_ParamSize2A1930(void*, u64, u32) __asm__("_Z15ParamSize2A1930P11EntityWorldPK12Params2A1930i");
void Fn_TargetPointOwner_SetTarget(u64, void*) __asm__("_ZN16TargetPointOwner9SetTargetERK6Point3");

struct ObjB66000 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xB8];
    u32 mUnkE0;  // 0xE0
    u32 mUnkE4;  // 0xE4
    u32 mUnkE8;  // 0xE8
    u32 mUnkEC;  // 0xEC
    u8 mPadF0[0x70];
    u64 mUnk160;  // 0x160
    u64 mUnk168;  // 0x168
    u64 mUnk170;  // 0x170
    u64 mUnk178;  // 0x178
    u8 mPad180[0x60];
    u32 mUnk1E0;  // 0x1E0
    u8 mPad1E4[0x1AC];
    u64 mUnk390;  // 0x390
    u8 mPad398[0x230];
    f32 mUnk5C8;  // 0x5C8
    u8 mPad5CC[0x1];
    u8 mUnk5CD;  // 0x5CD
};

void Fn_7100B66000(ObjB66000* self, u8* a1, f32 f0) __asm__("Fn_7100B66000");

// 0x7100B66000
void Fn_7100B66000(ObjB66000* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x20];
    u32 v0 = self->mUnkE8;
    if (!((u32)(v0 + 0x1u) == 0)) {
        u32 v1 = self->mUnkE4;
        if (!((u32)(v1 + 0x1u) == 0)) {
            u32 v2 = self->mUnkE0;
            u64 t0 = (u64)((u64)v2 & 0x1FFFFull);
            u64 t1 = (u64)(t0 << 4);
            u64 t2 = (u64)((u8*)a1 + 0x570160) + t1;
            u64 v3 = At<u64>((void*)t2, 0x0);
            u64 v4 = At<u64>((void*)v3, 0x0);
            u64 v5 = At<u64>((void*)v4, 0x10);
            ((void (*)(u64))v5)(v3);
            u64 r1 = Fn_FindLinkedKind5ADAFC(v3, a1);
            if (!(r1 == 0)) {
                u32 v6 = self->mUnk1E0;
                if (v6 != 0) {
                    u32 t3 = (u32)(v6 - 0x1u);
                    u64 v7 = self->mUnk390;
                    u64 t4 = (u64)((u64)(s64)(s32)t3 * (u64)(s64)(s32)0x28u);
                    u64 t5 = (u64)((u8*)v7) + t4;
                    u64 v8 = At<u64>((void*)t5, 0x0);
                    if (!(v8 == 0)) {
                        u64 v9 = self->mUnk20;
                        u64 v10 = At<u64>((void*)v9, 0x38);
                        u64 v11 = At<u64>((void*)v8, 0x0);
                        u64 v12 = At<u64>((void*)v11, 0x100);
                        Floats4f r2 = ((Floats4f (*)(u64))v12)(v8);
                        Floats4f r3 = Fn_ParamSize2A1930(a1, r1, 0x0);
                        u64 v13 = self->mUnk160;
                        u64 v14 = self->mUnk168;
                        u64 v15 = self->mUnk170;
                        u64 m6;
                        u64 m12;
                        u64 m9;
                        u32 m14;
                        if (v13 != 0) {
                            u64 t6 = (u64)(v15 & 0x1ull);
                            m6 = t6;
                            goto tail0;
                        } else {
                            u64 t7 = (u64)(v15 & 0x1ull);
                            u64 t8 = (u64)(t7 | v14);
                            u32 t9 = (u32)(((v15 != 0x0ull) ? t8 == 0x0ull : 1) ? 1 : 0);
                            if (v14 != 0) {
                                m6 = t7;
                                goto tail0;
                            } else {
                                if (t9 == 0) {
                                    m6 = t7;
                                    goto tail0;
                                } else {
                                    u64 v16 = self->mUnk178;
                                    if (v16 != 0) {
                                        m6 = t7;
                                        goto tail0;
                                    } else {
                                        u32 v17 = self->mUnkEC;  // cold
                                        u64 m3;  // cold
                                        if ((u32)(v17 + 0x1u) == 0) {  // cold
                                            goto tail10;
                                        }
                                        {
                                            EntityBase* ent0 = FindAliveEntity((EntityWorld*)a1, v17);
                                            if (!ent0) {
                                                goto tail10;
                                            } else {
                                                u64 v18 = (u64)ent0;
                                                m3 = v18;
                                                goto tail12;
                                            }
                                        }
                                        tail10:;  // cold
                                        {
                                            m3 = 0x0;
                                        }
                                        tail12:;  // cold
                                        u64 r4 = Fn_CastEntity575D28(m3);  // cold
                                        if (r4 == 0) {  // cold
                                            goto tail4;
                                        } else {  // cold
                                            new ((frame + 0x0)) Result(Fn_7100F85F08(r4));
                                            goto tail2;
                                        }
                                    }
                                }
                            }
                        }
                        tail0:;
                        {
                            u64 t14 = (u64)(v13 + (u64)((s64)v15 >> 1));
                            u64 m8;
                            if (m6 == 0) {
                                m8 = v14;
                            } else {
                                u64 v21 = At<u64>((void*)t14, 0x0);
                                u64 t15 = (u64)((u8*)v21) + v14;
                                u64 v22 = At<u64>((void*)t15, 0x0);
                                m8 = v22;
                            }
                            m12 = m8;
                            m9 = t14;
                            goto tail1;
                        }
                        tail1:;
                        {
                            new ((frame + 0x0)) Result(((Result (*)(u64, void*))m12)(m9, a1));
                            goto tail2;
                        }
                        tail2:;
                        {
                            u32 v23 = (u32)At<u8>(frame, 0xC);
                            u32 m13;
                            if (v23 != 0) {
                                u64 v24 = At<u64>(frame, 0x0);
                                At<u64>(frame, 0x10) = v24;
                                u32 v25 = At<u32>(frame, 0x8);
                                At<u32>(frame, 0x18) = v25;
                                m13 = 0x1;
                            } else {
                                m13 = v23;
                            }
                            m14 = m13;
                            goto tail3;
                        }
                        tail3:;
                        {
                            At<u8>(frame, 0x1C) = (u8)m14;
                            if (m14 == 0) {
                                goto tail4;
                            }
                            goto tail14;
                        }
                        tail4:;
                        {
                            u64 v26 = At<u64>((void*)r1, 0x38);
                            At<u32>(frame, 0x4) = 0x0;
                            f32 v27 = At<f32>((void*)v10, 0x3C);
                            f32 v28 = At<f32>((void*)v26, 0x3C);
                            f32 v29 = At<f32>((void*)v26, 0x44);
                            f32 t16 = v27 - v28;
                            f32 v30 = At<f32>((void*)v10, 0x44);
                            u32 t17 = __builtin_bit_cast(u32, t16);
                            f32 t18 = v30 - v29;
                            At<f32>(frame, 0x0) = t16;
                            At<f32>(frame, 0x8) = t18;
                            if ((u32)(0x7F800000u & (u32)~t17) == 0) {
                                goto tail5;
                            }
                            u32 t19 = __builtin_bit_cast(u32, t18);
                            u32 t20 = (u32)(t19 & 0x7F800000u);
                            if (t20 == 0x7F800000u) {
                                goto tail5;
                            }
                            f32 t21 = __builtin_elementwise_fma(t16, t16, 0.0f);
                            f32 t22 = __builtin_elementwise_fma(t18, t18, t21);
                            f32 v31 = At<f32>(G_71013BE960, 0);
                            if (!(t22 >= v31)) {
                                goto tail5;
                            }
                            goto tail6;
                        }
                        tail5:;
                        {
                            u64 v32 = self->mUnk20;
                            u64 v33 = At<u64>((void*)v32, 0x38);
                            f32 v34 = At<f32>((void*)v33, 0x8);
                            f32 v35 = At<f32>((void*)v33, 0x28);
                            f32 t23 = -(v34);
                            f32 t24 = -(v35);
                            At<f32>(frame, 0x0) = t23;
                            At<f32>(frame, 0x8) = t24;
                            goto tail6;
                        }
                        tail6:;
                        {
                            Fn_NormalizeInPlace66BAEC((frame + 0x0));
                            f32 t25 = r2.f0 + r3.f0;
                            f32 v36 = At<f32>(frame, 0x0);
                            f32 v37 = At<f32>(frame, 0x4);
                            f32 v38 = At<f32>(frame, 0x8);
                            f32 t26 = t25 * v36;
                            u64 v39 = At<u64>((void*)r1, 0x38);
                            f32 t27 = t25 * v37;
                            f32 t28 = t25 * v38;
                            f32 v40 = At<f32>((void*)v39, 0x3C);
                            f32 v41 = At<f32>((void*)v39, 0x40);
                            f32 t29 = t26 + v40;
                            f32 v42 = At<f32>((void*)v39, 0x44);
                            f32 t30 = t27 + v41;
                            At<u8>(frame, 0x1C) = 0x1;
                            f32 t31 = t28 + v42;
                            At<f32>(frame, 0x10) = t29;
                            At<f32>(frame, 0x14) = t30;
                            At<f32>(frame, 0x18) = t31;
                            goto tail14;
                        }
                        tail14:;
                        Fn_7100B663C0(self, a1, r1, (frame + 0x10));
                        u32 v43 = (u32)At<u8>(frame, 0x1C);
                        if (!(v43 == 0)) {
                            u64 v44 = self->mUnk20;
                            f32 v45 = At<f32>(frame, 0x10);
                            f32 v46 = At<f32>(frame, 0x14);
                            u64 v47 = At<u64>((void*)v44, 0x38);
                            f32 v48 = At<f32>((void*)v47, 0x3C);
                            f32 v49 = At<f32>((void*)v47, 0x40);
                            f32 t32 = v49 - v46;
                            f32 v50 = At<f32>(frame, 0x18);
                            f32 t33 = v48 - v45;
                            f32 v51 = At<f32>((void*)v47, 0x44);
                            f32 t34 = t32 * t32;
                            f32 v52 = self->mUnk5C8;
                            f32 t35 = v51 - v50;
                            f32 t36 = __builtin_elementwise_fma(t33, t33, t34);
                            f32 t38 = __builtin_elementwise_fma(t35, t35, t36);
                            f32 v53 = At<f32>(G_71013BE600, 0);
                            u32 v54 = self->mUnkE4;
                            f32 t39 = 0.0f;
                            if (!((!(t38 <= v53))))  // warm 100
                                t39 = (f32)(v52 + f0);  // warm 100
                            self->mUnk5C8 = t39;
                            u64 m28;
                            if ((u32)(v54 + 0x1u) == 0) {
                                goto tail17;
                            }
                            {
                                u64 t40 = (u64)((u64)v54 & 0x1FFFFull);
                                u64 t41 = (u64)(t40 << 4);
                                u64 t42 = (u64)((u8*)a1 + 0x570160) + t41;
                                u64 v55 = At<u64>((void*)t42, 0x0);
                                if (v55 == 0) {
                                    goto tail17;
                                }
                                u32 v56 = At<u32>((void*)v55, 0x18);
                                if (v56 != v54) {
                                    goto tail17;
                                }
                                u32 v57 = (u32)At<u8>((void*)v55, 0x1C);
                                u32 t43 = (u32)(v57 & 0x6u);
                                if (t43 != 0x2u) {
                                    goto tail17;
                                }
                                m28 = v55;
                                goto tail19;
                            }
                            tail17:;
                            {
                                m28 = 0x0;
                            }
                            tail19:;
                            u64 r9 = Fn_71007C0AA8(m28);
                            Fn_TargetPointOwner_SetTarget(r9, (frame + 0x10));
                            Fn_71004ED474(r9, 0.0f);
                            u32 v58 = self->mUnkE8;
                            u64 t44 = (u64)((u64)v58 & 0x1FFFFull);
                            u64 t45 = (u64)(t44 << 4);
                            u64 t46 = (u64)((u8*)a1 + 0x570160) + t45;
                            u64 v59 = At<u64>((void*)t46, 0x0);
                            u64 v60 = At<u64>((void*)v59, 0x0);
                            u64 v61 = At<u64>((void*)v60, 0x10);
                            ((void (*)(u64))v61)(v59);
                            u32 v62 = self->mUnkE0;
                            u64 t47 = (u64)((u64)v62 & 0x1FFFFull);
                            u64 v63 = At<u64>((void*)v59, 0xA8);
                            u64 t48 = (u64)(t47 << 4);
                            u64 t49 = (u64)((u8*)a1 + 0x570160) + t48;
                            u64 v64 = At<u64>((void*)t49, 0x0);
                            u64 v65 = At<u64>((void*)v64, 0x0);
                            u64 v66 = At<u64>((void*)v65, 0x10);
                            Floats4f r13 = ((Floats4f (*)(u64))v66)(v64);
                            u64 xj13_0 = JUNK_X(0);
                            u32 v67 = At<u32>((void*)v64, 0x120);
                            At<u32>((void*)v63, 0xBF8) = v67;
                            u32 v68 = (u32)self->mUnk5CD;
                            if (!(v68 == 0)) {
                                u32 v69 = (u32)At<u8>((void*)r9, 0x54F);
                                if (!(v69 == 0)) {
                                    Fn_7100F83384(r9, a1, (frame + 0x10));
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
