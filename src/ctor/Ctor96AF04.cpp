// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern u8 G_7100BFF744[] __asm__("g_7100BFF744");
extern u8 G_7100F63D4C[] __asm__("g_7100F63D4C");
extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE960[] __asm__("g_71013BE960");
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC");
u64 Fn_7100216650(u64, void*, void*, u32, u32, u32) __asm__("Fn_7100216650");
void Fn_71002CF338(void*, void*) __asm__("Fn_71002CF338");
Result Fn_7100362E00(void*, u64) __asm__("Fn_7100362E00");
void Fn_71004F0698(u64, u32) __asm__("Fn_71004F0698");
u64 Fn_710074EC6C(void*, void*) __asm__("Fn_710074EC6C");
void Fn_710096B4C0(u64, void*) __asm__("Fn_710096B4C0");
void Fn_710096B4F4(u64, void*) __asm__("Fn_710096B4F4");
u64 Fn_710096B638(u64, void*) __asm__("Fn_710096B638");
u64 Fn_710096B8D8(void*, void*) __asm__("Fn_710096B8D8");
u64 Fn_CastEntity4F06AC(u64) __asm__("_Z16CastEntity4F06ACP10EntityBase");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_HandleOwner4760C0_ResolveLink(void*, void*) __asm__("_ZN17HandleOwner4760C011ResolveLinkEP11EntityWorld");
u64 Fn_MarkSortedRecord20(void*, u64, void*) __asm__("_Z18MarkSortedRecord20PK15SortedRecords20PKjPj");
void Fn_memcpy(void*, u64, u32) __asm__("memcpy");

struct Obj96AF04 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x6C];
    u32 mUnk94;  // 0x94
    u8 mPad98[0xC];
    u32 mUnkA4;  // 0xA4
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x8];
    u32 mUnkB4;  // 0xB4
    u32 mUnkB8;  // 0xB8
    u8 mPadBC[0x14];
    u32 mUnkD0;  // 0xD0
    u8 mPadD4[0x4];
    u64 mUnkD8;  // 0xD8
    u8 mPadE0[0x2C8];
    u8 mUnk3A8;  // 0x3A8
    u8 mPad3A9[0x2B];
    u32 mUnk3D4;  // 0x3D4
    u8 mPad3D8[0x22];
    u8 mUnk3FA;  // 0x3FA
    u8 mPad3FB[0x1];
    u8 mUnk3FC;  // 0x3FC
};

u64 Fn_710096AF04(Obj96AF04* self, u8* a1, u64 a2, f32 f0) __asm__("Fn_710096AF04");

