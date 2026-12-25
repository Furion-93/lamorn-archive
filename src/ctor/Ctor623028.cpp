// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
    u64 x, y;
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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017BDFD8[] __asm__("g_71017BDFD8");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_71018D0000[] __asm__("g_71018D0000");
extern u8 G_71018D02CC[] __asm__("g_71018D02CC") __attribute__((aligned(4)));
Result Fn_7100031880(u64, void*) __asm__("Fn_7100031880");
Pair2 Fn_7100085A70(u64, void*, u64, void*) __asm__("Fn_7100085A70");
u64 Fn_7100623C04(u64, u64, u64) __asm__("Fn_7100623C04");
Pair2 Fn_Init623568(void*, void*, void*, void*, void*) __asm__("_Z10Init623568P9Obj623568PhS1_mS1_");
void Fn_Init623E1C(u64, u32, u32, u32, u32, void*, void*) __asm__("_Z10Init623E1CP9Obj623E1CmmmmPhS1_");
u64 Fn_SharedEntry30Vector_Erase(void*, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");
Pair2 Fn__ZnwmPKcPv(u32, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memcpy(void*, u64, u32) __asm__("memcpy");

struct Obj623028 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x4];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mUnk38;  // 0x38
    u8 mPad39[0x8F];
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
};

void Init623028(Obj623028* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3);

