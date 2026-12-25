// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// M: REAL-EQUAL-like run on tools/synth/Init2409E8.py (--no-step-in, 100/100 %, 16 states). The one strong note is x2
// at the handler blr (0x7100240CF4): the original sets only x0/x1 there, x2 is left over from earlier calls (it is
// written only at 0x240B84/C60/D00/D44 as another call's argument), like s0-s2. 3 of 4 breaks caught.
#include "types.h"
#include "game/EntityLookup.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100240DF0(void*, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_7100240DF0");
void Fn_7100241254(u64, u64, u64) __asm__("Fn_7100241254");
void Fn_71006C7F54(u64, void*, f32, f32, f32, f32) __asm__("Fn_71006C7F54");
u64 Fn_Get241310(u64, u64, void*) __asm__("_Z9Get241310P9Obj241310mm");
void Fn_SharedHandlerList_Dispatch(u64, void*, u64) __asm__("_ZN17SharedHandlerList8DispatchEPvS0_");

struct Obj2409E8 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x158];
    u32 mUnk190;  // 0x190
    u8 mPad194[0x4];
    u64 mUnk198;  // 0x198
    u32 mUnk1A0;  // 0x1A0
    u8 mPad1A4[0x4];
    u64 mUnk1A8;  // 0x1A8
    u8 mPad1B0[0x10];
    f32 mUnk1C0;  // 0x1C0
    u8 mUnk1C4;  // 0x1C4
};

