// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013C19FC[] __asm__("g_71013C19FC");
extern u8 G_71013C1A10[] __asm__("g_71013C1A10");
extern u8 G_71013CF844[] __asm__("g_71013CF844");
extern u8 G_7101874E00[] __asm__("g_7101874E00") __attribute__((aligned(8)));
u64 Fn_7100019F00(void*) __asm__("Fn_7100019F00");
u64 Fn_71008DBF38(void*) __asm__("Fn_71008DBF38");
Result Fn_71008DC010(void*) __asm__("Fn_71008DC010");
void Fn_71008DC07C(void*, void*) __asm__("Fn_71008DC07C");
void Fn_71008DC0D8(void*, void*) __asm__("Fn_71008DC0D8");
u64 Fn_71008DC710(void*, void*) __asm__("Fn_71008DC710");
Result Fn_71008DCA60(void*, void*) __asm__("Fn_71008DCA60");
void Fn_AssetRef_C1ERKS_(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
void Fn_Init8DC870(void*, void*) __asm__("_Z10Init8DC870P9Obj8DC870Phffffffff");
void Fn_InitEntry534318(void*, u64, void*, void*, u64) __asm__("_Z15InitEntry534318P11Entry534318jPK7Value16S3_Pv");
f32 Fn_fmodf(f32, f32) __asm__("fmodf");
u64 Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj8DBB5C {
    u8 mPad0[0x28];
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x44];
    u32 mUnk70;  // 0x70
    u8 mPad74[0x4];
    u64 mUnk78;  // 0x78
    f32 mUnk80;  // 0x80
    u8 mPad84[0x14];
    f32 mUnk98;  // 0x98
    f32 mUnk9C;  // 0x9C
    u32 mUnkA0;  // 0xA0
    u8 mPadA4[0x4];
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x4];
    u64 mUnkB0;  // 0xB0
    f32 mUnkB8;  // 0xB8
    u32 mUnkBC;  // 0xBC
    u8 mUnkC0;  // 0xC0
    u8 mUnkC1;  // 0xC1
    u8 mUnkC2;  // 0xC2
    u8 mPadC3[0x1];
    f32 mUnkC4;  // 0xC4
    f32 mUnkC8;  // 0xC8
    f32 mUnkCC;  // 0xCC
    u32 mUnkD0;  // 0xD0
    u8 mPadD4[0x34];
    u32 mUnk108;  // 0x108
    u8 mPad10C[0x4];
    u64 mUnk110;  // 0x110
};