// 0x7100623028
void Init623028(Obj623028* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3) {
    alignas(16) u8 frame[0x2B0];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x50);
    u64 m20;
    f32 m12;
    f32 m13;
    f32 m14;
    f32 m15;
    if (v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x58);  // cold
        u64 m7;  // cold
        f32 m6;  // cold
        f32 l0 = f0;  // cold
        u64 l1 = (u64)(u64)self;  // cold
        u64 l2 = v2;  // cold
        u64 l3 = (u64)v1;  // cold
        u64 l4 = v2;  // cold
        for (;;) {  // cold
            u32 v3 = (u32)At<u8>((void*)l2, 0x28);  // cold
            u64 m4;  // cold
            u64 m5;  // cold
            u64 m2;  // cold
            f32 m0;  // cold
            u64 m1;  // cold
            if (((v3 >> 1) & 1) == 0) {  // cold
                u64 r0 = Fn_SharedEntry30Vector_Erase((u8*)v0 + 0x40, l2, (u8*)l2 + 0x30);  // cold
                u64 v4 = At<u64>((void*)v0, 0x58);  // cold
                u32 v5 = At<u32>((void*)v0, 0x50);  // cold
                m4 = (u64)v5;  // cold
                m5 = v4;  // cold
                m2 = r0;  // cold
                m0 = 0.0f;  // cold
                m1 = r0;  // cold
            } else {
                m4 = l3;  // cold
                m5 = l4;  // cold
                m2 = (u64)((u64)l2 + 0x30);  // cold
                m0 = l0;  // cold
                m1 = l1;  // cold
            }
            u64 t0 = (u64)(m5 + (u64)(s64)(s32)(u32)m4 * (u64)(s64)(s32)0x30u);  // cold
            if (m2 == t0) {  // cold
                m7 = m1;  // cold
                m6 = m0;  // cold
                break;
            } else {
                f32 nl0 = m0;  // cold
                u64 nl1 = m1;  // cold
                u64 nl2 = m2;  // cold
                u64 nl3 = m4;  // cold
                u64 nl4 = m5;  // cold
                l0 = nl0;  // cold
                l1 = nl1;  // cold
                l2 = nl2;  // cold
                l3 = nl3;  // cold
                l4 = nl4;  // cold
                continue;
            }
        }
        m20 = m7;  // cold
        m12 = m6;  // cold
        m13 = 0.0f;  // cold
        m14 = 0.0f;  // cold
        m15 = 0.0f;  // cold
    } else {
        m20 = (u64)(u64)self;
        m12 = f0;
        m13 = f1;
        m14 = f2;
        m15 = f3;
    }
    u32 v6 = (u32)self->mUnk1C;
    u32 t1 = (u32)(v6 & 0xF8u);
    if (t1 != 0xD8u) {
        return;  // cold
    } else {
        u64 v7 = self->mUnk20;
        u64 v8 = self->mUnk30;
        u64 v9 = At<u64>((void*)v7, 0x38);
        Fn_memcpy((frame + 0x260), v9, 0x30);
        u32 v10 = At<u32>((void*)v9, 0x38);
        u64 v11 = At<u64>((void*)v9, 0x30);
        At<u64>(frame, 0x29C) = 0x0;
        At<u32>(frame, 0x2A4) = 0x0;
        At<u64>(frame, 0x290) = v11;
        At<u32>(frame, 0x298) = v10;
        u64 v12 = At<u64>((void*)v8, 0x8);
        u64 v13 = At<u64>(G_7101822E08, 0);
        u64 m49;
        u64 m37;
        u64 m47;
        u64 m50;
        if (v12 == 0) {
            At<u8>(frame, 0x108) = 0x0;  // cold
            At<u64>(frame, 0x110) = 0x0;  // cold
            m37 = (u64)((u64)v8 + 0x8);  // cold
            goto tail0;  // cold
        }
        {
            u64 v14 = At<u64>((void*)v12, 0x0);
            u64 v15 = At<u64>((void*)v14, 0x28);
            new ((frame + 0x108)) Result(((Result (*)(u64, void*))v15)(v12, (u8*)v8 + 0x8));
            u32 v16 = (u32)At<u8>(frame, 0x108);
            if (v16 == 0) {
                m37 = 0x0;  // cold
                goto tail0;  // cold
            }
            u64 v17 = At<u64>(frame, 0x110);
            At<u8>(frame, 0x108) = 0x0;
            if (v17 == 0) {
                m37 = 0x0;  // cold
                goto tail0;  // cold
            }
            Pair2 p3 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
            u64 r3 = p3.x;
            u64 y3 = p3.y;
            At<u64>((void*)r3, 0x10) = v17;
            At<u32>((void*)r3, 0x8) = 0x1;
            At<void*>((void*)r3, 0x0) = G_71017BDFD8;
            m49 = v17;
            m47 = y3;
            m50 = r3;
            goto tail2;
        }
        tail0:;
        {
            __atomic_add_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m49 = 0x0;
            m47 = m37;
            m50 = v13;
        }
        tail2:;
        u64 v18 = self->mUnkC8;
        u64 m71;
        u64 m69;
        if (v18 == m49) {
            m71 = m50;
            m69 = m47;
        } else {
            u64 v19 = self->mUnkD0;
            u32 m54;
            u32 t7 = __atomic_sub_fetch((u32*)((u8*)v19 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m54 = t7;
            u64 m59;
            if ((s32)m54 <= (s32)0x0u) {
                u64 v20 = self->mUnkD0;  // cold
                u64 v21 = At<u64>((void*)v20, 0x0);  // cold
                u64 v22 = At<u64>((void*)v21, 0x8);  // cold
                Pair2 p4 = ((Pair2 (*)(u64, u64))v22)(v20, m47);  // cold
                u64 r4 = p4.x;  // cold
                u64 y4 = p4.y;  // cold
                m59 = y4;  // cold
            } else {
                m59 = m47;
            }
            self->mUnkC8 = m49;
            self->mUnkD0 = m50;
            __atomic_add_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m71 = v13;
            m69 = m59;
        }
        u32 m75;
        u32 t15 = __atomic_sub_fetch((u32*)((u8*)m71 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m75 = t15;
        u64 m80;
        if ((s32)m75 <= (s32)0x0u) {
            u64 v23 = At<u64>((void*)m71, 0x0);  // cold
            u64 v24 = At<u64>((void*)v23, 0x8);  // cold
            Pair2 p5 = ((Pair2 (*)(u64, u64))v24)(m71, m69);  // cold
            u64 r5 = p5.x;  // cold
            u64 y5 = p5.y;  // cold
            m80 = y5;  // cold
        } else {
            m80 = m69;
        }
        u32 v25 = (u32)At<u8>(frame, 0x108);
        u64 m97;
        if (v25 != 0) {
            u64 v26 = At<u64>(frame, 0x110);  // cold
            u64 m89;  // cold
            if (v26 == 0) {  // cold
                m89 = m80;  // cold
            } else {
                u64 v27 = At<u64>((void*)v26, 0x0);  // cold
                u64 v28 = At<u64>((void*)v27, 0x8);  // cold
                Pair2 p6 = ((Pair2 (*)(u64, u64))v28)(v26, m80);  // cold
                u64 r6 = p6.x;  // cold
                u64 y6 = p6.y;  // cold
                m89 = y6;  // cold
            }
            m97 = m89;  // cold
        } else {
            m97 = m80;
        }
        u64 v29 = self->mUnkC8;
        u64 v30 = At<u64>((void*)v29, 0x0);
        u64 v31 = At<u64>((void*)v30, 0x10);
        u64 r7 = ((u64 (*)(u64, u64))v31)(v29, m97);
        u64 m264;
        if ((u32)r7 != 0xCEF3FCF1u) {
            m264 = (u64)(u64)a1;
        } else {
            u64 v32 = self->mUnkC8;
            new ((frame + 0x224)) Result(Fn_7100031880(v32, (frame + 0x260)));
            u64 v33 = self->mUnk30;
            At<u32>(frame, 0x108) = 0x0;
            At<u8>(frame, 0x10C) = 0x0;
            At<u32>(frame, 0x110) = 0x0;
            At<u64>(frame, 0x208) = 0x0;
            At<u64>(frame, 0x210) = 0x0;
            At<void*>(frame, 0x218) = (frame + 0x114);
            Pair2 p9 = Fn_Init623568((u8*)self + 0x40, (frame + 0x108), (u8*)v33 + 0x18, (frame + 0x260), (u8*)v7 + 0x18);
            u64 r9 = p9.x;
            u64 y9 = p9.y;
            u64 v34 = self->mUnk10;
            At<void*>(frame, 0x70) = (frame + 0xC8);
            At<u64>(frame, 0xF0) = 0x0;
            At<void*>(frame, 0xD8) = self;
            At<void*>(frame, 0xE0) = (u8*)a1 + 0x38;
            u64 v35 = At<u64>((void*)v34, 0x58);
            u64 v36 = (u64)(s32)At<u32>((void*)v34, 0x50);
            At<u32>(frame, 0xF8) = 0x2F12A3BC;
            At<u64>(frame, 0x100) = 0x0;
            At<u8>(frame, 0x90) = 0x0;
            At<u64>(frame, 0x0) = v7;
            At<void*>(frame, 0xC8) = (u8*)a1 + 0x38;
            At<void*>(frame, 0xD0) = (u8*)v34 + 0x40;
            u32 v37 = At<u32>(G_71018D02CC, 0);
            u64 t18 = (u64)(v35 + (u64)(s64)(s32)(u32)v36 * (u64)(s64)(s32)0x30u);
            At<u32>(frame, 0xE8) = v37;
            At<u32>(frame, 0x98) = 0xFFFFFFFF;
            At<u32>(frame, 0xC0) = 0xFFFFFFFF;
            At<u64>(frame, 0xA0) = 0x0;
            At<u64>(frame, 0xA8) = 0x0;
            At<u64>(frame, 0xB0) = 0x0;
            At<u64>(frame, 0xB8) = 0x0;
            At<u64>(frame, 0x8) = v8;
            At<void*>(frame, 0x10) = a1;
            At<u64>(frame, 0x60) = v35;
            At<u64>(frame, 0x68) = t18;
            u64 m111;
            u64 m110;
            u64 m105;
            u64 m106;
            if ((u32)v36 == 0) {
                m111 = v35;
                m110 = t18;
                m105 = r9;
                m106 = y9;
            } else {
                Pair2 p10 = Fn_7100085A70((u64)(u64)(frame + 0xC8), (frame + 0x60), t18, (frame + 0x78));
                u64 r10 = p10.x;
                u64 y10 = p10.y;
                u64 v38 = At<u64>(frame, 0x60);
                u64 v39 = At<u64>(frame, 0x68);
                m111 = v38;
                m110 = v39;
                m105 = r10;
                m106 = y10;
            }
            u64 m182;
            u64 m186;
            if (m111 == m110) {
                m182 = m106;
                m186 = m110;
            } else {
                u64 v40 = At<u64>(frame, 0x10);
                u64 m171;
                u64 l5 = m105;
                u64 l6 = m110;
                for (;;) {
                    u32 v41 = At<u32>(frame, 0xC0);
                    if (!((u32)(v41 + 0x1u) == 0)) {
                        u64 t19 = (u64)((u64)v41 & 0x1FFFFull);
                        u64 t21 = (u64)&((Elem10*)((u8*)v40 + 0x570160))[t19];
                        u64 v42 = At<u64>((void*)t21, 0x0);
                        if (!(v42 == 0)) {
                            u32 v43 = At<u32>((void*)v42, 0x18);
                            if (!(v43 != v41)) {
                                u32 v44 = (u32)At<u8>((void*)v42, 0x1C);
                                u32 t22 = (u32)(v44 & 0x6u);
                                if (!(t22 != 0x2u)) {
                                    u64 v45 = At<u64>((void*)v42, 0x0);
                                    u64 v46 = At<u64>((void*)v45, 0x10);
                                    u64 r11 = ((u64 (*)(u64, u64, u64))v46)(v42, JUNK_X(1), l6);
                                    if (!((u32)r11 != 0x2F12A3BCu)) {
                                        u64 v47 = At<u64>((void*)v42, 0x20);
                                        u64 v48 = At<u64>((void*)v47, 0x38);
                                        Fn_memcpy((frame + 0x18), v48, 0x30);
                                        u32 v49 = At<u32>((void*)v48, 0x38);
                                        u64 v50 = At<u64>((void*)v48, 0x30);
                                        At<u64>(frame, 0x54) = 0x0;
                                        At<u32>(frame, 0x5C) = 0x0;
                                        At<u64>(frame, 0x48) = v50;
                                        At<u32>(frame, 0x50) = v49;
                                        u64 v51 = At<u64>((void*)v42, 0x30);
                                        Fn_Init623568((u8*)self + 0x40, (frame + 0x108), (u8*)v51 + 0x8, (frame + 0x18), (u8*)v47 + 0x18);
                                    }
                                }
                            }
                        }
                    }
                    u64 v52 = At<u64>(frame, 0x68);
                    u64 v53 = At<u64>(frame, 0x70);
                    Pair2 p14 = Fn_7100085A70(v53, (frame + 0x60), v52, (frame + 0x78));
                    u64 r14 = p14.x;
                    u64 y14 = p14.y;
                    u64 v54 = At<u64>(frame, 0x60);
                    u64 v55 = At<u64>(frame, 0x68);
                    if (v54 != v55) {
                        l5 = r14;
                        continue;
                    } else {
                        m171 = y14;
                        break;
                    }
                }
                m182 = m171;
                m186 = 0x0;
            }
            u64 v56 = At<u64>(frame, 0x10);
            u64 t23 = (u64)((u8*)v56) + 0x6F02E8ull;
            u64 v57 = At<u64>((void*)t23, 0x0);
            u64 m216;
            if (v57 == 0) {
                m216 = m186;
            } else {
                u64 v58 = At<u64>(frame, 0x0);
                u64 v59 = At<u64>((void*)v58, 0x90);
                u64 v60 = At<u64>((void*)v59, 0x90);
                u32 v61 = (u32)At<u8>((void*)v60, 0x61);
                u64 v62 = At<u64>(frame, 0x8);
                u32 v63 = (u32)At<u8>((void*)v62, 0x38);
                u32 v64 = (u32)At<u8>((void*)v62, 0x39);
                u64 r15 = Fn_7100623C04(v57, m182, m186);
                if ((u32)(0xFFu & (u32)~(u32)r15) == 0) {
                    self->mUnk38 = 0xFF;  // cold
                } else {
                    u64 t24 = (u64)((u64)(u32)r15 & 0xFFull);
                    u64 t25 = (u64)(v57 + (u64)(u64)(u32)(u32)t24 * (u64)(u64)(u32)0x1B8u);
                    u32 t26 = (u32)((v64 != 0x0u) ? 1 : 0);
                    u32 t27 = (u32)((v63 != 0x0u) ? 1 : 0);
                    u64 t28 = (u64)(t25 + 0x200ull);
                    Fn_Init623E1C(t28, (u64)v61, (u64)(u32)r15, (u64)t27, (u64)t26, (frame + 0x224), (frame + 0x108));
                    u64 v65 = At<u64>((void*)v57, 0x58);
                    u64 t29 = (u64)((u8*)v65) + t24;
                    At<u8>((void*)t29, 0x0) = (u8)v63;
                    self->mUnk38 = (u8)(u32)r15;
                    u32 v66 = At<u32>((void*)v57, 0x1F8);
                    u32 t30 = (u32)(v66 >> ((u32)r15 & 31));
                    if (!(((t30 >> 0) & 1) == 0)) {
                        u32 v67 = (u32)self->mUnk1C;
                        u32 t31 = (u32)(v67 & 0xF8u);
                        u32 t32 = (u32)((t31 == 0xD8u) ? 1 : 0);
                        At<u8>((void*)t28, 0x0) = (u8)t32;
                    }
                }
                m216 = 0x0;
            }
            u64 v68 = At<u64>(frame, 0x210);
            if (v68 != 0) {
                u64 v69 = At<u64>(G_710182C348, 0x10);  // warm 1
                u64 v70 = At<u64>(G_710182C348, 0);  // warm 1
                u64 t33 = (u64)(v68 - v70);  // warm 1
                u64 t34 = (u64)(t33 >> 17);  // warm 1
                u64 t35 = (u64)(t34 & 0x7FFFFFFFFFF8ull);  // warm 1
                u64 t36 = (u64)((u8*)v69) + t35;  // warm 1
                u64 v71 = At<u64>((void*)t36, 0x0);  // warm 1
                u64 v72 = At<u64>(G_710182C348, 0x20);  // warm 1
                u64 t37 = (u64)((v71 == 0x0ull) ? v72 : v71);  // warm 1
                if (!(t37 == 0)) {  // warm 1
                    u64 v73 = At<u64>((void*)t37, 0x0);  // warm 1
                    u64 v74 = At<u64>((void*)v73, 0x30);  // warm 1
                    ((void (*)(u64, u64, u64))v74)(t37, v68, m216);  // warm 1
                }
            }
            m264 = v56;
        }
        u64 v75 = self->mUnk20;
        u64 v76 = At<u64>((void*)v75, 0x90);
        u64 v77 = At<u64>((void*)v76, 0x88);
        u64 v78 = At<u64>((void*)v77, 0x38);
        u64 v79 = At<u64>((void*)v78, 0x1F0);
        u64 v80 = At<u64>((void*)v79, 0x0);
        u64 v81 = At<u64>((void*)v80, 0x30);
        TAIL_NEXT();
        ((u64 (*)(u64, void*, void*, u32, u64))v81)(v79, (u8*)m264 + 0x38, self, 0x0, v81);
        return;
    }
}