void Init2409E8(Obj2409E8* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71002409E8
void Init2409E8(Obj2409E8* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x110];
    Fn_7100240DF0((u8*)self + 0x80, a1, f0, f1, f2, f3, f4, f5, f6, f7);
    u64 v0 = (u64)(s32)self->mUnk190;
    void* m380;
    if ((u32)v0 != 0) {
        u64 v1 = self->mUnk198;
        u64 t0 = (u64)(v1 + (u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x28u);
        u64 l1 = v1;
        u64 l2 = 0xD5DCB013;
        for (;;) {
            u64 v2 = (u64)(s32)self->mUnk190;
            u64 m326;
            if ((u32)v2 == 0) {
                m326 = l2;
            } else {
                u64 v3 = self->mUnk198;
                u64 t1 = (u64)(v2 + (v2 << 2));
                u64 t2 = (u64)(t1 << 3);
                u64 m299;
                u64 l3 = t2;
                u64 l4 = l2;
                u64 l5 = v3;
                for (;;) {
                    u32 v4 = At<u32>((void*)l1, 0x0);
                    u32 v5 = At<u32>((void*)l5, 0x0);
                    u64 m272;
                    if (v4 == v5) {
                        m272 = l4;
                    } else {
                        u32 v6 = At<u32>((void*)l1, 0x14);
                        u64 m246;
                        if (v6 != 0x1344B4AAu) {
                            u32 v7 = At<u32>((void*)l5, 0x14);
                            u64 m220;
                            if (v6 != v7) {
                                m220 = l4;
                            } else {
                                u64 m15;
                                if ((u32)(v4 + 0x1u) == 0) {
                                    goto tail0;
                                }
                                {
                                    EntityBase* ent0 = FindAliveEntityRare((EntityWorld*)a1, v4);
                                    if (!ent0) {
                                        goto tail0;
                                    } else {
                                        u64 v8 = (u64)ent0;
                                        u64 v11 = At<u64>((void*)v8, 0x0);
                                        u64 v12 = At<u64>((void*)v11, 0x10);
                                        u64 r1 = ((u64 (*)(u64))v12)(v8);
                                        if ((u32)r1 != (u32)l4) {
                                            goto tail0;
                                        }
                                        m15 = v8;
                                        goto tail2;
                                    }
                                }
                                tail0:;
                                {
                                    m15 = 0x0;
                                }
                                tail2:;
                                u32 v13 = At<u32>((void*)l5, 0x0);
                                u64 m194;
                                u64 m168;
                                EntityBase* ent1 = FindLiveEntityRare((EntityWorld*)a1, v13);
                                if (!ent1) {
                                    m168 = l4;
                                } else {
                                    u64 m141;
                                    u64 m114;
                                    u64 v14 = (u64)ent1;
                                    u64 v17 = At<u64>((void*)v14, 0x0);
                                    u64 v18 = At<u64>((void*)v17, 0x10);
                                    u64 r2 = ((u64 (*)(u64))v18)(v14);
                                    if (!(m15 == 0)) {
                                        if (!((u32)r2 != 0xD5DCB013u)) {
                                            u64 v19 = At<u64>((void*)m15, 0x20);
                                            u64 v20 = At<u64>((void*)v14, 0x20);
                                            f32 v21 = At<f32>((void*)l1, 0x4);
                                            f32 v22 = At<f32>((void*)l1, 0x8);
                                            u64 v23 = At<u64>((void*)v19, 0x38);
                                            u64 v24 = At<u64>((void*)v20, 0x38);
                                            f32 v25 = At<f32>((void*)l1, 0xC);
                                            f32 v26 = At<f32>((void*)v23, 0x3C);
                                            f32 v27 = At<f32>((void*)v23, 0x40);
                                            f32 v28 = At<f32>((void*)v23, 0x44);
                                            f32 v29 = At<f32>((void*)v24, 0x44);
                                            f32 t11 = v22 - v27;
                                            f32 t12 = v21 - v26;
                                            f32 t13 = v25 - v28;
                                            f32 t14 = t11 * t11;
                                            f32 v30 = At<f32>((void*)l5, 0x4);
                                            f32 v31 = At<f32>((void*)l5, 0x8);
                                            f32 t15 = __builtin_elementwise_fma(t12, t12, t14);
                                            f32 t16 = v31 - v27;
                                            f32 t17 = v30 - v26;
                                            f32 t18 = __builtin_elementwise_fma(t13, t13, t15);
                                            f32 v32 = At<f32>((void*)v24, 0x3C);
                                            f32 v33 = At<f32>((void*)v24, 0x40);
                                            f32 v34 = At<f32>((void*)l5, 0xC);
                                            f32 t19 = v31 - v33;
                                            f32 t20 = v30 - v32;
                                            f32 t21 = v34 - v28;
                                            f32 t22 = t16 * t16;
                                            f32 t23 = v21 - v32;
                                            f32 t24 = v22 - v33;
                                            f32 t25 = v34 - v29;
                                            f32 t26 = v25 - v29;
                                            f32 t27 = __builtin_elementwise_fma(t17, t17, t22);
                                            f32 t28 = t19 * t19;
                                            f32 t29 = __builtin_elementwise_fma(t20, t20, t28);
                                            f32 t30 = t24 * t24;
                                            f32 t31 = __builtin_elementwise_fma(t23, t23, t30);
                                            f32 t32 = __builtin_elementwise_fma(t21, t21, t27);
                                            f32 t33 = __builtin_elementwise_fma(t25, t25, t29);
                                            f32 t34 = __builtin_elementwise_fma(t26, t26, t31);
                                            f32 t35 = t18 + t33;
                                            f32 t36 = t32 + t34;
                                            if (!(!(t36 < t35))) {
                                                At<void*>(frame, 0x8) = (u8*)l5 + 0x4;
                                                self->mUnk1C4 = 0x1;
                                                u64 v35 = At<u64>((void*)l5, 0x4);
                                                u64 v36 = At<u64>((void*)l1, 0x4);
                                                u32 v37 = At<u32>((void*)l5, 0xC);
                                                At<u64>((void*)l1, 0x4) = v35;
                                                u32 v38 = At<u32>((void*)l1, 0xC);
                                                At<u32>((void*)l1, 0xC) = v37;
                                                At<u64>((void*)l5, 0x4) = v36;
                                                At<u32>((void*)l5, 0xC) = v38;
                                                Fn_SharedHandlerList_Dispatch(m15, a1, (u64)((u64)l1 + 0x4));
                                                u64 v39 = At<u64>(frame, 0x8);
                                                Fn_SharedHandlerList_Dispatch(v14, a1, v39);
                                                self->mUnk1C4 = 0x0;
                                            }
                                        }
                                    }
                                    m114 = 0xD5DCB013;
                                    m141 = m114;
                                    m168 = m141;
                                }
                                m194 = m168;
                                m220 = m194;
                            }
                            m246 = m220;
                        } else {
                            m246 = l4;
                        }
                        m272 = m246;
                    }
                    u64 t37 = (u64)(l3 - 0x28ull);
                    if (l3 != 0x28ull) {
                        u64 nl3 = t37;
                        u64 nl4 = m272;
                        u64 nl5 = (u64)((u64)l5 + 0x28);
                        l3 = nl3;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        m299 = m272;
                        break;
                    }
                }
                m326 = m299;
            }
            if ((u64)((u64)l1 + 0x28) == t0) {
                break;
            } else {
                u64 nl1 = (u64)((u64)l1 + 0x28);
                u64 nl2 = m326;
                l1 = nl1;
                l2 = nl2;
                continue;
            }
        }
        m380 = a1;
    } else {
        m380 = a1;
    }
    u64 v40 = (u64)(s32)self->mUnk1A0;
    if ((u32)v40 != 0) {
        f32 v41 = self->mUnk1C0;
        f32 t38 = v41 - f0;
        f32 t39 = 0.0f - t38;
        f32 t40 = (t39 >= 0.0f) ? 0.0f : t38;
        self->mUnk1C0 = t40;
        if (!(!(t40 == 0.0f))) {
            u64 v42 = self->mUnk1A8;
            u64 t41 = (u64)(v42 + (u64)(s64)(s32)(u32)v40 * (u64)(s64)(s32)0x28u);
            At<void*>(frame, 0x0) = (frame + 0x4C);
            At<void*>(frame, 0x8) = (u8*)self + 0x190;
            f32 l6 = t40;
            f32 l7 = 0.0f;
            f32 l8 = t39;
            u64 l9 = v42;
            for (;;) {
                u64 v43 = At<u64>((void*)l9, 0x0);
                u64 v44 = At<u64>((void*)l9, 0x8);
                u64 v45 = At<u64>((void*)l9, 0x10);
                u64 t42 = (u64)(v43 + (u64)((s64)v45 >> 1));
                u64 m391;
                if ((((u32)v45 >> 0) & 1) == 0) {
                    m391 = v44;
                } else {
                    u64 v46 = At<u64>((void*)t42, 0x0);
                    u64 t43 = (u64)((u8*)v46) + v44;
                    u64 v47 = At<u64>((void*)t43, 0x0);
                    m391 = v47;
                }
                Floats4f r5 = ((Floats4f (*)(u64, void*, u64, f32, f32, f32, f32, f32, f32, f32, f32))m391)(t42, m380, JUNK_X(2), l6, l7, l8, JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
                u64 v48 = self->mUnk198;
                u64 v49 = (u64)(s32)self->mUnk190;
                At<f32>(frame, 0x88) = r5.f0;
                At<f32>(frame, 0x8C) = r5.f1;
                At<f32>(frame, 0x90) = r5.f2;
                At<f32>(frame, 0x94) = r5.f3;
                At<f32>(frame, 0xAC) = r5.f0;
                u64 t44 = (u64)(v48 + (u64)(s64)(s32)(u32)v49 * (u64)(s64)(s32)0x28u);
                At<u32>(frame, 0x48) = 0x0;
                At<void*>(frame, 0x30) = (frame + 0x8C);
                At<void*>(frame, 0x38) = m380;
                At<u64>(frame, 0x20) = l9;
                At<void*>(frame, 0x28) = (frame + 0xAC);
                At<void*>(frame, 0x40) = (frame + 0x48);
                u64 r6 = Fn_Get241310(v48, t44, (frame + 0x20));
                u64 v50 = self->mUnk198;
                u64 v51 = (u64)(s32)self->mUnk190;
                u64 t45 = (u64)(v50 + (u64)(s64)(s32)(u32)v51 * (u64)(s64)(s32)0x28u);
                u64 v52 = At<u64>(frame, 0x8);
                Fn_7100241254(v52, r6, t45);
                u64 v53 = (u64)(s32)At<u32>(frame, 0x48);
                if (!((u32)v53 == 0)) {
                    u64 v54 = At<u64>(frame, 0x0);
                    u64 t46 = (u64)(v53 << 2);
                    v4f l10 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
                    v4f l11 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
                    v4f l12 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
                    u64 l13 = t46;
                    u64 l14 = v54;
                    for (;;) {
                        u32 v55 = At<u32>((void*)l14, 0x0);
                        EntityBase* ent2 = FindTypedEntityOnce((EntityWorld*)m380, v55, 0xD5DCB013u);
                        if (ent2) {
                            u64 v56 = (u64)ent2;
                            Fn_71006C7F54(v56, m380, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                        }
                        u64 t51 = (u64)(l13 - 0x4ull);
                        if (l13 != 0x4ull) {
                            u64 nl13 = t51;
                            u64 nl14 = (u64)((u64)l14 + 0x4);
                            l13 = nl13;
                            l14 = nl14;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                if ((u64)((u64)l9 + 0x28) != t41) {
                    l9 = (u64)((u64)l9 + 0x28);
                    continue;
                } else {
                    break;
                }
            }
            u64 v61 = self->mUnk30;
            f32 v62 = At<f32>((void*)v61, 0x28);
            self->mUnk1C0 = v62;
        }
    }
}
