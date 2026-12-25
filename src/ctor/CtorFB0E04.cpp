// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u32 G_710193F400 __asm__("g_710193F400");
extern u32 G_710193F404 __asm__("g_710193F404");
Pair2 Fn_71003821FC(void*, void*) __asm__("Fn_71003821FC");
Pair2 Fn_71008900CC(void*, u64) __asm__("Fn_71008900CC");
Pair2 Fn_7100FB37B8(void*, void*, u64) __asm__("Fn_7100FB37B8");
u64 Fn_7100FB4840(u64) __asm__("Fn_7100FB4840");
Pair2 Fn_7100FB4884(u64) __asm__("Fn_7100FB4884");
void Fn_7100FB4F50(void*, void*, u64) __asm__("Fn_7100FB4F50");
f32 Fn_7100FB5B14(u64, f32, f32) __asm__("Fn_7100FB5B14");
Pair2 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
Pair2 Fn_InitFB307C(void*, void*, u64) __asm__("_Z10InitFB307CP9ObjFB307CmPh");
void Fn_InitFB3190(u64, u64, void*) __asm__("_Z10InitFB3190P9ObjFB3190Phm");
u64 Fn_InitFB427C(void*, u64, u64, u64) __asm__("_Z10InitFB427CP9ObjFB427Cmmm");
u32 Fn_KeyValueLists703620_Lookup(u64, void*, u64) __asm__("_ZNK19KeyValueLists7036206LookupEPvj");
u64 Fn_ReservePacked16HeapArray(void*, u64, u64) __asm__("_Z24ReservePacked16HeapArrayP9HeapArrayI8Packed16Em");
Pair2 Fn_ReserveU32HeapArray(void*, u64) __asm__("_Z19ReserveU32HeapArrayP9HeapArrayIjEm");
Pair2 Fn_ResolveParamObject062890(u32, void*) __asm__("_Z24ResolveParamObject06289012Handle062890P11World062890");

struct ObjFB0E04 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x18];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x4];
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u8 mPad98[0x10];
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x3C];
    u32 mUnkE8;  // 0xE8
    u8 mPadEC[0x4];
    u64 mUnkF0;  // 0xF0
};

u64 Fn_7100FB0E04(ObjFB0E04* self, u8* a1) __asm__("Fn_7100FB0E04");

