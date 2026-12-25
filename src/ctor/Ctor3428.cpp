// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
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

extern u8 G_71013A6098[] __asm__("g_71013A6098");  // "HeatDistortion"
extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE530[] __asm__("g_71013BE530") __attribute__((aligned(8)));
extern u8 G_71013BE634[] __asm__("g_71013BE634") __attribute__((aligned(4)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013C19FC[] __asm__("g_71013C19FC");
extern u8 G_7101874000[] __asm__("g_7101874000");
extern u8 G_7101874DF0[] __asm__("g_7101874DF0") __attribute__((aligned(8)));
void Fn_7100004C48(void*, void*) __asm__("Fn_7100004C48");
void Fn_7100019F00(void*) __asm__("Fn_7100019F00");
u64 Fn_7100063580(u64) __asm__("Fn_7100063580");
void Fn_71001C0B60(u64, void*) __asm__("Fn_71001C0B60");
void Fn_71001F3B80(u64) __asm__("Fn_71001F3B80");
void Fn_710053433C(void*, void*) __asm__("Fn_710053433C");
void Fn_710061B5EC(void*) __asm__("Fn_710061B5EC");
void Fn_710061B654(void*, void*) __asm__("Fn_710061B654");
void Fn_FocusQuery_C2Ev(void*) __asm__("_ZN10FocusQueryC2Ev");
Floats3f Fn_FocusQuery_D2Ev(void*) __asm__("_ZN10FocusQueryD2Ev");
u64 Fn_FocusQuery_Run(void*, u64, u64) __asm__("_ZN10FocusQuery3RunEPvP12IAssetLoader");
u64 Fn_Init512C(void*, u64, u64, void*) __asm__("_Z8Init512CP7Obj512Cjj");
Pair2 Fn_IsDerived0D9714(u64, void*, void*) __asm__("_Z15IsDerived0D9714P18TypeRegistry0D9714PK13GuidKey0D9714S3_");
Result Fn_MakeLoadRequest(void*, void*) __asm__("_Z15MakeLoadRequestRK7AssetIdS1_");
void Fn_nn_os(void*, u64) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
Floats3f Fn_nn_os_14(void*) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct Obj3428 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x10];
    u64 mUnk18;  // 0x18
    f32 mUnk20;  // 0x20
};

Floats3f Fn_7100003428(Obj3428* self, u8* a1, f32 f0, f32 f1, f32 f2) __asm__("Fn_7100003428");