// 0x710096AF04
u64 Fn_710096AF04(Obj96AF04* self, u8* a1, u64 a2, f32 f0) {
    alignas(16) u8 frame[0x2B0];
    u64 m317;
    if ((u32)a2 != 0x1u) {
        u64 m141;
        if ((u32)a2 == 0x2u) {
            u64 r0 = Fn_710096B8D8(self, a1);
            if (!((((u32)r0 >> 0) & 1) == 0)) {
                Fn_71002CF338(self, a1);
            }
            u32 v0 = self->mUnkA4;
            u64 m10;
            if ((u32)(v0 + 0x1u) == 0) {
                goto tail0;
            }
            {
                u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
                u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
                u64 t2 = (u64)((u8*)t1) + 0x570160ull;
                u64 v1 = At<u64>((void*)t2, 0x0);
                if (v1 == 0) {
                    goto tail0;
                }
                u32 v2 = At<u32>((void*)v1, 0x18);
                if (v2 != v0) {
                    goto tail0;
                }
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                if (t3 != 0x2u) {
                    goto tail0;
                }
                m10 = v1;
                goto tail2;
            }
            tail0:;
            {
                m10 = 0x0;
            }
            tail2:;
            u64 r2 = Fn_CastEntity4F06AC(m10);
            At<u64>(frame, 0x10) = 0x0;
            At<u64>(frame, 0x18) = 0x0;
            At<u64>(frame, 0x0) = 0x0;
            At<u64>(frame, 0x8) = 0x0;
            Fn_710096B4C0(r2, (frame + 0x0));
            Fn_71004F0698(r2, 0x0);
            u32 v4 = self->mUnk94;
            u64 t4 = (u64)((u64)v4 & 0x1FFFFull);
            u64 t5 = (u64)((Stride<16>*)(u64)a1 + t4);
            u64 t6 = (u64)((u8*)t5) + 0x570160ull;
            u64 v5 = At<u64>((void*)t6, 0x0);
            u64 v6 = At<u64>((void*)v5, 0x0);
            u64 v7 = At<u64>((void*)v6, 0x10);
            ((void (*)(u64))v7)(v5);
            At<void*>(frame, 0x0) = self;
            At<void*>(frame, 0x8) = G_7100BFF744;
            At<u64>(frame, 0x10) = 0x0;
            At<u64>(frame, 0x18) = 0x0;
            u64 r6 = Fn_710096B638(v5, (frame + 0x0));
            m141 = r6;
        } else {
            u64 m118;
            if ((u32)a2 != 0) {
                m118 = (u64)(u64)self;
            } else {
                self->mUnk3D4 = 0x0;
                self->mUnk3FC = 0x1;
                u32 v8 = self->mUnk94;
                u64 t7 = (u64)((u64)v8 & 0x1FFFFull);
                u64 t8 = (u64)(t7 << 4);
                u64 t9 = (u64)((u8*)a1 + 0x570160) + t8;
                u64 v9 = At<u64>((void*)t9, 0x0);
                u64 v10 = At<u64>((void*)v9, 0x0);
                u64 v11 = At<u64>((void*)v10, 0x10);
                ((void (*)(u64))v11)(v9);
                At<void*>(frame, 0x0) = self;
                At<void*>(frame, 0x8) = G_7100BFF744;
                At<u64>(frame, 0x10) = 0x0;
                At<u64>(frame, 0x18) = 0x0;
                Fn_710096B4F4(v9, (frame + 0x0));
                u32 v12 = self->mUnkA4;
                u64 m17;
                if ((u32)(v12 + 0x1u) == 0) {
                    goto tail3;
                }
                {
                    u64 t10 = (u64)((u64)v12 & 0x1FFFFull);
                    u64 t11 = (u64)(t10 << 4);
                    u64 t12 = (u64)((u8*)a1 + 0x570160) + t11;
                    u64 v13 = At<u64>((void*)t12, 0x0);
                    if (v13 == 0) {
                        goto tail3;
                    }
                    u32 v14 = At<u32>((void*)v13, 0x18);
                    if (v14 != v12) {
                        goto tail3;
                    }
                    u32 v15 = (u32)At<u8>((void*)v13, 0x1C);
                    u32 t13 = (u32)(v15 & 0x6u);
                    if (t13 != 0x2u) {
                        goto tail3;
                    }
                    m17 = v13;
                    goto tail5;
                }
                tail3:;
                {
                    m17 = 0x0;
                }
                tail5:;
                u64 r9 = Fn_CastEntity4F06AC(m17);
                At<void*>(frame, 0x0) = self;
                At<void*>(frame, 0x8) = G_7100F63D4C;
                At<u64>(frame, 0x10) = 0x0;
                At<u64>(frame, 0x18) = 0x0;
                Fn_710096B4C0(r9, (frame + 0x0));
                u64 r11 = Fn_HandleOwner4760C0_ResolveLink(self, a1);
                u64 m101;
                if (r11 == 0) {
                    m101 = r11;
                } else {
                    u64 v16 = At<u64>((void*)r11, 0x30);
                    u32 v17 = (u32)At<u8>((void*)v16, 0xF1);
                    u64 m89;
                    if (v17 == 0) {
                        m89 = r11;
                    } else {
                        u64 v18 = (u64)(s32)self->mUnkD0;
                        u64 m77;
                        if ((u32)v18 == 0) {
                            m77 = r11;
                        } else {
                            u64 v19 = self->mUnkD8;
                            u64 t14 = (u64)(v18 << 4);
                            u64 m68;
                            u64 l0 = v19;
                            u64 l1 = t14;
                            for (;;) {
                                u32 v20 = (u32)self->mUnk3A8;
                                u64 m60;
                                if (!(v20 == 0)) {
                                    At<u32>(frame, 0x0) = 0x0;
                                    goto tail6;
                                }
                                {
                                    u64 v21 = At<u64>((void*)l0, 0x0);
                                    u64 v22 = At<u64>((void*)v21, 0x0);
                                    u64 v23 = At<u64>((void*)v22, 0x110);
                                    u64 r12 = ((u64 (*)(u64))v23)(v21);
                                    u32 v24 = At<u32>((void*)r12, 0x0);
                                    u64 m31;
                                    if (v24 == 0x1344B4AAu) {
                                        m31 = r12;
                                    } else {
                                        u64 v25 = At<u64>((void*)l0, 0x0);
                                        u64 v26 = At<u64>((void*)v25, 0x0);
                                        u64 v27 = At<u64>((void*)v26, 0x110);
                                        u64 r13 = ((u64 (*)(u64))v27)(v25);
                                        u64 v28 = self->mUnk20;
                                        new ((frame + 0x0)) Result(Fn_7100362E00((u8*)r13 + 0x4, v28));
                                        u64 r15 = Fn_710074EC6C((u8*)self + 0x100, (frame + 0x0));
                                        u32 v29 = (u32)At<u8>(frame, 0x2A8);
                                        u64 m24;
                                        if (v29 == 0) {
                                            m24 = r15;
                                        } else {
                                            u64 v30 = At<u64>(frame, 0x298);
                                            u64 r16 = Fn_Free(v30);
                                            m24 = r16;
                                        }
                                        m31 = m24;
                                    }
                                    u32 v31 = (u32)self->mUnk3A8;
                                    At<u32>(frame, 0x0) = 0x0;
                                    if (v31 != 0) {
                                        goto tail6;
                                    }
                                    m60 = m31;
                                    goto tail7;
                                }
                                tail6:;
                                {
                                    u64 v32 = At<u64>((void*)l0, 0x0);
                                    u64 v33 = At<u64>((void*)v32, 0x0);
                                    u64 v34 = At<u64>((void*)v33, 0x110);
                                    u64 r17 = ((u64 (*)(u64))v34)(v32);
                                    u64 r18 = Fn_MarkSortedRecord20((u8*)self + 0x100, r17, (frame + 0x0));
                                    u64 m53;
                                    if ((((u32)r18 >> 0) & 1) == 0) {
                                        m53 = r18;
                                    } else {
                                        u64 v35 = At<u64>((void*)r11, 0x30);
                                        u32 v36 = At<u32>(frame, 0x0);
                                        u64 v37 = At<u64>((void*)l0, 0x0);
                                        u32 v38 = At<u32>((void*)v35, 0x38);
                                        u32 m46;
                                        if ((u32)(v38 & v36) == 0) {
                                            m46 = 0x0;
                                        } else {
                                            u64 v39 = At<u64>((void*)v37, 0x0);
                                            u64 v40 = At<u64>((void*)v39, 0x110);
                                            u64 r19 = ((u64 (*)(u64))v40)(v37);
                                            u32 v41 = (u32)At<u8>((void*)r19, 0xC4);
                                            u32 t15 = (u32)((v41 != 0x0u) ? 1 : 0);
                                            m46 = t15;
                                        }
                                        u64 v42 = At<u64>((void*)v37, 0x0);
                                        u64 v43 = At<u64>((void*)v42, 0x80);
                                        u64 r20 = ((u64 (*)(u64, u32))v43)(v37, (u64)m46);
                                        m53 = r20;
                                    }
                                    m60 = m53;
                                }
                                tail7:;
                                u64 t16 = (u64)(l1 - 0x10ull);
                                if (l1 != 0x10ull) {
                                    u64 nl0 = (u64)((u64)l0 + 0x10);
                                    u64 nl1 = t16;
                                    l0 = nl0;
                                    l1 = nl1;
                                    continue;
                                } else {
                                    m68 = m60;
                                    break;
                                }
                            }
                            m77 = m68;
                        }
                        m89 = m77;
                    }
                    m101 = m89;
                }
                m118 = m101;
            }
            m141 = m118;
        }
        m317 = m141;
    } else {
        u32 v44 = self->mUnkB4;
        u64 t17 = (u64)((u64)v44 & 0x1FFFFull);
        u64 t18 = (u64)(t17 << 4);
        u64 t19 = (u64)((u8*)a1 + 0x570160) + t18;
        u64 v45 = At<u64>((void*)t19, 0x0);
        u64 v46 = At<u64>((void*)v45, 0x0);
        u64 v47 = At<u64>((void*)v46, 0x10);
        u64 r21 = ((u64 (*)(u64))v47)(v45);
        u32 v48 = At<u32>((void*)v45, 0x38);
        u64 m163;
        u64 m172;
        if ((u32)(v48 + 0x1u) == 0) {
            m163 = r21;
            goto tail8;
        }
        {
            u64 t20 = (u64)((u64)v48 & 0x1FFFFull);
            u64 t21 = (u64)(t20 << 4);
            u64 t22 = (u64)((u8*)a1 + 0x570160) + t21;
            u64 v49 = At<u64>((void*)t22, 0x0);
            if (v49 == 0) {
                m163 = v49;
                goto tail8;
            }
            u32 v50 = At<u32>((void*)v49, 0x18);
            if (v50 != v48) {
                m163 = v49;
                goto tail8;
            }
            u32 v51 = (u32)At<u8>((void*)v49, 0x1C);
            u32 t23 = (u32)(v51 & 0x6u);
            if (t23 != 0x2u) {
                m163 = v49;
                goto tail8;
            }
            u64 v52 = At<u64>((void*)v49, 0x0);
            u64 v53 = At<u64>((void*)v52, 0x10);
            u64 r22 = ((u64 (*)(u64))v53)(v49);
            if ((u32)r22 != 0xC0366DC7u) {
                m163 = r22;
                goto tail8;
            }
            u32 v54 = self->mUnkB8;
            u64 t24 = (u64)((u64)v54 & 0x1FFFFull);
            u64 t25 = (u64)(t24 << 4);
            u64 t26 = (u64)((u8*)a1 + 0x570160) + t25;
            u64 v55 = At<u64>((void*)t26, 0x0);
            u64 v56 = At<u64>((void*)v55, 0x0);
            u64 v57 = At<u64>((void*)v56, 0x10);
            u64 r23 = ((u64 (*)(u64))v57)(v55);
            u32 v58 = At<u32>((void*)v55, 0x88);
            if (v58 == 0x8u) {
                goto tail10;
            } else {
                u32 v59 = (u32)self->mUnk3FA;
                if (v59 == 0) {
                    m163 = r23;
                    goto tail8;
                } else {
                    goto tail10;
                }
            }
            tail10:;
            {
                f32 v60 = At<f32>(self, 0x3CC);
                f32 t27 = v60 + f0;
                At<f32>(self, 0x3CC) = t27;
            }
            m172 = r23;
            goto tail12;
        }
        tail8:;
        {
            At<u32>(self, 0x3CC) = 0x0;
            m172 = m163;
        }
        tail12:;
        u32 v61 = (u32)self->mUnk3FC;
        u64 m300;
        if (v61 == 0) {
            m300 = m172;
        } else {
            u32 v62 = self->mUnkB4;
            u64 t28 = (u64)((u64)v62 & 0x1FFFFull);
            u64 t29 = (u64)(t28 << 4);
            u64 t30 = (u64)((u8*)a1 + 0x570160) + t29;
            u64 v63 = At<u64>((void*)t30, 0x0);
            u64 v64 = At<u64>((void*)v63, 0x0);
            u64 v65 = At<u64>((void*)v64, 0x10);
            u64 r24 = ((u64 (*)(u64, f32))v65)(v63, JUNK_S(0));
            u32 v66 = At<u32>((void*)v63, 0x38);
            u64 m286;
            if ((u32)(v66 + 0x1u) == 0) {
                m286 = r24;
            } else {
                u64 t31 = (u64)((u64)v66 & 0x1FFFFull);
                u64 t32 = (u64)(t31 << 4);
                u64 t33 = (u64)((u8*)a1 + 0x570160) + t32;
                u64 v67 = At<u64>((void*)t33, 0x0);
                u64 m273;
                if (v67 == 0) {
                    m273 = r24;
                } else {
                    u32 v68 = At<u32>((void*)v67, 0x18);
                    u64 m260;
                    if (v68 != v66) {
                        m260 = r24;
                    } else {
                        u32 v69 = (u32)At<u8>((void*)v67, 0x1C);
                        u32 t34 = (u32)(v69 & 0x6u);
                        u64 m247;
                        if (t34 != 0x2u) {
                            m247 = r24;
                        } else {
                            u64 v70 = At<u64>((void*)v67, 0x0);
                            u64 v71 = At<u64>((void*)v70, 0x10);
                            u64 r25 = ((u64 (*)(u64))v71)(v67);
                            u64 m234;
                            if ((u32)r25 != 0xC0366DC7u) {
                                m234 = r25;
                            } else {
                                u64 m221;
                                if (!(f0 > 0.0f)) {
                                    m221 = r25;
                                } else {
                                    u64 v72 = At<u64>((void*)v67, 0x20);
                                    u64 v73 = self->mUnk20;
                                    u64 v74 = At<u64>((void*)v72, 0x38);
                                    u64 v75 = At<u64>((void*)v73, 0x38);
                                    f32 v76 = At<f32>((void*)v74, 0x3C);
                                    f32 v77 = At<f32>((void*)v75, 0x3C);
                                    f32 t35 = v76 - v77;
                                    f32 v78 = At<f32>((void*)v74, 0x44);
                                    f32 v79 = At<f32>((void*)v75, 0x44);
                                    f32 t36 = v78 - v79;
                                    f32 t37 = __builtin_elementwise_fma(t35, t35, 0.0f);
                                    f32 t38 = __builtin_elementwise_fma(t36, t36, t37);
                                    u64 m208;
                                    if (!(t38 <= 2.25f)) {
                                        m208 = r25;
                                    } else {
                                        f32 t39 = __builtin_fabsf(t38);
                                        f32 v80 = At<f32>(G_71013BEEAC, 0);
                                        u64 m195;
                                        if (!(t39 < v80)) {
                                            u32 t40 = __builtin_bit_cast(u32, t35);
                                            v4f m182;
                                            v4f m180;
                                            f32 m181;
                                            if ((u32)(0x7F800000u & (u32)~t40) == 0) {
                                                goto tail13;
                                            }
                                            {
                                                u32 t41 = __builtin_bit_cast(u32, t36);
                                                if ((u32)(0x7F800000u & (u32)~t41) == 0) {
                                                    goto tail13;
                                                }
                                                f32 v81 = At<f32>(G_71013BE960, 0);
                                                if (!(t38 >= v81)) {
                                                    goto tail13;
                                                }
                                                v4f t42 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t35, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                v4f t43 = vcombine_f32(vmul_f32(vget_low_f32(t42), vget_low_f32(t42)), vdup_n_f32(0));
                                                f64 t44 = __builtin_bit_cast(f64, (u64)t41);
                                                v4f t45 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t44, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t42), 1));
                                                v4f t46 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t44, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t44, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                v4f t47 = vcombine_f32(vget_low_f32(vaddq_f32(t46, t43)), vdup_n_f32(0));
                                                v4f t48 = vcombine_f32(vpadd_f32(vget_low_f32(t47), vget_low_f32(t47)), vdup_n_f32(0));
                                                v4f t49 = vcombine_f32(vrsqrte_f32(vget_low_f32(t48)), vdup_n_f32(0));
                                                v4f t50 = vcombine_f32(vmul_f32(vget_low_f32(t49), vget_low_f32(t49)), vdup_n_f32(0));
                                                v4f t51 = vcombine_f32(vrsqrts_f32(vget_low_f32(t48), vget_low_f32(t50)), vdup_n_f32(0));
                                                v4f t52 = vcombine_f32(vmul_f32(vget_low_f32(t49), vget_low_f32(t51)), vdup_n_f32(0));
                                                v4f t53 = vcombine_f32(vmul_f32(vget_low_f32(t52), vget_low_f32(t52)), vdup_n_f32(0));
                                                v4f t54 = vcombine_f32(vrsqrts_f32(vget_low_f32(t48), vget_low_f32(t53)), vdup_n_f32(0));
                                                v4f t55 = vcombine_f32(vmul_f32(vget_low_f32(t52), vget_low_f32(t54)), vdup_n_f32(0));
                                                v4f t56 = vmulxq_laneq_f32(t45, t55, 0);
                                                v4f t57 = vcombine_f32(vmul_f32(vget_low_f32(t48), vget_low_f32(t55)), vdup_n_f32(0));
                                                f32 t58 = vgetq_lane_f32(t56, 2);
                                                m182 = t57;
                                                m180 = t56;
                                                m181 = t58;
                                                goto tail15;
                                            }
                                            tail13:;
                                            {
                                                m182 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                m180 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                m181 = 0.0f;
                                            }
                                            tail15:;
                                            f32 t59 = f0 * 3.0f;
                                            f32 t60 = vgetq_lane_f32(m182, 0) - t59;
                                            f32 t61 = (t60 >= 0.0f) ? t59 : vgetq_lane_f32(m182, 0);
                                            f32 t62 = t61 * vgetq_lane_f32(m180, 0);
                                            f32 t63 = t61 * vgetq_lane_f32(m180, 1);
                                            f32 t64 = m181 * t61;
                                            Fn_memcpy((frame + 0x0), v75, 0x30);
                                            f32 v82 = At<f32>(frame, 0xC);
                                            f32 t65 = v82 + t62;
                                            f32 v83 = At<f32>(frame, 0x1C);
                                            u32 v84 = self->mUnkA8;
                                            f32 t66 = t63 + v83;
                                            u64 t67 = (u64)((u64)v84 & 0x1FFFFull);
                                            u64 t68 = (u64)(t67 << 4);
                                            u64 t69 = (u64)((u8*)a1 + 0x570160) + t68;
                                            u64 v85 = At<u64>((void*)t69, 0x0);
                                            At<f32>(frame, 0xC) = t65;
                                            f32 v86 = At<f32>(frame, 0x2C);
                                            At<f32>(frame, 0x1C) = t66;
                                            f32 t70 = t64 + v86;
                                            At<f32>(frame, 0x2C) = t70;
                                            u64 v87 = At<u64>((void*)v85, 0x0);
                                            u64 v88 = At<u64>((void*)v87, 0x10);
                                            ((void (*)(u64, f32, f32))v88)(v85, t70, t66);
                                            u64 r28 = Fn_7100216650(v85, a1, (frame + 0x0), 0x1, 0x0, 0x0);
                                            m195 = r28;
                                        } else {
                                            m195 = r25;
                                        }
                                        m208 = m195;
                                    }
                                    m221 = m208;
                                }
                                m234 = m221;
                            }
                            m247 = m234;
                        }
                        m260 = m247;
                    }
                    m273 = m260;
                }
                m286 = m273;
            }
            m300 = m286;
        }
        m317 = m300;
    }
    return m317;
}
