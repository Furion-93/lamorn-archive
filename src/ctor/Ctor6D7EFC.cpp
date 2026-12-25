// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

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

extern u8 G_7100F279E0[] __asm__("g_7100F279E0");
extern u8 G_7100F27A1C[] __asm__("g_7100F27A1C");
extern u8 G_7100F27A58[] __asm__("g_7100F27A58");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71017BE978[] __asm__("g_71017BE978");
void Fn_71000C3ED4(u64, void*, void*, void*, f32) __asm__("Fn_71000C3ED4") NOCAPTURE;
u64 Fn_71001D5F80(u64, void*, void*, f32) __asm__("Fn_71001D5F80") NOCAPTURE;
void Fn_710043FF54(u64, void*, void*, u64) __asm__("Fn_710043FF54");
Floats4f Fn_710044053C(u64, void*, void*) __asm__("Fn_710044053C");
void Fn_7100452304(u64) __asm__("Fn_7100452304");
void Fn_71004523D0(void*, void*) __asm__("Fn_71004523D0") NOCAPTURE;
u64 Fn_71007B6530(void*, void*, u64) __asm__("Fn_71007B6530");
void Fn_71007EF4CC(u64) __asm__("Fn_71007EF4CC");
u64 Fn_71007EF570(u64, void*, void*, u64) __asm__("Fn_71007EF570");
void Fn_7100F277E8(void*) __asm__("Fn_7100F277E8") NOCAPTURE;
Result Fn_7100F278D0(u64) __asm__("Fn_7100F278D0") NOCAPTURE;
void Fn_7100F2790C(void*, void*) __asm__("Fn_7100F2790C") NOCAPTURE;
void Fn_ActiveList43F518_SetActive(u64, void*, void*, u64) __asm__("_ZN16ActiveList43F5189SetActiveEP17ActiveWorld43F518Pvb");
u64 Fn_ApplyToHandles755CE8(u64, void*, u64) __asm__("_Z20ApplyToHandles755CE8P16HandleList755CE8P11World755CE8b");
u64 Fn_FindEntity583960(u64, void*) __asm__("_Z16FindEntity583960RK8ParamSetP11EntityWorld");
u64 Fn_FindLinkedTarget0A6F8C(void*, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");
u64 Fn_Get6D857C(void*, void*, u64, u32) __asm__("_Z9Get6D857CP9Obj6D857CPhmm");
void Fn_HandleList7EF4D8_VisitAll(u64, void*, void*) __asm__("_ZN16HandleList7EF4D88VisitAllEP11World7EF4D8");
f32 Fn_Init1A6554(void*, void*) __asm__("_Z10Init1A6554P9Obj1A6554m");
Result Fn_LinkOwner837048_Append(u64, void*) __asm__("_ZN15LinkOwner8370486AppendEPK8LinkItem") NOCAPTURE;
void Fn_ResetBufferOwnerC8(void*) __asm__("_Z18ResetBufferOwnerC8PP13BufferOwnerC8") NOCAPTURE;
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy") NOCAPTURE;

struct Obj6D7EFC {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x80];
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u32 mUnkD8;  // 0xD8
    u32 mUnkDC;  // 0xDC
    u32 mUnkE0;  // 0xE0
    u32 mUnkE4;  // 0xE4
    f32 mUnkE8;  // 0xE8
    u8 mPadEC[0x4];
    u64 mUnkF0;  // 0xF0
    u64 mUnkF8;  // 0xF8
};

u64 Fn_71006D7EFC(Obj6D7EFC* self, u8* a1) __asm__("Fn_71006D7EFC");