// 0x7100003428
Floats3f Fn_7100003428(Obj3428* self, u8* a1, f32 f0, f32 f1, f32 f2) {
    alignas(8) u8 loc0[0x8];
    alignas(8) u8 loc38[0xD8];
    alignas(8) u8 loc8[0x30];
    u64 m114;
    u64 m116;
    u64 m115;
    u64 v0 = self->mUnk00;
    f32 m211;
    f32 m212;
    f32 m213;
    u64 m220;
    if (v0 != 0) {
        u64 v1 = self->mUnk18;
        u64 m82;
        u64 m87;
        f32 m199;
        f32 m200;
        f32 m201;
        u64 m203;
        if (!(v1 == 0)) {
            u64 t20 = (u64)(a1) + 0x6F0260ull;
            u64 v44 = At<u64>((void*)t20, 0x0);
            u64 v45 = At<u64>((void*)v44, 0x0);
            u64 v46 = At<u64>((void*)v45, 0x10);
            u64 v47 = At<u64>((void*)v45, 0x18);
            At<u64>(loc38, 0x18) = v46;
            At<u64>(loc38, 0x20) = v47;
            m82 = (u64)(u64)self;
            m87 = v0;
            goto tail0;
        }
        {
            At<u64>(loc0, 0x0) = (u64)(u64)a1;
            Fn_FocusQuery_C2Ev((loc38 + 0x18));
            u64 v2 = At<u64>(G_7101874DF0, 0);
            u64 v3 = At<u64>(G_7101874DF0, 0x10);
            u64 r1 = Fn_FocusQuery_Run((loc38 + 0x18), v2, v3);
            if (!((((u32)r1 >> 0) & 1) == 0)) {
                Fn_710061B654((loc8 + 0x0), G_71013A6098);
                Fn_7100004C48((loc38 + 0x10), (loc8 + 0x0));
                Fn_710061B5EC((loc8 + 0x0));
                u64 r5 = Fn_Init512C((u8*)self + 0x30, 0x0, 0xB, (loc38 + 0x10));
                u64 v4 = self->mUnk18;
                u64 m11;
                if (v4 != r5) {
                    self->mUnk18 = r5;
                    u64 m4;
                    if (v4 == 0) {
                        m4 = r5;
                    } else {
                        Fn_71001F3B80(v4);
                        u64 v5 = self->mUnk18;
                        m4 = v5;
                    }
                    m11 = m4;
                } else {
                    m11 = r5;
                }
                f32 v6 = At<f32>(loc38, 0x30);
                u64 v7 = At<u64>(G_7101874DF0, 0x10);
                At<f32>((void*)m11, 0x70) = v6;
                u64 v8 = self->mUnk18;
                At<u8>((void*)v8, 0x90) = 0x0;
                new ((loc8 + 0x0)) Result(Fn_MakeLoadRequest((loc38 + 0x18), G_71013C19FC));
                u64 v9 = At<u64>((void*)v7, 0x0);
                u64 v10 = At<u64>((void*)v9, 0x20);
                new ((loc38 + 0x0)) Result(((Result (*)(u64, void*))v10)(v7, (loc8 + 0x0)));
                u64 v11 = self->mUnk18;
                Fn_710053433C((u8*)v11 + 0x78, (loc38 + 0x0));
                Fn_7100019F00((loc38 + 0x0));
                u32 v12 = At<u32>(loc38, 0x28);
                u32 v13 = At<u32>(loc38, 0x2C);
                At<u32>(self, 0x28) = v12;
                At<u32>(self, 0x2C) = v13;
                Fn_710061B5EC((loc38 + 0x10));
            }
            u64 v14 = self->mUnk18;
            Floats3f r12 = Fn_FocusQuery_D2Ev((loc38 + 0x18));
            u64 xj12_0 = JUNK_X(0);
            f32 m62;
            f32 m63;
            f32 m64;
            u64 m66;
            if (v14 == 0) {
                m62 = r12.f0;
                m63 = r12.f1;
                m64 = r12.f2;
                m66 = xj12_0;
            } else {
                u64 v15 = At<u64>(loc0, 0x0);
                u64 v16 = self->mUnk00;
                u64 t0 = (u64)((u8*)v15) + 0x6F0260ull;
                u64 v17 = At<u64>((void*)t0, 0x0);
                u64 v18 = At<u64>((void*)v17, 0x0);
                u64 v19 = At<u64>((void*)v18, 0x10);
                u64 v20 = At<u64>((void*)v18, 0x18);
                At<u64>(loc38, 0x18) = v19;
                At<u64>(loc38, 0x20) = v20;
                if (v16 != 0) {
                    m82 = xj12_0;
                    m87 = v16;
                    goto tail0;
                } else {
                    { m114 = xj12_0; m116 = 0x0; m115 = 0x0; goto afterloop1; }
                }
            }
            m199 = m62;
            m200 = m63;
            m201 = m64;
            m203 = m66;
            goto tail5;
        }
        tail0:;
        {
            u64 l1; l1 = m82;;
            u64 l2; l2 = 0x0;;
            u64 l3; l3 = m87;;
            for (;;) {
                u64 v48 = At<u64>((void*)l3, 0x18);
                u64 m109;
                u64 m111;
                u64 m110;
                if (!(v48 == 0)) {
                    goto tail6;
                }
                {
                    u64 v49 = At<u64>((void*)l3, 0x20);
                    u32 m95;
                    if (v49 != 0) {
                        goto tail6;
                    } else {
                        goto tail7;
                    }
                    tail7:;
                    {
                        u32 v50 = At<u32>((void*)l3, 0x10);
                        u32 t21 = (u32)((v50 > (u32)l2) ? v50 : (u32)l2);
                        m95 = t21;
                    }
                    m109 = l1;
                    m111 = (u64)m95;
                    m110 = (u64)((u64)l3 + 0x18);
                    goto tail9;
                }
                tail6:;
                {
                    u64 v51 = At<u64>(loc38, 0x18);
                    u64 m104;
                    u64 m106;
                    u64 m105;
                    if (!(v51 == v48)) {
                        goto tail10;
                    }
                    {
                        u64 v52 = At<u64>(loc38, 0x20);
                        u64 v53 = At<u64>((void*)l3, 0x20);
                        u32 m98;
                        if (v52 == v53) {
                            goto tail11;
                        } else {
                            goto tail10;
                        }
                        tail11:;
                        {
                            u32 v54 = At<u32>((void*)l3, 0x10);
                            u32 t22 = (u32)((v54 > (u32)l2) ? v54 : (u32)l2);
                            m98 = t22;
                        }
                        m104 = l1;
                        m106 = (u64)m98;
                        m105 = (u64)((u64)l3 + 0x18);
                        goto tail13;
                    }
                    tail10:;
                    {
                        u64 v55 = At<u64>(G_7101874DF0, 0x8);
                        Pair2 p17 = Fn_IsDerived0D9714(v55, (u8*)l3 + 0x18, (loc38 + 0x18));
                        u64 r17 = p17.x;
                        u64 y17 = p17.y;
                        u64 m102;
                        if ((((u32)r17 >> 0) & 1) == 0) {
                            m102 = l2;
                        } else {
                            u32 v56 = At<u32>((void*)l3, 0x10);
                            u32 t23 = (u32)((v56 > (u32)l2) ? v56 : (u32)l2);
                            m102 = (u64)t23;
                        }
                        m104 = r17;
                        m106 = m102;
                        m105 = y17;
                    }
                    tail13:;
                    m109 = m104;
                    m111 = m106;
                    m110 = m105;
                }
                tail9:;
                u64 v57 = At<u64>((void*)l3, 0x8);
                if (v57 != 0) {
                    u64 nl1 = m109;
                    u64 nl2 = m111;
                    u64 nl3 = v57;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m114 = m109;
                    m116 = m111;
                    m115 = m110;
                    break;
                }
            }
            afterloop1:;
            u64 v58 = self->mUnk00;
            At<u32>(self, 0x24) = 0x0;
            f32 m151;
            u64 m154;
            u64 m153;
            if (v58 == 0) {
                m151 = 0.0f;
                m154 = m115;
                m153 = m114;
            } else {
                u64 m147;
                u64 m146;
                f32 l4 = 0.0f;
                u64 l5 = m114;
                u64 l6 = v58;
                for (;;) {
                    u64 v59 = At<u64>((void*)l6, 0x18);
                    f32 m139;
                    u64 m140;
                    u64 m141;
                    if (!(v59 == 0)) {
                        goto tail14;
                    }
                    {
                        u64 v60 = At<u64>((void*)l6, 0x20);
                        f32 m123;
                        if (v60 != 0) {
                            goto tail14;
                        } else {
                            goto tail15;
                        }
                        tail15:;
                        {
                            u32 v61 = At<u32>((void*)l6, 0x10);
                            f32 m121;
                            if (v61 != (u32)m116) {
                                m121 = l4;
                            } else {
                                f32 v62 = At<f32>((void*)l6, 0x14);
                                f32 v63 = At<f32>(self, 0x24);
                                f32 t24 = v62 + v63;
                                At<f32>(self, 0x24) = t24;
                                m121 = v63;
                            }
                            m123 = m121;
                        }
                        m139 = m123;
                        m140 = l5;
                        m141 = (u64)((u64)l6 + 0x18);
                        goto tail17;
                    }
                    tail14:;
                    {
                        u64 v64 = At<u64>(loc38, 0x18);
                        u64 m129;
                        f32 m128;
                        u64 m130;
                        if (!(v64 == v59)) {
                            goto tail18;
                        }
                        {
                            u64 v65 = At<u64>(loc38, 0x20);
                            u64 v66 = At<u64>((void*)l6, 0x20);
                            if (v65 != v66) {
                                goto tail18;
                            }
                            m129 = 0x1;
                            m128 = l4;
                            m130 = (u64)((u64)l6 + 0x18);
                            goto tail19;
                        }
                        tail18:;
                        {
                            u64 v67 = At<u64>(G_7101874DF0, 0x8);
                            Pair2 p18 = Fn_IsDerived0D9714(v67, (u8*)l6 + 0x18, (loc38 + 0x18));
                            u64 r18 = p18.x;
                            u64 y18 = p18.y;
                            m129 = r18;
                            m128 = 0.0f;
                            m130 = y18;
                        }
                        tail19:;
                        f32 m136;
                        if ((((u32)m129 >> 0) & 1) == 0) {
                            m136 = m128;
                        } else {
                            u32 v68 = At<u32>((void*)l6, 0x10);
                            f32 m134;
                            if (v68 != (u32)m116) {
                                m134 = m128;
                            } else {
                                f32 v69 = At<f32>((void*)l6, 0x14);
                                f32 v70 = At<f32>(self, 0x24);
                                f32 t25 = v69 + v70;
                                At<f32>(self, 0x24) = t25;
                                m134 = v70;
                            }
                            m136 = m134;
                        }
                        m139 = m136;
                        m140 = m129;
                        m141 = m130;
                    }
                    tail17:;
                    u64 v71 = At<u64>((void*)l6, 0x8);
                    if (v71 != 0) {
                        f32 nl4 = m139;
                        u64 nl5 = m140;
                        u64 nl6 = v71;
                        l4 = nl4;
                        l5 = nl5;
                        l6 = nl6;
                        continue;
                    } else {
                        m147 = m141;
                        m146 = m140;
                        break;
                    }
                }
                f32 v72 = At<f32>(self, 0x24);
                m151 = v72;
                m154 = m147;
                m153 = m146;
            }
            f32 t26 = m151 + -1.0f;
            f32 t27 = (t26 >= 0.0f) ? 1.0f : m151;
            f32 v73 = self->mUnk20;
            At<f32>(self, 0x24) = t27;
            f32 m158;
            if (v73 < t27) {
                f32 v74 = At<f32>(G_71013BE530, 0);
                f32 t28 = v73 + v74;
                f32 t29 = t27 - t28;
                f32 t30 = (t29 >= 0.0f) ? t28 : t27;
                m158 = t30;
                goto tail20;
            }
            {
                if (v73 > t27) {
                    f32 v75 = At<f32>(G_71013BE634, 0);
                    f32 t31 = v73 + v75;
                    f32 t32 = t27 - t31;
                    f32 t33 = (t32 >= 0.0f) ? t27 : t31;
                    m158 = t33;
                    goto tail20;
                }
                goto tail21;
            }
            tail20:;
            {
                self->mUnk20 = m158;
            }
            tail21:;
            u64 v76 = self->mUnk18;
            f32 v77 = At<f32>(self, 0x28);
            f32 v78 = At<f32>((void*)v76, 0x68);
            f32 v79 = At<f32>((void*)v76, 0x6C);
            f32 t34 = __builtin_elementwise_fma(v77, f0, v78);
            At<f32>((void*)v76, 0x68) = t34;
            f32 v80 = At<f32>(self, 0x2C);
            f32 t35 = __builtin_elementwise_fma(v80, f0, v79);
            f32 v81 = At<f32>((void*)v76, 0x74);
            f32 t36 = __builtin_fabsf(v81);
            At<f32>((void*)v76, 0x6C) = t35;
            f32 v82 = At<f32>(G_71013BEEAC, 0);
            u64 v83 = self->mUnk18;
            u32 v84 = (u32)At<u8>((void*)v83, 0x48);
            u32 t37 = (u32)((!(t36 < v82)) ? 1 : 0);
            u32 t38 = (u32)(((u32)(v84 & 0x2u) == 0) ? 1 : 0);
            u32 t39 = (u32)(t37 ^ t38);
            f32 m189;
            f32 m190;
            u64 m192;
            if (((t39 >> 0) & 1) == 0) {
                u32 t40 = (u32)(v84 & 0xFFFFFFFDu);
                u32 t41 = (u32)((!(t36 < v82)) ? 1 : 0);
                u32 t42 = (u32)(t40 | (t41 << 1));
                At<u8>((void*)v83, 0x48) = (u8)t42;
                f32 m178;
                f32 m179;
                u64 m181;
                if (((v84 >> 2) & 1) != 0) {
                    m178 = v82;
                    m179 = v79;
                    m181 = m153;
                } else {
                    u32 t43 = (u32)(t42 & 0x3u);
                    f32 m167;
                    f32 m168;
                    u64 m170;
                    if (t43 != 0x3u) {
                        m167 = v82;
                        m168 = v79;
                        m170 = m153;
                    } else {
                        u64 v85 = At<u64>((void*)v83, 0x28);
                        u64 l7 = v85;
                        for (;;) {
                            u64 v86 = At<u64>((void*)l7, 0x0);
                            if (v86 != 0) {
                                l7 = v86;
                                continue;
                            } else {
                                break;
                            }
                        }
                        Fn_nn_os((u8*)l7 + 0x78, m154);
                        u64 v87 = At<u64>((void*)l7, 0x30);
                        At<u64>((void*)v83, 0x18) = v87;
                        At<u64>((void*)v83, 0x20) = 0x0;
                        if (!(v87 == 0)) {
                            At<u64>((void*)v87, 0x20) = v83;
                        }
                        u64 v88 = At<u64>((void*)l7, 0x38);
                        u64 v89 = At<u64>((void*)l7, 0x28);
                        At<void*>((void*)l7, 0x38) = (u8*)v88 + 0x1;
                        if (v89 == 0) {
                            At<u64>((void*)l7, 0x28) = v83;
                        }
                        u64 v90 = At<u64>((void*)l7, 0x30);
                        if (!(v90 != v87)) {
                            At<u64>((void*)l7, 0x30) = v83;
                        }
                        u64 r20 = Fn_7100063580(l7);
                        u64 v91 = At<u64>((void*)r20, 0x0);
                        Fn_71001C0B60(v91, (u8*)v83 + 0x38);
                        Floats3f r22 = Fn_nn_os_14((u8*)l7 + 0x78);
                        u64 xj22_0 = JUNK_X(0);
                        u32 v92 = (u32)At<u8>((void*)v83, 0x48);
                        u32 t44 = (u32)(v92 | 0x4u);
                        At<u8>((void*)v83, 0x48) = (u8)t44;
                        m167 = r22.f1;
                        m168 = r22.f2;
                        m170 = xj22_0;
                    }
                    m178 = m167;
                    m179 = m168;
                    m181 = m170;
                }
                m189 = m178;
                m190 = m179;
                m192 = m181;
            } else {
                m189 = v82;
                m190 = v79;
                m192 = m153;
            }
            u64 v93 = self->mUnk18;
            At<u8>((void*)v93, 0x90) = 0x0;
            f32 v94 = self->mUnk20;
            u64 v95 = self->mUnk18;
            At<f32>((void*)v95, 0x74) = v94;
            m199 = v94;
            m200 = m189;
            m201 = m190;
            m203 = m192;
        }
        tail5:;
        m211 = m199;
        m212 = m200;
        m213 = m201;
        m220 = m203;
    } else {
        u64 v96 = self->mUnk18;
        if (v96 != 0) {
            At<u32>((void*)v96, 0x74) = 0x0;
        }
        m211 = f0;
        m212 = f1;
        m213 = f2;
        m220 = (u64)(u64)self;
    }
    return {m211, m212, m213};
}