// 0x7100FB0E04
u64 Fn_7100FB0E04(ObjFB0E04* self, u8* a1) {
    alignas(16) u8 frame[0xA0];
    u64 v0 = self->mUnk10;
    u64 v1 = (u64)(s32)At<u32>((void*)v0, 0x50);
    u64 m3;
    if ((u32)v1 == 0) {
        m3 = 0x0;
    } else {
        u64 v2 = At<u64>((void*)v0, 0x58);
        u64 t0 = (u64)(v1 + (v1 << 1));
        u32 v3 = G_710193F400;
        u64 t1 = (u64)(t0 << 4);
        u32 m0;
        u64 l0 = 0x0;
        u64 l1 = t1;
        u64 l2 = v2;
        for (;;) {
            u32 v4 = At<u32>((void*)l2, 0x0);
            u32 t2 = (u32)((v4 == v3) ? (u32)l0 + 1 : (u32)l0);
            u64 t3 = (u64)(l1 - 0x30ull);
            if (l1 != 0x30ull) {
                u64 nl0 = (u64)t2;  // cold
                u64 nl1 = t3;  // cold
                u64 nl2 = (u64)((u64)l2 + 0x30);  // cold
                l0 = nl0;  // cold
                l1 = nl1;  // cold
                l2 = nl2;  // cold
                continue;  // cold
            } else {
                m0 = t2;
                break;
            }
        }
        m3 = (u64)m0;
    }
    Pair2 p0 = Fn_ReserveU32HeapArray((u8*)self + 0x80, m3);
    u64 r0 = p0.x;
    u64 y0 = p0.y;
    u64 v5 = (u64)(s32)At<u32>((void*)v0, 0x50);
    f32 m40;
    void* m42;
    u64 m44;
    if ((u32)v5 == 0) {
        m40 = 0.0f;  // cold
        m42 = a1;  // cold
        m44 = 0x0;  // cold
    } else {
        u64 v6 = At<u64>((void*)v0, 0x58);
        u64 t4 = (u64)(v5 + (v5 << 1));
        u64 t5 = (u64)(t4 << 4);
        f32 m36;
        u64 m38;
        f32 l3 = 0.0f;
        u64 l4 = y0;
        u64 l5 = (u64)((u64)v6 + 0x4);
        u64 l6 = 0x0;
        u64 l7 = t5;
        for (;;) {
            u32 v7 = At<u32>((void*)l5, -0x4);
            u32 v8 = G_710193F400;
            f32 m33;
            u64 m34;
            u64 m35;
            if (v7 != v8) {
                u32 v9 = G_710193F404;
                f32 m15;
                u64 m16;
                if (v7 != v9) {
                    m15 = l3;
                    m16 = l4;
                } else {
                    At<u64>(frame, 0x10) = (u64)__builtin_bit_cast(u32, l3);
                    At<u64>(frame, 0x18) = 0x0;
                    Pair2 p1 = Fn_71008900CC((u8*)a1 + 0x38, l5);
                    u64 r1 = p1.x;
                    u64 y1 = p1.y;
                    u64 m14;
                    if ((u32)((u32)r1 + 0x1u) == 0) {
                        m14 = y1;
                    } else {
                        Pair2 p2 = Fn_ResolveParamObject062890((u64)(u32)r1, a1);
                        u64 r2 = p2.x;
                        u64 y2 = p2.y;
                        u64 m12;
                        if (r2 == 0) {
                            m12 = y2;
                        } else {
                            u32 v10 = (u32)At<u16>((void*)r2, 0x8C);
                            u64 m10;
                            if (((v10 >> 8) & 1) != 0) {
                                Pair2 p3 = Fn_InitFB307C(self, a1, r2);
                                u64 r3 = p3.x;
                                u64 y3 = p3.y;
                                m10 = y3;
                            } else {
                                u64 m8;
                                if (((v10 >> 7) & 1) == 0) {
                                    m8 = y2;
                                } else {
                                    u32 v11 = self->mUnkA8;
                                    u64 m6;
                                    if ((u32)(v11 + 0x1u) != 0) {
                                        m6 = y2;
                                    } else {
                                        u32 v12 = At<u32>((void*)r2, 0x18);
                                        self->mUnkA8 = v12;
                                        Pair2 p4 = Fn_7100FB37B8(self, a1, r2);
                                        u64 r4 = p4.x;
                                        u64 y4 = p4.y;
                                        m6 = y4;
                                    }
                                    m8 = m6;
                                }
                                m10 = m8;
                            }
                            m12 = m10;
                        }
                        m14 = m12;
                    }
                    u64 v13 = At<u64>(frame, 0x10);
                    u64 v14 = At<u64>(frame, 0x18);
                    m15 = __builtin_bit_cast(f32, (u32)v13);
                    m16 = m14;
                }
                m33 = m15;
                m34 = m16;
                m35 = l6;
            } else {
                At<u64>(frame, 0x10) = (u64)__builtin_bit_cast(u32, l3);
                At<u64>(frame, 0x18) = 0x0;
                Pair2 p5 = Fn_71008900CC((u8*)a1 + 0x38, l5);
                u64 r5 = p5.x;
                u64 y5 = p5.y;
                f32 m29;
                u64 m31;
                u64 m32;
                if ((u32)((u32)r5 + 0x1u) == 0) {
                    u64 v15 = At<u64>(frame, 0x10);
                    u64 v16 = At<u64>(frame, 0x18);
                    m29 = __builtin_bit_cast(f32, (u32)v15);
                    m31 = y5;
                    m32 = l6;
                } else {
                    Pair2 p6 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)(u32)r5);
                    u64 r6 = p6.x;
                    u64 y6 = p6.y;
                    f32 m25;
                    u64 m27;
                    u64 m28;
                    if (r6 == 0) {
                        u64 v17 = At<u64>(frame, 0x10);
                        u64 v18 = At<u64>(frame, 0x18);
                        m25 = __builtin_bit_cast(f32, (u32)v17);
                        m27 = y6;
                        m28 = l6;
                    } else {
                        u64 v19 = At<u64>((void*)r6, 0x20);
                        f32 m21;
                        u64 m23;
                        u64 m24;
                        if (v19 == 0) {
                            u64 v20 = At<u64>(frame, 0x10);
                            u64 v21 = At<u64>(frame, 0x18);
                            m21 = __builtin_bit_cast(f32, (u32)v20);
                            m23 = y6;
                            m24 = l6;
                        } else {
                            u32 r7 = Fn_KeyValueLists703620_Lookup(v19, (u8*)a1 + 0x38, 0x55960D16);
                            At<u32>(frame, 0x3C) = r7;
                            u64 r8 = ((u64 (*)(void*, u64))Fn_FindAliveEntity31DF70)((u8*)a1 + 0x38, (u64)r7);
                            Pair2 p9 = Fn_7100FB4884(r8);
                            u64 r9 = p9.x;
                            u64 y9 = p9.y;
                            f32 m17;
                            u64 m19;
                            u64 m20;
                            if (r9 == 0) {
                                u64 v22 = At<u64>(frame, 0x10);
                                u64 v23 = At<u64>(frame, 0x18);
                                m17 = __builtin_bit_cast(f32, (u32)v22);
                                m19 = y9;
                                m20 = l6;
                            } else {
                                Pair2 p10 = Fn_71003821FC((u8*)self + 0x80, (frame + 0x3C));
                                u64 r10 = p10.x;
                                u64 y10 = p10.y;
                                u32 v24 = At<u32>((void*)r9, 0x38);
                                u32 t6 = (u32)(v24 + (u32)l6);
                                u64 v25 = At<u64>((void*)r9, 0x30);
                                u64 v26 = At<u64>(frame, 0x10);
                                u64 v27 = At<u64>(frame, 0x18);
                                f32 v28 = At<f32>((void*)v25, 0x54);
                                f32 t7 = __builtin_bit_cast(f32, (u32)v26) + v28;
                                m17 = t7;
                                m19 = y10;
                                m20 = (u64)t6;
                            }
                            m21 = m17;
                            m23 = m19;
                            m24 = m20;
                        }
                        m25 = m21;
                        m27 = m23;
                        m28 = m24;
                    }
                    m29 = m25;
                    m31 = m27;
                    m32 = m28;
                }
                m33 = m29;
                m34 = m31;
                m35 = m32;
            }
            u64 t8 = (u64)(l7 - 0x30ull);
            if (l7 != 0x30ull) {
                f32 nl3 = m33;
                u64 nl4 = m34;
                u64 nl5 = (u64)((u64)l5 + 0x30);
                u64 nl6 = m35;
                u64 nl7 = t8;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                l7 = nl7;
                continue;
            } else {
                m36 = m33;
                m38 = m35;
                break;
            }
        }
        m40 = m36;
        m42 = a1;
        m44 = m38;
    }
    u64 v29 = self->mUnk30;
    u32 v30 = At<u32>((void*)v29, 0xD0);
    At<u64>(frame, 0x10) = (u64)__builtin_bit_cast(u32, m40);
    At<u64>(frame, 0x18) = 0x0;
    if (!(v30 != 0)) {
        u64 v31 = self->mUnk88;
        u64 v32 = (u64)(s32)self->mUnk80;
        u64 t9 = (u64)(v31 + (v32 << 2));
        Fn_7100FB4F50((frame + 0x28), m42, JUNK_X(2));
        Fn_InitFB3190(v31, t9, (frame + 0x28));
    }
    u64 v33 = self->mUnk88;
    u64 t10 = (u64)(s32)(u32)m44;
    self->mUnk90 = v33;
    u64 r13 = Fn_ReservePacked16HeapArray((u8*)self + 0xE8, t10, JUNK_X(2));
    u64 v34 = At<u64>(frame, 0x10);
    u64 v35 = At<u64>(frame, 0x18);
    At<u64>(frame, 0x0) = 0x0;
    At<u64>(frame, 0x8) = 0x0;
    v4f m49;
    if (!(__builtin_bit_cast(f32, (u32)v34) > 0.0f)) {
        m49 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
    } else {
        v4f t11 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        v4f t12 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v34), vcreate_u64(v35))), 0), t11, 0);
        v4f t13 = vcombine_f32(vrecpe_f32(vget_low_f32(t12)), vdup_n_f32(0));
        v4f t14 = vcombine_f32(vrecps_f32(vget_low_f32(t13), vget_low_f32(t12)), vdup_n_f32(0));
        v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t13), vget_low_f32(t14)), vdup_n_f32(0));
        v4f t16 = vcombine_f32(vrecps_f32(vget_low_f32(t15), vget_low_f32(t12)), vdup_n_f32(0));
        v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(t15), vget_low_f32(t16)), vdup_n_f32(0));
        At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t17), 0);
        At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t17), 1);
        m49 = t17;
    }
    u64 v36 = (u64)(s32)self->mUnk80;
    u64 m74;
    if ((u32)v36 == 0) {
        m74 = r13;
    } else {
        u64 v37 = self->mUnk88;
        u64 t18 = (u64)(v36 << 2);
        u64 m71;
        v4f l8 = m49;
        f32 l9 = 0.0f;
        u64 l10 = v37;
        u64 l11 = t18;
        for (;;) {
            u32 v38 = At<u32>((void*)l10, 0x0);
            u64 m58;
            u64 m55;
            EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)m42, v38);
            if (!ent0) {
                m55 = 0x0;
            } else {
                u64 m53;
                u64 m52;
                u64 v39 = (u64)ent0;
                m52 = v39;
                m53 = m52;
                m55 = m53;
            }
            m58 = m55;
            u64 r14 = Fn_7100FB4840(m58);
            f32 m67;
            u64 m68;
            if (r14 == 0) {
                m67 = l9;
                m68 = r14;
            } else {
                u64 v42 = self->mUnkF0;
                u64 v43 = (u64)(s32)self->mUnkE8;
                u64 t23 = (u64)(v42 + (v43 << 4));
                u64 v44 = At<u64>((void*)r14, 0x40);
                u64 v45 = (u64)(s32)At<u32>((void*)r14, 0x38);
                u64 r15 = Fn_InitFB427C((u8*)self + 0xE8, t23, v45, v44);
                u64 v46 = At<u64>(frame, 0x0);
                u64 v47 = At<u64>(frame, 0x8);
                f32 m64;
                u64 m65;
                if (__builtin_bit_cast(f32, (u32)v46) == 0.0f) {
                    m64 = l9;
                    m65 = r15;
                } else {
                    f32 r16 = Fn_7100FB5B14(r14, l9, __builtin_bit_cast(f32, (u32)v46));
                    u64 xj16_0 = JUNK_X(0);
                    m64 = r16;
                    m65 = xj16_0;
                }
                m67 = m64;
                m68 = m65;
            }
            u64 t24 = (u64)(l11 - 0x4ull);
            if (l11 != 0x4ull) {
                f32 nl9 = m67;
                u64 nl10 = (u64)((u64)l10 + 0x4);
                u64 nl11 = t24;
                l9 = nl9;
                l10 = nl10;
                l11 = nl11;
                continue;
            } else {
                m71 = m68;
                break;
            }
        }
        m74 = m71;
    }
    return m74;
}