// 0x71006D7EFC
u64 Fn_71006D7EFC(Obj6D7EFC* self, u8* a1) {
    alignas(8) u8 loc8[0x88];
    u64 v0 = self->mUnk30;
    u32 v1 = At<u32>((void*)v0, 0xC);
    u64 r0 = Fn_Get6D857C(self, a1, (u64)v1, 0x0);
    u64 v2 = self->mUnk30;
    self->mUnkD8 = (u32)r0;
    u32 v3 = At<u32>((void*)v2, 0x10);
    u64 r1 = Fn_Get6D857C(self, a1, (u64)v3, 0x1);
    u64 v4 = self->mUnk30;
    self->mUnkDC = (u32)r1;
    u32 v5 = At<u32>((void*)v4, 0xC);
    if (v5 == 0x4u) {
        u32 v6 = self->mUnkD8;
        EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v6);
        if (ent0) {
            u64 v7 = (u64)ent0;
            u64 v10 = At<u64>((void*)v7, 0x20);
            if (!(v10 == 0)) {
                u64 r2 = Fn_FindEntity583960(v10, a1);
                if (!(r2 == 0)) {
                    At<void*>(loc8, 0x0) = self;
                    At<void*>(loc8, 0x8) = G_7100F279E0;
                    At<u64>(loc8, 0x10) = 0x0;
                    At<u64>(loc8, 0x18) = 0x0;
                    new ((loc8 + 0x40)) Result(Fn_LinkOwner837048_Append(r2, (loc8 + 0x0)));
                    u64 v11 = At<u64>(loc8, 0x40);
                    At<u64>(loc8, 0x40) = 0x0;
                    u64 v12 = self->mUnkB8;
                    if (!((u8*)v11 == (u8*)v12)) {
                        self->mUnkB8 = v11;
                        if (!(v12 == 0)) {
                            u64 v13 = At<u64>((void*)v12, 0x0);  // warm 10
                            u64 v14 = At<u64>((void*)v13, 0x8);  // warm 10
                            ((void (*)(u64))v14)(v12);  // warm 10
                            u64 v15 = At<u64>(loc8, 0x40);  // warm 10
                            if (!(v15 == 0)) {  // warm 10
                                At<u64>(loc8, 0x40) = 0x0;
                                u64 v16 = At<u64>((void*)v15, 0x0);
                                u64 v17 = At<u64>((void*)v16, 0x8);
                                ((void (*)(u64))v17)(v15);
                            }
                        }
                    }
                }
            }
        }
    }
    u64 v18 = self->mUnk30;
    u32 v19 = At<u32>((void*)v18, 0x10);
    if (v19 == 0x4u) {
        u32 v20 = self->mUnkDC;
        EntityBase* ent1 = FindLiveEntity((EntityWorld*)a1, v20);
        if (ent1) {
            u64 v21 = (u64)ent1;
            u64 v24 = At<u64>((void*)v21, 0x20);
            if (!(v24 == 0)) {
                u64 r6 = Fn_FindEntity583960(v24, a1);
                if (!(r6 == 0)) {
                    At<void*>(loc8, 0x0) = self;
                    At<void*>(loc8, 0x8) = G_7100F27A1C;
                    At<u64>(loc8, 0x10) = 0x0;
                    At<u64>(loc8, 0x18) = 0x0;
                    new ((loc8 + 0x40)) Result(Fn_LinkOwner837048_Append(r6, (loc8 + 0x0)));
                    u64 v25 = At<u64>(loc8, 0x40);
                    At<u64>(loc8, 0x40) = 0x0;
                    u64 v26 = self->mUnkC0;
                    if (!((u8*)v25 == (u8*)v26)) {
                        self->mUnkC0 = v25;
                        if (!(v26 == 0)) {
                            u64 v27 = At<u64>((void*)v26, 0x0);
                            u64 v28 = At<u64>((void*)v27, 0x8);
                            ((void (*)(u64))v28)(v26);
                            u64 v29 = At<u64>(loc8, 0x40);
                            if (!(v29 == 0)) {
                                At<u64>(loc8, 0x40) = 0x0;
                                u64 v30 = At<u64>((void*)v29, 0x0);
                                u64 v31 = At<u64>((void*)v30, 0x8);
                                ((void (*)(u64))v31)(v29);
                            }
                        }
                    }
                }
            }
        }
    }
    u64 v32 = self->mUnk30;
    u32 v33 = At<u32>((void*)v32, 0x14);
    u64 m30;
    u64 m32;
    void* m31;
    if (v33 == 0x1u) {
        u64 r10 = Fn_71007B6530(self, (u8*)a1 + 0x38, 0x1BEA64AA);
        u64 v34 = self->mUnk30;
        m30 = r10;
        m32 = v34;
        m31 = a1;
    } else {
        m30 = 0xFFFFFFFF;
        m32 = v32;
        m31 = a1;
    }
    self->mUnkE0 = (u32)m30;
    u32 v35 = At<u32>((void*)m32, 0x1C);
    u64 m33;
    if (v35 == 0x1u) {
        u64 r11 = Fn_71007B6530(self, (u8*)m31 + 0x38, 0xEC1FE22C);
        m33 = r11;
    } else {
        m33 = 0xFFFFFFFF;
    }
    self->mUnkE4 = (u32)m33;
    u64 r12 = Fn_FindLinkedTarget0A6F8C(self, (u8*)m31 + 0x38, 0xA0F881D6);
    u64 v36 = self->mUnkF0;
    if ((u32)((u32)r12 + 0x1u) != 0) {
        u64 m38;
        if (v36 != 0) {
            m38 = v36;
        } else {
            u64 r13 = Fn__ZnwmPKcPv(0xD8, G_71013B3A56, 0x0);
            At<u32>((void*)r13, 0x0) = 0x0;
            At<u8>((void*)r13, 0x4) = 0x0;
            At<u32>((void*)r13, 0x8) = 0x0;
            At<void*>((void*)r13, 0xD0) = (u8*)r13 + 0xC;
            At<u64>(loc8, 0x0) = r13;
            At<u64>((void*)r13, 0xC0) = 0x0;
            At<u64>((void*)r13, 0xC8) = 0x0;
            Fn_71004523D0((u8*)self + 0xF0, (loc8 + 0x0));
            Fn_ResetBufferOwnerC8((loc8 + 0x0));
            u64 v37 = self->mUnkF0;
            m38 = v37;
        }
        Fn_7100452304(m38);
        u64 v38 = self->mUnkF0;
        Fn_710043FF54(v38, m31, self, 0xA0F881D6);
        u32 v39 = (u32)self->mUnk1C;
        u32 t8 = (u32)(v39 & 0xF8u);
        if (!(t8 != 0xD8u)) {
            u64 v40 = self->mUnkF0;
            Fn_ActiveList43F518_SetActive(v40, m31, self, 0x1);
            u64 v41 = self->mUnkF0;
            Floats4f r19 = Fn_710044053C(v41, m31, self);
            u64 v42 = self->mUnkF0;
            f32 r20 = Fn_Init1A6554(self, m31);
            u64 v43 = self->mUnk20;
            u32 v44 = self->mUnk18;
            At<u8>(loc8, 0x34) = 0x1;
            At<u32>(loc8, 0x0) = v44;
            u64 v45 = At<u64>((void*)v43, 0x38);
            Fn_memcpy((loc8 + 0x4), v45, 0x30);
            Fn_71000C3ED4(v42, m31, self, (loc8 + 0x0), r20);
        }
    } else {
        if (v36 != 0) {
            Fn_ActiveList43F518_SetActive(v36, m31, self, 0x0);
        }
    }
    u64 r24 = Fn_FindLinkedTarget0A6F8C(self, (u8*)m31 + 0x38, 0x95CFB497);
    u64 v46 = self->mUnkF8;
    u64 m90;
    if ((u32)((u32)r24 + 0x1u) != 0) {
        u64 m66;
        if (v46 != 0) {
            m66 = v46;
        } else {
            new ((loc8 + 0x0)) Result(Fn_7100F278D0(v46));
            Fn_7100F2790C((u8*)self + 0xF8, (loc8 + 0x0));
            Fn_7100F277E8((loc8 + 0x0));
            u64 v47 = self->mUnkF8;
            m66 = v47;
        }
        Fn_71007EF4CC(m66);
        u64 v48 = self->mUnkF8;
        u64 r29 = Fn_71007EF570(v48, m31, self, 0x95CFB497);
        u32 v49 = (u32)self->mUnk1C;
        u32 t9 = (u32)(v49 & 0xF8u);
        u64 m76;
        if (t9 != 0xD8u) {
            m76 = r29;
        } else {
            u64 v50 = self->mUnkF8;
            Fn_ApplyToHandles755CE8(v50, m31, 0x1);
            u64 v51 = self->mUnkF8;
            Fn_HandleList7EF4D8_VisitAll(v51, m31, self);
            f32 v52 = self->mUnkE8;
            u64 v53 = self->mUnkF8;
            f32 m71;
            if (!(v52 > 0.0f)) {
                m71 = 0.0f;
            } else {
                v4f t10 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                f64 v54 = G_71013BF2E0;
                v4f t11 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v52, vdupq_n_f32(0), 0), 0), t10, 0);
                v4f t12 = vcombine_f32(vget_low_f32(vmaxq_f32(t11, vreinterpretq_f32_f64(vsetq_lane_f64(v54, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t13 = vcombine_f32(vrsqrte_f32(vget_low_f32(t12)), vdup_n_f32(0));
                v4f t14 = vcombine_f32(vmul_f32(vget_low_f32(t13), vget_low_f32(t13)), vdup_n_f32(0));
                v4f t15 = vcombine_f32(vrsqrts_f32(vget_low_f32(t12), vget_low_f32(t14)), vdup_n_f32(0));
                v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(t13), vget_low_f32(t15)), vdup_n_f32(0));
                v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t16)), vdup_n_f32(0));
                v4f t18 = vcombine_f32(vrsqrts_f32(vget_low_f32(t12), vget_low_f32(t17)), vdup_n_f32(0));
                v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t18)), vdup_n_f32(0));
                f32 t20 = v52 * vgetq_lane_f32(t19, 0);
                m71 = t20;
            }
            u64 v55 = self->mUnk20;
            At<u8>(loc8, 0x34) = 0x1;
            u32 v56 = self->mUnk18;
            At<u32>(loc8, 0x0) = v56;
            u64 v57 = At<u64>((void*)v55, 0x38);
            Fn_memcpy((loc8 + 0x4), v57, 0x30);
            u64 r33 = Fn_71001D5F80(v53, m31, (loc8 + 0x0), m71);
            m76 = r33;
        }
        m90 = m76;
    } else {
        u64 m84;
        if (v46 != 0) {
            u64 r34 = Fn_ApplyToHandles755CE8(v46, m31, 0x0);
            m84 = r34;
        } else {
            m84 = v46;
        }
        m90 = m84;
    }
    u32 v58 = self->mUnkD8;
    u64 m137;
    u64 m130;
    EntityBase* ent2 = FindLiveEntity((EntityWorld*)m31, v58);
    if (!ent2) {
        m130 = m90;
    } else {
        u64 m123;
        u64 m116;
        u64 v59 = (u64)ent2;
        u64 v62 = At<u64>((void*)v59, 0x20);
        u64 m110;
        if (v62 == 0) {
            m110 = m90;
        } else {
            u64 r35 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
            At<void*>((void*)r35, 0x0) = G_71017BE978;
            At<u64>((void*)r35, 0x8) = 0x0;
            At<u64>((void*)r35, 0x10) = 0x0;
            At<void*>((void*)r35, 0x18) = self;
            At<void*>((void*)r35, 0x20) = G_7100F27A58;
            At<u64>((void*)r35, 0x28) = 0x0;
            At<u64>((void*)r35, 0x30) = 0x0;
            At<void*>((void*)r35, 0x38) = (u8*)v62 + 0x178;
            u64 v63 = At<u64>((void*)v62, 0x180);
            At<u64>((void*)r35, 0x8) = v63;
            At<u64>((void*)r35, 0x10) = 0x0;
            if (v63 != 0) {
                At<u64>((void*)v63, 0x10) = r35;
            }
            u64 v64 = At<u64>((void*)v62, 0x188);
            At<void*>((void*)v62, 0x188) = (u8*)v64 + 0x1;
            u64 v65 = At<u64>((void*)v62, 0x178);
            if (!(v65 != 0)) {
                At<u64>((void*)v62, 0x178) = r35;
            }
            u64 v66 = At<u64>((void*)v62, 0x180);
            if (!((u8*)v63 != (u8*)v66)) {
                At<u64>((void*)v62, 0x180) = r35;
            }
            u64 v67 = self->mUnkC8;
            u64 m104;
            if ((u8*)r35 != (u8*)v67) {
                self->mUnkC8 = r35;
                u64 m98;
                if (v67 == 0) {
                    m98 = r35;
                } else {
                    u64 v68 = At<u64>((void*)v67, 0x0);
                    u64 v69 = At<u64>((void*)v68, 0x8);
                    u64 r36 = ((u64 (*)(u64))v69)(v67);
                    m98 = r36;
                }
                m104 = m98;
            } else {
                m104 = r35;
            }
            m110 = m104;
        }
        m116 = m110;
        m123 = m116;
        m130 = m123;
    }
    m137 = m130;
    u32 v70 = self->mUnkDC;
    u64 m187;
    u64 m179;
    EntityBase* ent3 = FindLiveEntity((EntityWorld*)m31, v70);
    if (!ent3) {
        m179 = m137;
    } else {
        u64 m171;
        u64 m163;
        u64 v71 = (u64)ent3;
        u64 v74 = At<u64>((void*)v71, 0x20);
        u64 m156;
        if (v74 == 0) {
            m156 = m137;
        } else {
            u64 r37 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
            At<void*>((void*)r37, 0x0) = G_71017BE978;
            At<u64>((void*)r37, 0x8) = 0x0;
            At<u64>((void*)r37, 0x10) = 0x0;
            At<void*>((void*)r37, 0x18) = self;
            At<void*>((void*)r37, 0x20) = G_7100F27A58;
            At<u64>((void*)r37, 0x28) = 0x0;
            At<u64>((void*)r37, 0x30) = 0x0;
            At<void*>((void*)r37, 0x38) = (u8*)v74 + 0x178;
            u64 v75 = At<u64>((void*)v74, 0x180);
            At<u64>((void*)r37, 0x8) = v75;
            At<u64>((void*)r37, 0x10) = 0x0;
            if (v75 != 0) {
                At<u64>((void*)v75, 0x10) = r37;
            }
            u64 v76 = At<u64>((void*)v74, 0x188);
            At<void*>((void*)v74, 0x188) = (u8*)v76 + 0x1;
            u64 v77 = At<u64>((void*)v74, 0x178);
            if (!(v77 != 0)) {
                At<u64>((void*)v74, 0x178) = r37;
            }
            u64 v78 = At<u64>((void*)v74, 0x180);
            if (!((u8*)v75 != (u8*)v78)) {
                At<u64>((void*)v74, 0x180) = r37;
            }
            u64 v79 = self->mUnkD0;
            u64 m150;
            if ((u8*)r37 != (u8*)v79) {
                self->mUnkD0 = r37;
                u64 m144;
                if (v79 == 0) {
                    m144 = r37;
                } else {
                    u64 v80 = At<u64>((void*)v79, 0x0);
                    u64 v81 = At<u64>((void*)v80, 0x8);
                    u64 r38 = ((u64 (*)(u64))v81)(v79);
                    m144 = r38;
                }
                m150 = m144;
            } else {
                m150 = r37;
            }
            m156 = m150;
        }
        m163 = m156;
        m171 = m163;
        m179 = m171;
    }
    m187 = m179;
    return m187;
}