u64 Init8DBB5C(Obj8DBB5C* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71008DBB5C
u64 Init8DBB5C(Obj8DBB5C* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(8) u8 loc8[0xC8];
    u32 v0 = At<u32>(a2, 0x0);
    u64 m94;
    if (v0 != 0x4u) {
        u64 m61;
        if (v0 > 0x3u) {
            m61 = (u64)(u64)self;
        } else {
            u64 m55;
            switch (v0) {
            case 2:
                {
                    u64 v1 = At<u64>(a2, 0x8);
                    u64 v2 = (u64)(s32)self->mUnk108;
                    At<u64>(loc8, 0x18) = 0x0;
                    At<u64>(loc8, 0x20) = 0x0;
                    u64 m4;
                    if ((u32)v2 != 0) {
                        u64 v3 = self->mUnk110;
                        u64 t0 = (u64)(v2 << 5);
                        u64 v4 = At<u64>((void*)v1, 0xC);
                        u64 m0;
                        u64 l0 = (u64)((u64)v3 + 0x10);
                        u64 l1 = t0;
                        for (;;) {
                            u64 v5 = At<u64>((void*)l0, -0x10);
                            if (v5 == v4) {
                                u64 v6 = At<u64>((void*)l0, -0x8);
                                u64 v7 = At<u64>((void*)v1, 0x14);
                                if (v6 != v7) {
                                    u64 t1 = (u64)(l1 - 0x20ull);
                                    if (l1 == 0x20ull) {
                                        m0 = 0x0;
                                        break;
                                    } else {
                                        u64 nl0 = (u64)((u64)l0 + 0x20);
                                        u64 nl1 = t1;
                                        l0 = nl0;
                                        l1 = nl1;
                                        continue;
                                    }
                                } else {
                                    u64 v8 = At<u64>((void*)l0, 0x0);
                                    u64 v9 = At<u64>((void*)l0, 0x8);
                                    At<u64>(loc8, 0x18) = v8;
                                    At<u64>(loc8, 0x20) = v9;
                                    m0 = v8;
                                    break;
                                }
                            } else {
                                u64 t2 = (u64)(l1 - 0x20ull);
                                if (l1 == 0x20ull) {
                                    m0 = 0x0;
                                    break;
                                } else {
                                    u64 nl0 = (u64)((u64)l0 + 0x20);
                                    u64 nl1 = t2;
                                    l0 = nl0;
                                    l1 = nl1;
                                    continue;
                                }
                            }
                        }
                        m4 = m0;
                    } else {
                        m4 = 0x0;
                    }
                    u64 v10 = At<u64>(self, 0x17C);
                    u64 v11 = At<u64>(loc8, 0x20);
                    u64 m41;
                    if (m4 == v10) {
                        u64 v12 = At<u64>(self, 0x184);
                        u64 m23;
                        if (v11 == v12) {
                            m23 = (u64)(u64)self;
                        } else {
                            u64 t3 = (u64)(m4 | v11);
                            u64 m17;
                            if (t3 == 0) {
                                u64 r0 = Fn_memcpy((u8*)self + 0x178, G_71013C1A10, 0x30);
                                self->mUnkC1 = 0x1;
                                m17 = r0;
                            } else {
                                Fn_InitEntry534318((loc8 + 0x28), 0x54585452, (loc8 + 0x18), G_71013C19FC, 0x0);
                                Fn_memcpy((u8*)self + 0x178, (loc8 + 0x28), 0x30);
                                u64 v13 = At<u64>(G_7101874E00, 0);
                                u64 v14 = At<u64>((void*)v13, 0x0);
                                u64 v15 = At<u64>((void*)v14, 0x20);
                                new ((loc8 + 0x8)) Result(((Result (*)(u64, void*))v15)(v13, (u8*)self + 0x178));
                                Fn_AssetRef_C1ERKS_((loc8 + 0x28), (loc8 + 0x8));
                                At<u64>(loc8, 0x38) = 0x0;
                                Fn_7100019F00((loc8 + 0x8));
                                new ((loc8 + 0x0)) Result(Fn_71008DCA60((loc8 + 0x28), G_71013CF844));
                                u64 v16 = At<u64>(loc8, 0x0);
                                At<u64>(loc8, 0x0) = 0x0;
                                At<u64>(loc8, 0x10) = v16;
                                u32 t4 = (u32)((v16 != 0x0ull) ? 1 : 0);
                                At<u8>(loc8, 0x8) = (u8)t4;
                                Fn_71008DC07C((u8*)self + 0x18, (loc8 + 0x8));
                                u32 v17 = (u32)At<u8>(loc8, 0x8);
                                if (v17 != 0) {
                                    u64 v18 = At<u64>(loc8, 0x10);
                                    if (!(v18 == 0)) {
                                        u64 v19 = At<u64>((void*)v18, 0x0);
                                        u64 v20 = At<u64>((void*)v19, 0x8);
                                        ((void (*)(u64))v20)(v18);
                                    }
                                }
                                u64 v21 = At<u64>(loc8, 0x0);
                                if (!(v21 == 0)) {
                                    At<u64>(loc8, 0x0) = 0x0;
                                    u64 v22 = At<u64>((void*)v21, 0x0);
                                    u64 v23 = At<u64>((void*)v22, 0x8);
                                    ((void (*)(u64))v23)(v21);
                                }
                                u64 r10 = Fn_7100019F00((loc8 + 0x28));
                                m17 = r10;
                            }
                            m23 = m17;
                        }
                        m41 = m23;
                    } else {
                        u64 t5 = (u64)(m4 | v11);
                        u64 m35;
                        if (t5 == 0) {
                            u64 r11 = Fn_memcpy((u8*)self + 0x178, G_71013C1A10, 0x30);
                            self->mUnkC1 = 0x1;
                            m35 = r11;
                        } else {
                            Fn_InitEntry534318((loc8 + 0x28), 0x54585452, (loc8 + 0x18), G_71013C19FC, 0x0);
                            Fn_memcpy((u8*)self + 0x178, (loc8 + 0x28), 0x30);
                            u64 v24 = At<u64>(G_7101874E00, 0);
                            u64 v25 = At<u64>((void*)v24, 0x0);
                            u64 v26 = At<u64>((void*)v25, 0x20);
                            new ((loc8 + 0x8)) Result(((Result (*)(u64, void*))v26)(v24, (u8*)self + 0x178));
                            Fn_AssetRef_C1ERKS_((loc8 + 0x28), (loc8 + 0x8));
                            At<u64>(loc8, 0x38) = 0x0;
                            Fn_7100019F00((loc8 + 0x8));
                            new ((loc8 + 0x0)) Result(Fn_71008DCA60((loc8 + 0x28), G_71013CF844));
                            u64 v27 = At<u64>(loc8, 0x0);
                            At<u64>(loc8, 0x0) = 0x0;
                            At<u64>(loc8, 0x10) = v27;
                            u32 t6 = (u32)((v27 != 0x0ull) ? 1 : 0);
                            At<u8>(loc8, 0x8) = (u8)t6;
                            Fn_71008DC07C((u8*)self + 0x18, (loc8 + 0x8));
                            u32 v28 = (u32)At<u8>(loc8, 0x8);
                            if (v28 != 0) {
                                u64 v29 = At<u64>(loc8, 0x10);
                                if (!(v29 == 0)) {
                                    u64 v30 = At<u64>((void*)v29, 0x0);
                                    u64 v31 = At<u64>((void*)v30, 0x8);
                                    ((void (*)(u64))v31)(v29);
                                }
                            }
                            u64 v32 = At<u64>(loc8, 0x0);
                            if (!(v32 == 0)) {
                                At<u64>(loc8, 0x0) = 0x0;
                                u64 v33 = At<u64>((void*)v32, 0x0);
                                u64 v34 = At<u64>((void*)v33, 0x8);
                                ((void (*)(u64))v34)(v32);
                            }
                            u64 r21 = Fn_7100019F00((loc8 + 0x28));
                            m35 = r21;
                        }
                        m41 = m35;
                    }
                    m55 = m41;
                }
                break;
            case 1:
                {
                    u64 v35 = At<u64>(a2, 0x8);
                    new ((loc8 + 0x28)) Result(Fn_71008DC010((u8*)v35 + 0x10));
                    Fn_71008DC0D8((u8*)self + 0xD8, (loc8 + 0x28));
                    u64 r24 = Fn_71008DBF38((loc8 + 0x28));
                    m55 = r24;
                }
                break;
            case 3:
                {
                    Fn_Init8DC870((u8*)self + 0x70, (u8*)self + 0xD8);
                    u64 r26 = Fn_71008DC710((u8*)self + 0xA8, (u8*)self + 0xD8);
                    self->mUnkC0 = 0x1;
                    m55 = r26;
                }
                break;
            case 0:
                {
                    u64 v36 = At<u64>(a2, 0x8);
                    if (!((u64)((u64)self + 0x28) == (u64)((u64)v36 + 0xC))) {
                        u64 v37 = (u64)(s32)At<u32>((void*)v36, 0xC);
                        u32 m48;
                        if ((u32)v37 != 0) {
                            u64 t7 = (u64)(v37 << 4);
                            u64 l2 = (u64)((u64)v36 + 0x10);
                            u64 l3 = (u64)((u64)self + 0x2C);
                            u64 l4 = t7;
                            for (;;) {
                                u64 v38 = At<u64>((void*)l2, 0x0);
                                u64 v39 = At<u64>((void*)l2, 0x8);
                                u64 t8 = (u64)(l4 - 0x10ull);
                                At<u64>((void*)l3, 0x0) = v38;
                                At<u64>((void*)l3, 0x8) = v39;
                                if (l4 != 0x10ull) {
                                    u64 nl2 = (u64)((u64)l2 + 0x10);
                                    u64 nl3 = (u64)((u64)l3 + 0x10);
                                    u64 nl4 = t8;
                                    l2 = nl2;
                                    l3 = nl3;
                                    l4 = nl4;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u32 v40 = At<u32>((void*)v36, 0xC);
                            m48 = v40;
                        } else {
                            m48 = 0x0;
                        }
                        self->mUnk28 = m48;
                    }
                    m55 = (u64)(u64)self;
                }
                break;
            }
            m61 = m55;
        }
        m94 = m61;
    } else {
        u64 v41 = At<u64>(a2, 0x8);
        u32 v42 = (u32)At<u8>((void*)v41, 0x20);
        self->mUnkC2 = (u8)v42;
        f32 v43 = At<f32>((void*)v41, 0x10);
        self->mUnkC4 = v43;
        f32 v44 = At<f32>((void*)v41, 0x14);
        self->mUnkC8 = v44;
        f32 v45 = At<f32>((void*)v41, 0x18);
        self->mUnkCC = v45;
        u32 v46 = At<u32>((void*)v41, 0x1C);
        self->mUnkD0 = v46;
        f32 v47 = At<f32>((void*)v41, 0xC);
        u64 v48 = (u64)(s32)self->mUnk70;
        u64 m86;
        u64 m87;
        if ((u32)v48 == 0) {
            f32 v49 = self->mUnk98;
            f32 t9 = __builtin_fabsf(v49);
            f32 v50 = At<f32>(G_71013BEEAC, 0);
            u64 m69;
            u64 m70;
            if (!(t9 < v50)) {
                f32 r27 = Fn_fmodf(v47, v49);
                v4f t10 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                f32 v51 = self->mUnk98;
                v4f t11 = vsetq_lane_f32(v51, t10, 0);
                v4f t12 = vcombine_f32(vrecpe_f32(vget_low_f32(t11)), vdup_n_f32(0));
                v4f t13 = vcombine_f32(vrecps_f32(vget_low_f32(t12), vget_low_f32(t11)), vdup_n_f32(0));
                v4f t14 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t13)), vdup_n_f32(0));
                v4f t15 = vcombine_f32(vrecps_f32(vget_low_f32(t14), vget_low_f32(t11)), vdup_n_f32(0));
                v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(t14), vget_low_f32(t15)), vdup_n_f32(0));
                f32 t17 = r27 * vgetq_lane_f32(t16, 0);
                f32 t18 = t17 * 360.0f;
                self->mUnk80 = r27;
                At<f32>(self, 0x84) = t18;
                m69 = 0x0;
                m70 = 0x0;
            } else {
                m69 = (u64)(u64)self;
                m70 = a1;
            }
            f32 v52 = self->mUnk9C;
            if (!(!(v52 > 0.0f))) {
                u32 v53 = self->mUnk70;
                if (!((s32)v53 < (s32)0x2u)) {
                    f32 t19 = v47 * v52;
                    At<u32>(self, 0x84) = 0x0;
                    u32 t20 = (u32)(t19 != t19 ? 0 : t19 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t19 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t19);
                    u32 t21 = (u32)(v53 == 0 ? 0 : ((s32)t20 == (u32)1 << 31 && (s32)v53 == -1) ? (s32)t20 : (s32)t20 / (s32)v53);
                    u32 prod1 = t21 * v53;
                    u32 t22 = (u32)(t20 - prod1);
                    self->mUnkA0 = t22;
                }
            }
            m86 = m69;
            m87 = m70;
        } else {
            u64 v54 = self->mUnk78;
            u64 t23 = (u64)(v48 << 3);
            u64 m82;
            u64 m83;
            f32 l5 = v45;
            f32 l6 = f1;
            f32 l7 = f2;
            f32 l8 = f3;
            f32 l9 = f4;
            f32 l10 = f5;
            f32 l11 = f6;
            f32 l12 = f7;
            u64 l13 = (u64)(u64)self;
            u64 l14 = a1;
            u64 l15 = (u64)(u64)a2;
            u64 l16 = v54;
            u64 l17 = t23;
            u64 l18 = a3;
            u64 l19 = a4;
            u64 l20 = a5;
            u64 l21 = a6;
            u64 l22 = a7;
            for (;;) {
                u64 v55 = At<u64>((void*)l16, 0x0);
                if (v55 == 0) {
                    m82 = v55;
                    m83 = l14;
                    break;
                } else {
                    u64 v56 = At<u64>((void*)v55, 0x0);
                    u64 v57 = At<u64>((void*)v56, 0x10);
                    Pair2 p28 = ((Pair2 (*)(u64, f32))v57)(v55, l5);
                    u64 r28 = p28.x;
                    u64 y28 = p28.y;
                    if ((((u32)r28 >> 0) & 1) == 0) {
                        m82 = r28;
                        m83 = y28;
                        break;
                    } else {
                        u64 t24 = (u64)(l17 - 0x8ull);
                        if (l17 != 0x8ull) {
                            f32 nl5 = 0.0f;
                            f32 nl6 = 0.0f;
                            f32 nl7 = 0.0f;
                            f32 nl8 = 0.0f;
                            u64 nl13 = r28;
                            u64 nl14 = y28;
                            u64 nl16 = (u64)((u64)l16 + 0x8);
                            u64 nl17 = t24;
                            l5 = nl5;
                            l6 = nl6;
                            l7 = nl7;
                            l8 = nl8;
                            l13 = nl13;
                            l14 = nl14;
                            l16 = nl16;
                            l17 = nl17;
                            continue;
                        } else {
                            f32 v58 = self->mUnk98;
                            f32 t25 = __builtin_fabsf(v58);
                            f32 v59 = At<f32>(G_71013BEEAC, 0);
                            u64 m79;
                            u64 m80;
                            if (!(t25 < v59)) {
                                f32 r29 = Fn_fmodf(v47, v58);
                                v4f t26 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                f32 v60 = self->mUnk98;
                                v4f t27 = vsetq_lane_f32(v60, t26, 0);
                                v4f t28 = vcombine_f32(vrecpe_f32(vget_low_f32(t27)), vdup_n_f32(0));
                                v4f t29 = vcombine_f32(vrecps_f32(vget_low_f32(t28), vget_low_f32(t27)), vdup_n_f32(0));
                                v4f t30 = vcombine_f32(vmul_f32(vget_low_f32(t28), vget_low_f32(t29)), vdup_n_f32(0));
                                v4f t31 = vcombine_f32(vrecps_f32(vget_low_f32(t30), vget_low_f32(t27)), vdup_n_f32(0));
                                v4f t32 = vcombine_f32(vmul_f32(vget_low_f32(t30), vget_low_f32(t31)), vdup_n_f32(0));
                                f32 t33 = r29 * vgetq_lane_f32(t32, 0);
                                f32 t34 = t33 * 360.0f;
                                self->mUnk80 = r29;
                                At<f32>(self, 0x84) = t34;
                                m79 = 0x0;
                                m80 = 0x0;
                            } else {
                                m79 = r28;
                                m80 = y28;
                            }
                            f32 v61 = self->mUnk9C;
                            if (!(v61 > 0.0f)) {
                                m82 = m79;
                                m83 = m80;
                                break;
                            } else {
                                u32 v62 = self->mUnk70;
                                if ((s32)v62 < (s32)0x2u) {
                                    m82 = m79;
                                    m83 = m80;
                                    break;
                                } else {
                                    f32 t35 = v47 * v61;
                                    At<u32>(self, 0x84) = 0x0;
                                    u32 t36 = (u32)(t35 != t35 ? 0 : t35 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t35 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t35);
                                    u32 t37 = (u32)(v62 == 0 ? 0 : ((s32)t36 == (u32)1 << 31 && (s32)v62 == -1) ? (s32)t36 : (s32)t36 / (s32)v62);
                                    u32 t38 = (u32)(t36 - t37 * v62);
                                    self->mUnkA0 = t38;
                                    m82 = m79;
                                    m83 = m80;
                                    break;
                                }
                            }
                        }
                    }
                }
            }
            m86 = m82;
            m87 = m83;
        }
        u64 v63 = (u64)(s32)self->mUnkA8;
        u64 m92;
        if ((u32)v63 != 0) {
            u64 v64 = self->mUnkB0;
            u64 t39 = (u64)(v63 << 3);
            u64 m88;
            u64 l23 = m86;
            u64 l24 = m87;
            u64 l25 = v64;
            u64 l26 = t39;
            for (;;) {
                u64 v65 = At<u64>((void*)l25, 0x0);
                if (v65 == 0) {
                    m88 = v65;
                    break;
                } else {
                    u64 v66 = At<u64>((void*)v65, 0x0);
                    u64 v67 = At<u64>((void*)v66, 0x10);
                    Pair2 p30 = ((Pair2 (*)(u64))v67)(v65);
                    u64 r30 = p30.x;
                    u64 y30 = p30.y;
                    if ((((u32)r30 >> 0) & 1) == 0) {
                        m88 = r30;
                        break;
                    } else {
                        u64 t40 = (u64)(l26 - 0x8ull);
                        if (l26 != 0x8ull) {
                            u64 nl23 = r30;
                            u64 nl24 = y30;
                            u64 nl25 = (u64)((u64)l25 + 0x8);
                            u64 nl26 = t40;
                            l23 = nl23;
                            l24 = nl24;
                            l25 = nl25;
                            l26 = nl26;
                            continue;
                        } else {
                            f32 v68 = self->mUnkB8;
                            if (!(v68 > 0.0f)) {
                                m88 = r30;
                                break;
                            } else {
                                u32 v69 = self->mUnkA8;
                                if ((s32)v69 < (s32)0x2u) {
                                    m88 = r30;
                                    break;
                                } else {
                                    f32 t41 = v47 * v68;
                                    u32 t42 = (u32)(t41 != t41 ? 0 : t41 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t41 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t41);
                                    u32 t43 = (u32)(v69 == 0 ? 0 : ((s32)t42 == (u32)1 << 31 && (s32)v69 == -1) ? (s32)t42 : (s32)t42 / (s32)v69);
                                    u32 t44 = (u32)(t42 - t43 * v69);
                                    self->mUnkBC = t44;
                                    m88 = r30;
                                    break;
                                }
                            }
                        }
                    }
                }
            }
            m92 = m88;
        } else {
            m92 = m86;
        }
        m94 = m92;
    }
    return m94;
}
