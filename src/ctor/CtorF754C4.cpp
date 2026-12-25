// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013D0C58[] __asm__("g_71013D0C58");
extern u8 G_7101782DE8[] __asm__("g_7101782DE8");
extern u64 G_7101822F90 __asm__("g_7101822F90");
extern u64 G_71018231E8 __asm__("g_71018231E8");
void Fn_7100022E40(void*, u64) __asm__("Fn_7100022E40");
u64 Fn_710005B810(void*, u64, void*, u64, u64) __asm__("Fn_710005B810");
void Fn_710006B5D0(void*, void*, u64, u64, void*, u64, u64, u64) __asm__("Fn_710006B5D0");
void Fn_710007A420(u64, void*) __asm__("Fn_710007A420");
void Fn_71000E2C9C(void*, u64, void*, void*) __asm__("Fn_71000E2C9C");
void Fn_7100108120(void*, u64, u64) __asm__("Fn_7100108120");
u64 Fn_71001DB8EC(void*, u64, u64, void*, u64) __asm__("Fn_71001DB8EC");
void Fn_7100E38DA8(void*, u64) __asm__("Fn_7100E38DA8");
void Fn_Init1DBD4C(void*, void*, void*, u64) __asm__("_Z10Init1DBD4CP9Obj1DBD4CPhS1_");
void Fn_memset(void*, int, u64) __asm__("memset");

struct ObjF754C4 {
    u8 mPad0[0x334];
    f32 mUnk334;  // 0x334
    u8 mUnk338;  // 0x338
    u8 mPad339[0x1F];
    u64 mUnk358;  // 0x358
    u8 mPad360[0xF0];
    u8 mUnk450;  // 0x450
    u8 mPad451[0x7F];
    u8 mUnk4D0;  // 0x4D0
    u8 mPad4D1[0x7];
    f32 mUnk4D8;  // 0x4D8
};

u64 InitF754C4(ObjF754C4* self, u64 a1, u64 a2, u8* a3, u64 a4);

