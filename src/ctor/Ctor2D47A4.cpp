// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_ConfigArray_Reserve(void*, u64, void*, u64) __asm__("_ZN11ConfigArray7ReserveEm");
void Fn_ReserveHeapPodElems52A784(u64, u64, u64, u64) __asm__("_Z25ReserveHeapPodElems52A784P12PodElemArrayILm8EEm");

struct Obj2D47A4 {
    u8 mPad0[0x8];
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x14];
    u64 mUnk30;  // 0x30
};

u64 Get2D47A4(Obj2D47A4* self, u64 a1, u8* a2, u64 a3);

// 0x71002D47A4
u64 Get2D47A4(Obj2D47A4* self, u64 a1, u8* a2, u64 a3) {
    alignas(16) u8 frame[0x40];
    u32 v0 = self->mUnk08;
    u64 v1 = self->mUnk10;
    u64 v2 = self->mUnk30;
    u64 t0 = (u64)&((f32*)(v1))[v2];
    u64 m6;
    u64 m7;
    if ((s64)v2 < (s64)0x1ull) {
        m6 = v1;
        m7 = a3;
    } else {
        u64 t1 = (u64)(v2 & 0x3FFFFFFFFFFFFFFFull);
        u64 m1;
        u64 m5;
        u64 l0 = t1;
        u64 l1 = v1;
        for (;;) {
            u64 t2 = (u64)(l0 >> 1);
            u64 t3 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l0 >> 1));
            u64 t5 = (u64)(l1 + (t2 << 2));
            u32 v3 = At<u32>((void*)t5, 0x0);
            u64 t6 = (u64)(t2);
            if ((v3 < (u32)a1))  // warm 100
                t6 = (u64)((u64)((u64)(l0 + t3)));  // warm 100
            u64 t7 = (u64)((v3 < (u32)a1) ? (u64)((u64)t5 + 0x4) : l1);
            if ((s64)t6 > (s64)0x0ull) {
                u64 nl0 = t6;
                u64 nl1 = t7;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m1 = t7;
                m5 = t3;
                break;
            }
        }
        m6 = m1;
        m7 = m5;
    }
    u64 v4 = At<u64>(a2, 0x0);
    u64 t8 = (u64)(s32)v0;
    u64 m119;
    if (t0 == m6) {
        goto tail0;
    }
    {
        u32 v5 = At<u32>((void*)m6, 0x0);
        u64 m41;
        if (v5 <= (u32)a1) {
            goto tail1;
        } else {
            goto tail0;
        }
        tail1:;
        {
            u64 t9 = (u64)(v1 + ((u64)(s32)v0 << 2));
            u64 v6 = (u64)(s32)self->mUnk18;
            u64 m32;
            if (m6 == t9) {
                goto tail3;
            }
            {
                u64 t10 = (u64)(m6 - v1);
                u64 t11 = (u64)((s64)t10 >> 2);
                if (t11 == v6) {
                    goto tail3;
                }
                m32 = (u64)(u64)self;
                goto tail4;
            }
            tail3:;
            {
                u32 v7 = self->mUnk0C;
                u32 m17;
                u64 m13;
                u64 m15;
                u64 m18;
                u64 m14;
                u64 m16;
                u64 m19;
                if ((s32)v0 >= (s32)v7) {
                    u32 t12 = (u32)(v7 << 1);
                    At<void*>(frame, 0x18) = self;
                    u32 t13 = (u32)((v7 == 0x0u) ? 0x4u : t12);
                    At<u32>(frame, 0x14) = (u32)a1;
                    u64 t14 = (u64)(s32)t13;
                    At<u64>(frame, 0x38) = v4;
                    At<void*>(frame, 0x8) = (u8*)self + 0x18;
                    Fn_ConfigArray_Reserve((u8*)self + 0x8, t14, a2, m7);
                    u64 v8 = At<u64>(frame, 0x18);
                    u64 v9 = At<u64>(frame, 0x38);
                    u64 v10 = At<u64>(frame, 0x8);
                    u32 v11 = At<u32>(frame, 0x14);
                    u32 v12 = At<u32>((void*)v8, 0x8);
                    u64 t15 = (u64)(s32)v12;
                    u64 v13 = At<u64>((void*)v8, 0x10);
                    m17 = v12;
                    m13 = v8;
                    m15 = v13;
                    m18 = t15;
                    m14 = (u64)v11;
                    m16 = v9;
                    m19 = v10;
                } else {
                    m17 = v0;
                    m13 = (u64)(u64)self;
                    m15 = v1;
                    m18 = t8;
                    m14 = a1;
                    m16 = v4;
                    m19 = (u64)((u64)self + 0x18);
                }
                u32 t16 = (u32)(m17 + 0x1u);
                At<u32>((void*)m13, 0x8) = t16;
                u64 t17 = (u64)((u8*)m15) + (m18 << 2);
                At<u32>((void*)t17, 0x0) = (u32)m14;
                u32 v14 = At<u32>((void*)m13, 0x18);
                u32 v15 = At<u32>((void*)m13, 0x1C);
                u32 m27;
                u64 m24;
                u64 m26;
                if ((s32)v14 >= (s32)v15) {
                    u32 t18 = (u32)(v15 << 1);
                    At<u64>(frame, 0x18) = m13;
                    u32 t19 = (u32)((v15 == 0x0u) ? 0x4u : t18);
                    At<u64>(frame, 0x38) = m16;
                    u64 t20 = (u64)(s32)t19;
                    Fn_ReserveHeapPodElems52A784(m19, t20, JUNK_X(2), JUNK_X(3));
                    u64 v16 = At<u64>(frame, 0x38);
                    u64 v17 = At<u64>(frame, 0x18);
                    u32 v18 = At<u32>((void*)m19, 0x0);
                    m27 = v18;
                    m24 = v17;
                    m26 = v16;
                } else {
                    m27 = v14;
                    m24 = m13;
                    m26 = m16;
                }
                u32 t21 = (u32)(m27 + 0x1u);
                At<u32>((void*)m24, 0x18) = t21;
                u64 v19 = At<u64>((void*)m24, 0x20);
                u64 t22 = (u64)((u8*)v19) + ((u64)(s32)m27 << 3);
                At<u64>((void*)t22, 0x0) = m26;
                m32 = m24;
            }
            tail4:;
            m41 = m32;
        }
        m119 = m41;
        goto tail5;
    }
    tail0:;
    {
        u64 m76;
        u64 m110;
        if (v2 == t8) {
            m76 = t0;
            goto tail6;
        }
        {
            u64 t23 = (u64)(t8 << 2);
            u64 t24 = (u64)(t23 - (v2 << 2));
            u64 m69;
            u64 l2 = t24;
            u64 l3 = t0;
            for (;;) {
                u32 v20 = At<u32>((void*)l3, 0x0);
                if (v20 == (u32)a1) {
                    m76 = l3;
                    goto tail6;
                } else {
                    u64 t25 = (u64)(l2 - 0x4ull);
                    if (l2 != 0x4ull) {
                        u64 nl2 = t25;
                        u64 nl3 = (u64)((u64)l3 + 0x4);
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        u32 v21 = self->mUnk0C;
                        u32 m54;
                        u64 m50;
                        u64 m52;
                        u64 m55;
                        u64 m51;
                        u64 m53;
                        u64 m56;
                        if ((s32)v0 >= (s32)v21) {
                            u32 t26 = (u32)(v21 << 1);
                            At<void*>(frame, 0x18) = self;
                            u32 t27 = (u32)((v21 == 0x0u) ? 0x4u : t26);
                            At<u32>(frame, 0x14) = (u32)a1;
                            u64 t28 = (u64)(s32)t27;
                            At<u64>(frame, 0x38) = v4;
                            At<void*>(frame, 0x8) = (u8*)self + 0x18;
                            Fn_ConfigArray_Reserve((u8*)self + 0x8, t28, a2, m7);
                            u64 v22 = At<u64>(frame, 0x18);
                            u64 v23 = At<u64>(frame, 0x38);
                            u64 v24 = At<u64>(frame, 0x8);
                            u32 v25 = At<u32>(frame, 0x14);
                            u32 v26 = At<u32>((void*)v22, 0x8);
                            u64 t29 = (u64)(s32)v26;
                            u64 v27 = At<u64>((void*)v22, 0x10);
                            m54 = v26;
                            m50 = v22;
                            m52 = v27;
                            m55 = t29;
                            m51 = (u64)v25;
                            m53 = v23;
                            m56 = v24;
                        } else {
                            m54 = v0;
                            m50 = (u64)(u64)self;
                            m52 = v1;
                            m55 = t8;
                            m51 = a1;
                            m53 = v4;
                            m56 = (u64)((u64)self + 0x18);
                        }
                        u32 t30 = (u32)(m54 + 0x1u);
                        At<u32>((void*)m50, 0x8) = t30;
                        u64 t31 = (u64)((u8*)m52) + (m55 << 2);
                        At<u32>((void*)t31, 0x0) = (u32)m51;
                        u32 v28 = At<u32>((void*)m50, 0x18);
                        u32 v29 = At<u32>((void*)m50, 0x1C);
                        u32 m64;
                        u64 m61;
                        u64 m63;
                        if ((s32)v28 >= (s32)v29) {
                            u32 t32 = (u32)(v29 << 1);
                            At<u64>(frame, 0x18) = m50;
                            u32 t33 = (u32)((v29 == 0x0u) ? 0x4u : t32);
                            At<u64>(frame, 0x38) = m53;
                            u64 t34 = (u64)(s32)t33;
                            Fn_ReserveHeapPodElems52A784(m56, t34, JUNK_X(2), JUNK_X(3));
                            u64 v30 = At<u64>(frame, 0x38);
                            u64 v31 = At<u64>(frame, 0x18);
                            u32 v32 = At<u32>((void*)m56, 0x0);
                            m64 = v32;
                            m61 = v31;
                            m63 = v30;
                        } else {
                            m64 = v28;
                            m61 = m50;
                            m63 = m53;
                        }
                        u32 t35 = (u32)(m64 + 0x1u);
                        At<u32>((void*)m61, 0x18) = t35;
                        u64 v33 = At<u64>((void*)m61, 0x20);
                        u64 t36 = (u64)((u8*)v33) + ((u64)(s32)m64 << 3);
                        At<u64>((void*)t36, 0x0) = m63;
                        m69 = m61;
                        break;
                    }
                }
            }
            m110 = m69;
            goto tail7;
        }
        tail6:;
        {
            u64 t37 = (u64)(v1 + ((u64)(s32)v0 << 2));
            u64 v34 = (u64)(s32)self->mUnk18;
            u64 m101;
            if (m76 == t37) {
                goto tail8;
            }
            {
                u64 t38 = (u64)(m76 - v1);
                u64 t39 = (u64)((s64)t38 >> 2);
                if (t39 == v34) {
                    goto tail8;
                }
                m101 = (u64)(u64)self;
                goto tail9;
            }
            tail8:;
            {
                u32 v35 = self->mUnk0C;
                u32 m86;
                u64 m82;
                u64 m84;
                u64 m87;
                u64 m83;
                u64 m85;
                u64 m88;
                if ((s32)v0 >= (s32)v35) {
                    u32 t40 = (u32)(v35 << 1);
                    At<void*>(frame, 0x18) = self;
                    u32 t41 = (u32)((v35 == 0x0u) ? 0x4u : t40);
                    At<u32>(frame, 0x14) = (u32)a1;
                    u64 t42 = (u64)(s32)t41;
                    At<u64>(frame, 0x38) = v4;
                    At<void*>(frame, 0x8) = (u8*)self + 0x18;
                    Fn_ConfigArray_Reserve((u8*)self + 0x8, t42, a2, m7);
                    u64 v36 = At<u64>(frame, 0x18);
                    u64 v37 = At<u64>(frame, 0x38);
                    u64 v38 = At<u64>(frame, 0x8);
                    u32 v39 = At<u32>(frame, 0x14);
                    u32 v40 = At<u32>((void*)v36, 0x8);
                    u64 t43 = (u64)(s32)v40;
                    u64 v41 = At<u64>((void*)v36, 0x10);
                    m86 = v40;
                    m82 = v36;
                    m84 = v41;
                    m87 = t43;
                    m83 = (u64)v39;
                    m85 = v37;
                    m88 = v38;
                } else {
                    m86 = v0;
                    m82 = (u64)(u64)self;
                    m84 = v1;
                    m87 = t8;
                    m83 = a1;
                    m85 = v4;
                    m88 = (u64)((u64)self + 0x18);
                }
                u32 t44 = (u32)(m86 + 0x1u);
                At<u32>((void*)m82, 0x8) = t44;
                u64 t45 = (u64)((u8*)m84) + (m87 << 2);
                At<u32>((void*)t45, 0x0) = (u32)m83;
                u32 v42 = At<u32>((void*)m82, 0x18);
                u32 v43 = At<u32>((void*)m82, 0x1C);
                u32 m96;
                u64 m93;
                u64 m95;
                if ((s32)v42 >= (s32)v43) {
                    u32 t46 = (u32)(v43 << 1);
                    At<u64>(frame, 0x18) = m82;
                    u32 t47 = (u32)((v43 == 0x0u) ? 0x4u : t46);
                    At<u64>(frame, 0x38) = m85;
                    u64 t48 = (u64)(s32)t47;
                    Fn_ReserveHeapPodElems52A784(m88, t48, JUNK_X(2), JUNK_X(3));
                    u64 v44 = At<u64>(frame, 0x38);
                    u64 v45 = At<u64>(frame, 0x18);
                    u32 v46 = At<u32>((void*)m88, 0x0);
                    m96 = v46;
                    m93 = v45;
                    m95 = v44;
                } else {
                    m96 = v42;
                    m93 = m82;
                    m95 = m85;
                }
                u32 t49 = (u32)(m96 + 0x1u);
                At<u32>((void*)m93, 0x18) = t49;
                u64 v47 = At<u64>((void*)m93, 0x20);
                u64 t50 = (u64)((u8*)v47) + ((u64)(s32)m96 << 3);
                At<u64>((void*)t50, 0x0) = m95;
                m101 = m93;
            }
            tail9:;
            m110 = m101;
        }
        tail7:;
        m119 = m110;
    }
    tail5:;
    return m119;
}