// 0x7100F754C4
u64 InitF754C4(ObjF754C4* self, u64 a1, u64 a2, u8* a3, u64 a4) {
    alignas(8) u8 loc8[0x8];
    alignas(16) u8 loc10[0x850];
    u32 v0 = (u32)self->mUnk450;
    At<u8>(loc10, 0x7D0) = 0x0;
    At<u8>(loc10, 0x788) = 0x0;
    u64 m186;
    if (v0 == 0) {
        u32 v1 = (u32)self->mUnk4D0;
        void* m121;
        if (v1 == 0) {
            m121 = a3;
        } else {
            f32 v2 = self->mUnk4D8;
            u64 v3 = At<u64>(a3, 0x18);
            f32 t0 = __builtin_elementwise_fma(v2, -5.0f, 1.0f);
            f32 t1 = (t0 < 0.0f) ? 0.0f : t0;
            u64 m94;
            if (v3 == 0) {
                goto tail0;
            }
            {
                u32 v4 = (u32)At<u8>((void*)v3, 0xC);
                if (((v4 >> 1) & 1) == 0) {
                    goto tail0;
                }
                u32 v5 = (u32)At<u16>((void*)v3, 0x1C);
                u64 m57;
                if (v5 == 0) {
                    goto tail2;
                }
                {
                    u64 m12;
                    f32 l0 = t0;
                    u64 l1 = (u64)(u64)self;
                    u64 l2 = 0x0;
                    u64 l3 = 0x20;
                    u64 l4 = (u64)v5;
                    for (;;) {
                        u64 t2 = (u64)(v3 + l3);
                        u32 v6 = (u32)At<u8>((void*)t2, 0x4);
                        u64 m6;
                        u64 m4;
                        if (((v6 >> 1) & 1) != 0) {
                            u64 t3 = (u64)&((u64*)(v3))[l2];
                            u64 v7 = At<u64>((void*)t3, 0x160);
                            u64 v8 = At<u64>((void*)v7, 0x0);
                            u64 v9 = At<u64>((void*)v8, 0x30);
                            u64 r0 = ((u64 (*)(u64, u32, f32, f32, f32))v9)(v7, 0x21, l0, JUNK_S(1), JUNK_S(2));
                            if (r0 != 0) {
                                m12 = r0;
                                break;
                            } else {
                                u32 v10 = (u32)At<u16>((void*)v3, 0x1C);
                                m6 = (u64)v10;
                                m4 = r0;
                                goto tail3;
                            }
                        } else {
                            m6 = l4;
                            m4 = l1;
                            goto tail3;
                        }
                        tail3:;
                        {
                            if ((u64)((u64)l2 + 0x1) < (u64)(u32)(u32)m6) {
                                u64 nl1 = m4;
                                u64 nl2 = (u64)((u64)l2 + 0x1);
                                u64 nl3 = (u64)((u64)l3 + 0x10);
                                u64 nl4 = m6;
                                l1 = nl1;
                                l2 = nl2;
                                l3 = nl3;
                                l4 = nl4;
                                continue;
                            } else {
                                goto tail2;
                            }
                        }
                    }
                    m57 = m12;
                    goto tail5;
                }
                tail2:;
                {
                    u32 v11 = (u32)At<u16>((void*)v3, 0x1E);
                    if (!(v11 != 0)) {
                        goto tail0;
                    }
                    At<void*>(loc8, 0x0) = (u8*)v3 + 0x160;
                    u64 m47;
                    u64 l5 = (u64)(u64)G_71013D0C58;
                    u64 l6 = 0x13;
                    u64 l7 = 0x0;
                    u64 l8 = (u64)v11;
                    for (;;) {
                        u64 t4 = (u64)((u64)((u64)v3 + 0x20) + ((u64)(u32)(u32)l6 << 4));
                        u32 v12 = (u32)At<u8>((void*)t4, 0x4);
                        u64 m41;
                        if (((v12 >> 1) & 1) == 0) {
                            m41 = l8;
                            goto tail6;
                        } else {
                            u64 v13 = At<u64>(loc8, 0x0);
                            u64 t5 = (u64)(l6 & 0xFFFFFFFFull);
                            u64 t6 = (u64)&((u64*)((u8*)v13))[t5];
                            u64 v14 = At<u64>((void*)t6, 0x0);
                            u64 v15 = At<u64>((void*)v14, 0x0);
                            u64 v16 = At<u64>((void*)v15, 0x30);
                            u64 r1 = ((u64 (*)(u64, u64, f32, f32, f32))v16)(v14, 0x21, JUNK_S(0), JUNK_S(1), JUNK_S(2));
                            if (r1 != 0) {
                                m47 = r1;
                                break;
                            } else {
                                u32 v17 = (u32)At<u16>((void*)v3, 0x1E);
                                m41 = (u64)v17;
                                goto tail6;
                            }
                        }
                        tail6:;
                        {
                            if ((u64)((u64)l7 + 0x1) >= (u64)(u32)(u32)m41) {
                                m47 = l5;
                                break;
                            } else {
                                u64 nl6 = (u64)((u64)l6 - 0x1);
                                u64 nl7 = (u64)((u64)l7 + 0x1);
                                u64 nl8 = m41;
                                l6 = nl6;
                                l7 = nl7;
                                l8 = nl8;
                                continue;
                            }
                        }
                    }
                    m57 = m47;
                }
                tail5:;
                m94 = m57;
                goto tail8;
            }
            tail0:;
            {
                m94 = (u64)(u64)G_71013D0C58;
            }
            tail8:;
            u64 v18 = At<u64>((void*)m94, 0x0);
            f32 v19 = At<f32>((void*)m94, 0x8);
            f32 v20 = At<f32>((void*)m94, 0xC);
            At<u8>(loc10, 0x7D0) = 0x1;
            u64 v21 = G_71018231E8;
            f32 t7 = t1 * v20;
            Fn_7100108120((loc10 + 0x790), v21, 0x0);
            At<u64>(loc10, 0x7C0) = v18;
            u64 v22 = G_7101822F90;
            u64 v23 = At<u64>(a3, 0x18);
            u64 v24 = At<u64>(loc10, 0x798);
            u64 v25 = At<u64>(loc10, 0x7A0);
            At<f32>(loc10, 0x7C8) = v19;
            At<f32>(loc10, 0x7CC) = t7;
            At<u8>(loc10, 0x788) = 0x1;
            At<void*>(loc10, 0x568) = a3;
            u64 t8 = (u64)(v24 | 0x200000000ull);
            At<u64>(loc10, 0x570) = v23;
            At<void*>(loc10, 0x790) = G_7101782DE8;
            At<u64>(loc10, 0x798) = t8;
            At<void*>(loc10, 0x7B0) = (u8*)v22 + 0x10;
            At<u64>(loc10, 0x7B8) = 0x200000021;
            At<u8>(loc10, 0x578) = 0x0;
            At<u64>(loc10, 0x580) = 0x0;
            Fn_memset((loc10 + 0x5A0), 0x0, 0x1E8);
            u32 v26 = At<u32>(loc10, 0x7A8);
            u32 v27 = At<u32>(loc10, 0x7AC);
            At<u64>(loc10, 0x590) = t8;
            At<u64>(loc10, 0x598) = v25;
            At<u64>(loc10, 0x5A8) = t8;
            At<u64>(loc10, 0x5B0) = v25;
            At<u16>(loc10, 0x5A4) = 0x1;
            At<u32>(loc10, 0x588) = v27;
            At<u32>(loc10, 0x5A0) = v26;
            At<void*>(loc10, 0x6E8) = (loc10 + 0x790);
            Fn_7100022E40((loc10 + 0x588), v23);
            u64 v28 = At<u64>(loc10, 0x568);
            At<void*>((void*)v28, 0x18) = (loc10 + 0x588);
            m121 = a3;
        }
        u64 r5 = Fn_71001DB8EC(self, a1, a2, m121, a4);
        u32 v29 = (u32)At<u8>(loc10, 0x788);
        u64 m153;
        if (v29 == 0) {
            m153 = r5;
        } else {
            u64 v30 = At<u64>(loc10, 0x568);
            u64 v31 = At<u64>(loc10, 0x570);
            At<u64>((void*)v30, 0x18) = v31;
            u32 v32 = (u32)At<u8>(loc10, 0x578);
            u64 m145;
            if (v32 != 0) {
                u64 v33 = At<u64>(loc10, 0x580);  // cold
                u64 m137;  // cold
                if (v33 == 0) {  // cold
                    m137 = v33;  // cold
                } else {
                    u64 v34 = At<u64>((void*)v33, 0x0);  // warm 1
                    u64 v35 = At<u64>((void*)v34, 0x8);  // warm 1
                    u64 r6 = ((u64 (*)(u64))v35)(v33);  // warm 1
                    m137 = r6;  // warm 1
                }
                m145 = m137;  // warm 2
            } else {
                m145 = r5;
            }
            m153 = m145;
        }
        m186 = m153;
    } else {
        u64 v36 = At<u64>(a3, 0x18);
        u64 v37 = At<u64>(a3, 0x20);
        u64 v38 = self->mUnk358;
        Fn_710006B5D0((loc10 + 0x50), a3, v36, v37, (u8*)self + 0x218, v38, 0x1, 0x0);
        u64 v39 = (u64)(s32)At<u32>(a3, 0x3B0);
        At<u8>(loc10, 0x48) = 0x0;
        u64 t9 = (u64)((u64)(u64)self + (v39 << 2));
        u64 t10 = (u64)(t9 + 0x3D0ull);
        u32 v40 = (u32)self->mUnk338;
        u64 m171;
        if (v40 != 0) {
            f32 v41 = self->mUnk334;  // warm 3
            u64 m163;  // warm 3
            if (v41 == 0.0f) {  // warm 3
                m163 = (u64)((u64)self + 0x334);  // warm 3
            } else {
                Fn_71000E2C9C((loc10 + 0x0), a2, (u8*)self + 0x38, (u8*)self + 0x334);  // warm 4
                m163 = 0x0;  // warm 4
            }
            m171 = m163;  // warm 5
        } else {
            m171 = 0x0;
        }
        Fn_Init1DBD4C(self, (loc10 + 0x50), a3, m171);
        Fn_7100E38DA8(self, a2);
        u32 v42 = (u32)At<u8>(loc10, 0x48);
        if (v42 != 0) {
            u64 v43 = At<u64>(loc10, 0x0);
            u64 v44 = (u64)(s8)At<u8>((void*)v43, 0xC);
            u64 t11 = (u64)(v43 + (u64)(s64)(s32)(u32)v44 * (u64)(s64)(s32)0x2CCu);
            u64 t12 = (u64)(t11 + 0x10ull);
            Fn_710007A420(t12, (loc10 + 0x8));
        }
        u64 r12 = Fn_710005B810((u8*)self + 0x50, a2, (loc10 + 0x50), t10, 0xA);
        m186 = r12;
    }
    u32 v45 = (u32)At<u8>(loc10, 0x7D0);
    u64 m202;
    if (v45 != 0) {
        u64 v46 = At<u64>(loc10, 0x790);  // warm 6
        u64 v47 = At<u64>((void*)v46, 0x0);  // warm 6
        u64 r13 = ((u64 (*)(void*))v47)((loc10 + 0x790));  // warm 6
        m202 = r13;  // warm 6
    } else {
        m202 = m186;
    }
    return m202;
}
