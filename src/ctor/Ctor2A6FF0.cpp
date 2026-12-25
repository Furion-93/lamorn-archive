// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern ENGINE_API u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71013CFD4C[] __asm__("g_71013CFD4C");
void Fn_710017316C(void*) __asm__("Fn_710017316C");
Result Fn_71002645B0(u64, void*) __asm__("Fn_71002645B0");
Result Fn_71002A7354(u64, void*, u64, u64) __asm__("Fn_71002A7354");
Pair2 Fn_71002A7484(void*, void*, u64, void*, void*, void*) __asm__("Fn_71002A7484");
Pair2 Fn_71002A76EC(void*, void*) __asm__("_ZN10DamageInfoaSERKS_");
Pair2 Fn_710034A094(void*, void*) __asm__("_ZN10DamageInfoC2ERKS_");
Pair2 Fn_710051E150(void*, void*, void*, void*, u64, u64, u64, void*, u64, void*, u64, u64) __asm__("Fn_710051E150");
u64 Fn_71005CA3C0(void*, u64) __asm__("Fn_71005CA3C0");
void Fn_b5_Object301C94(void*, u64, u64) __asm__("_ZN2b512Object301C94D1Ev");

struct Obj2A6FF0 {
    u8 mPad0[0x158];
    u64 mUnk158;  // 0x158
};

void Fn_71002A6FF0(Obj2A6FF0* self, u8* a1, u8* a2, u64 a3, u8* a4, u64 a5) __asm__("Fn_71002A6FF0");

// 0x71002A6FF0
void Fn_71002A6FF0(Obj2A6FF0* self, u8* a1, u8* a2, u64 a3, u8* a4, u64 a5) {
    alignas(16) u8 frame[0x550];
    At<u64>(frame, 0x20) = a3;
    u64 v0 = At<u64>(a1, 0x6F02B8);
    u64 m16;
    if (v0 == 0) {
        Fn_710017316C(a1);  // cold
        u64 v1 = At<u64>(a1, 0x6F02B8);  // cold
        m16 = v1;  // cold
    } else {
        m16 = v0;
    }
    u32 v2 = At<u32>(a4, 0x30);
    if (!((u32)(v2 + 0x1u) == 0)) {
        u64 t0 = (u64)((u64)v2 & 0x7FFull);
        u64 t1 = (u64)(m16 + (t0 << 3));
        u64 v3 = At<u64>((void*)t1, 0x10);
        if (!(v3 == 0)) {
            u32 v4 = At<u32>((void*)v3, 0x0);
            if (!(v4 != v2)) {
                u32 v5 = At<u32>(a4, 0x34);
                if (!((u32)(v5 + 0x1u) == 0)) {
                    u64 t2 = (u64)((u64)v5 & 0x1FFFFull);
                    u64 t4 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t2];
                    u64 v6 = At<u64>((void*)t4, 0x0);
                    if (!(v6 == 0)) {
                        u32 v7 = At<u32>((void*)v6, 0x18);
                        if (!(v7 != v5)) {
                            u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
                            u32 t5 = (u32)(v8 & 0x6u);
                            if (!(t5 != 0x2u)) {
                                u64 v9 = At<u64>((void*)v6, 0x20);
                                if (!(v9 == 0)) {
                                    u64 v10 = At<u64>(a1, 0x6F0268);
                                    u32 v11 = At<u32>((void*)v9, 0x18);
                                    u64 v12 = At<u64>((void*)v10, 0x848);
                                    u64 v13 = At<u64>(a2, 0x20);
                                    void* m17;
                                    if (v13 != 0) {
                                        m17 = (u8*)v13 + 0x18;  // cold
                                    } else {
                                        m17 = G_71013CE3C0;
                                    }
                                    u32 v14 = At<u32>((void*)m17, 0x0);
                                    new ((frame + 0x90)) Result(Fn_71002A7354(v12, a1, (u64)v11, (u64)v14));
                                    u32 v15 = (u32)At<u8>(frame, 0x540);
                                    u64 m65;
                                    u64 m83;
                                    u64 m77;
                                    if ((u64)a5 != 0) {
                                        m65 = a5;  // cold
                                        goto tail0;  // cold
                                    }
                                    {
                                        u32 v16 = (u32)At<u8>(frame, 0x538);
                                        u64 m56;
                                        u64 m37;
                                        u64 m50;
                                        if (v16 != 0) {
                                            m37 = 0x0;
                                            goto tail1;
                                        }
                                        {
                                            u64 v17 = At<u64>((void*)v9, 0xF0);
                                            u64 v18 = (u64)(s32)At<u32>((void*)v9, 0xE8);
                                            u64 m21;
                                            u64 m27;
                                            if ((u32)v18 == 0) {
                                                m21 = v17;
                                                goto tail2;
                                            }
                                            {
                                                u64 t6 = (u64)(v18 << 2);
                                                u64 l0 = v17;
                                                u64 l1 = t6;
                                                for (;;) {
                                                    u32 v19 = At<u32>((void*)l0, 0x0);
                                                    if (v19 == 0x3175DF36u) {
                                                        m21 = l0;
                                                        goto tail2;
                                                    } else {
                                                        u64 t7 = (u64)(l1 - 0x4ull);
                                                        if (l1 != 0x4ull) {
                                                            u64 nl0 = (u64)((u64)l0 + 0x4);
                                                            u64 nl1 = t7;
                                                            l0 = nl0;
                                                            l1 = nl1;
                                                            continue;
                                                        } else {
                                                            break;
                                                        }
                                                    }
                                                }
                                                m27 = (u64)(u64)G_71013CE3C0;
                                                goto tail3;
                                            }
                                            tail2:;
                                            {
                                                u64 t8 = (u64)&((f32*)(v17))[v18];
                                                u64 m24;
                                                if (m21 == t8) {
                                                    m24 = (u64)(u64)G_71013CE3C0;  // cold
                                                } else {
                                                    u64 v20 = At<u64>((void*)v9, 0xB0);
                                                    u64 t9 = (u64)(m21 - v17);
                                                    u64 t10 = (u64)(v20 + t9);
                                                    m24 = t10;
                                                }
                                                m27 = m24;
                                            }
                                            tail3:;
                                            u32 v21 = At<u32>((void*)m27, 0x0);
                                            if (!((u32)(v21 + 0x1u) != 0)) {
                                                m37 = 0x0;
                                                goto tail1;
                                            }
                                            u64 t11 = (u64)((u64)v21 & 0x1FFFFull);
                                            u64 t13 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t11];
                                            u64 v22 = At<u64>((void*)t13, 0x0);
                                            if (!(v22 == 0)) {
                                                u32 v23 = At<u32>((void*)v22, 0x18);
                                                if (v23 != v21) {
                                                    m37 = 0x0;
                                                    goto tail1;
                                                } else {
                                                    u32 v24 = (u32)At<u8>((void*)v22, 0x1C);
                                                    u32 t14 = (u32)(v24 & 0x6u);
                                                    if (t14 != 0x2u) {
                                                        m37 = 0x0;
                                                        goto tail1;
                                                    } else {
                                                        u64 v25 = At<u64>((void*)v22, 0x0);
                                                        u64 v26 = At<u64>((void*)v25, 0x10);
                                                        Pair2 p2 = ((Pair2 (*)(u64))v26)(v22);
                                                        u64 r2 = p2.x;
                                                        u64 y2 = p2.y;
                                                        if ((u32)r2 != 0x3175DF36u) {
                                                            m37 = y2;
                                                            goto tail1;
                                                        } else {
                                                            m65 = v22;
                                                            goto tail0;
                                                        }
                                                    }
                                                }
                                            }
                                            m56 = v22;
                                            m50 = 0x0;
                                            goto tail4;
                                        }
                                        tail1:;
                                        {
                                            m56 = 0x0;
                                            m50 = m37;
                                        }
                                        tail4:;
                                        m83 = m56;
                                        m77 = m50;
                                        goto tail5;
                                    }
                                    tail0:;
                                    {
                                        u32 v27 = (u32)At<u8>(frame, 0x538);
                                        u64 m71;
                                        if (v27 != 0) {
                                            Pair2 p3 = Fn_71002A76EC((frame + 0x90), (u8*)m65 + 0x88);
                                            u64 r3 = p3.x;
                                            u64 y3 = p3.y;
                                            m71 = y3;
                                        } else {
                                            Pair2 p4 = Fn_710034A094((frame + 0x90), (u8*)m65 + 0x88);
                                            u64 r4 = p4.x;
                                            u64 y4 = p4.y;
                                            At<u8>(frame, 0x538) = 0x1;
                                            m71 = y4;
                                        }
                                        m83 = m65;
                                        m77 = m71;
                                    }
                                    tail5:;
                                    u32 v28 = (u32)At<u8>(frame, 0x538);
                                    void* m86;
                                    if (v28 != 0) {
                                        m86 = (frame + 0x11C);  // cold
                                    } else {
                                        m86 = G_71013CFD4C;
                                    }
                                    void* m88;
                                    void* m98;
                                    u32 m99;
                                    u64 m93;
                                    if (v15 == 0) {
                                        m88 = self;  // cold
                                        goto tail6;  // cold
                                    }
                                    {
                                        u64 v29 = self->mUnk158;
                                        if (v29 == 0) {
                                            m88 = self;  // cold
                                            goto tail6;  // cold
                                        }
                                        u64 v30 = At<u64>((void*)v29, 0x0);
                                        u64 v31 = At<u64>((void*)v30, 0x20);
                                        Pair2 p5 = ((Pair2 (*)(u64, void*))v31)(v29, m86);
                                        u64 r5 = p5.x;
                                        u64 y5 = p5.y;
                                        u32 t15 = (u32)((u32)r5 ^ 0x1u);
                                        m98 = self;
                                        m99 = t15;
                                        m93 = y5;
                                        goto tail7;
                                    }
                                    tail6:;
                                    {
                                        m98 = m88;
                                        m99 = 0x1;
                                        m93 = m77;
                                    }
                                    tail7:;
                                    u32 v32 = (u32)At<u8>(frame, 0x541);
                                    u64 m158;
                                    u64 m193;
                                    u64 m198;
                                    if (v32 != 0) {
                                        m158 = m93;
                                        goto tail8;
                                    }
                                    {
                                        u64 v33 = At<u64>((void*)m98, 0x168);
                                        u64 m106;
                                        u64 m107;
                                        if (v33 == 0) {
                                            m106 = v33;
                                            m107 = m93;
                                        } else {
                                            u64 v34 = At<u64>((void*)v33, 0x0);
                                            u64 v35 = At<u64>((void*)v34, 0x20);
                                            Pair2 p6 = ((Pair2 (*)(u64, void*))v35)(v33, m86);
                                            u64 r6 = p6.x;
                                            u64 y6 = p6.y;
                                            m106 = r6;
                                            m107 = y6;
                                        }
                                        u32 t16 = (u32)(m99 | (u32)m106);
                                        u64 m146;
                                        u64 m151;
                                        if (!(((t16 >> 0) & 1) == 0)) {
                                            m158 = m107;
                                            goto tail8;
                                        }
                                        {
                                            f32 v36 = At<f32>((void*)v3, 0x84);
                                            f32 v37 = At<f32>((void*)v3, 0x88);
                                            f32 t17 = v37 * v37;
                                            u64 v38 = At<u64>((void*)m98, 0x0);
                                            u64 v39 = At<u64>((void*)m98, 0x8);
                                            f32 v40 = At<f32>((void*)v3, 0x8C);
                                            f32 v41 = At<f32>((void*)v39, 0xF4);
                                            u32 v42 = At<u32>((void*)v38, 0x18);
                                            At<u8>(frame, 0x8C) = 0x0;
                                            f32 t18 = __builtin_elementwise_fma(v36, v36, t17);
                                            At<u32>(frame, 0x58) = v42;
                                            f32 t19 = __builtin_elementwise_fma(v40, v40, t18);
                                            f32 t20 = v41 * v41;
                                            u64 m122;
                                            if (t19 >= t20) {
                                                goto tail10;
                                            } else {
                                                f32 t21 = __builtin_fabsf(t20 - t19);
                                                f32 v43 = At<f32>(G_71013BEEAC, 0);
                                                if (!(t21 < v43)) {
                                                    goto tail9;
                                                } else {
                                                    goto tail10;
                                                }
                                            }
                                            tail10:;
                                            {
                                                u64 v44 = At<u64>(frame, 0x20);
                                                u64 r7 = Fn_71005CA3C0(a4, v44);
                                                new ((frame + 0x28)) Result(Fn_71002645B0(r7, (u8*)a4 + 0x8));
                                                u32 v45 = At<u32>(a4, 0x34);
                                                Pair2 p9 = Fn_710051E150(m98, a1, a2, (frame + 0x28), (u64)v45, v3, v9, (frame + 0x90), m83, (frame + 0x58), 0x0, 0x1);
                                                u64 r9 = p9.x;
                                                u64 y9 = p9.y;
                                                m122 = y9;
                                            }
                                            m146 = m122;
                                            m151 = 0x0;
                                            goto tail12;
                                        }
                                        tail9:;
                                        {
                                            u64 v46 = At<u64>((void*)m98, 0x20);
                                            u64 m133;
                                            u64 m138;
                                            if (v46 == 0) {
                                                m133 = m107;
                                                m138 = v46;
                                            } else {
                                                Pair2 p10 = Fn_71002A7484(m98, a1, v46, (u8*)m98 + 0x3A0, m86, (frame + 0x58));
                                                u64 r10 = p10.x;
                                                u64 y10 = p10.y;
                                                m133 = y10;
                                                m138 = 0x0;
                                            }
                                            m146 = m133;
                                            m151 = m138;
                                        }
                                        tail12:;
                                        m193 = m146;
                                        m198 = m151;
                                        goto tail13;
                                    }
                                    tail8:;
                                    {
                                        u64 v47 = At<u64>((void*)m98, 0x0);
                                        u32 v48 = At<u32>((void*)v47, 0x18);
                                        At<u8>(frame, 0x8C) = 0x0;
                                        At<u32>(frame, 0x58) = v48;
                                        u64 m181;
                                        u64 m186;
                                        if (((m99 >> 0) & 1) == 0) {
                                            u64 v49 = At<u64>(frame, 0x20);  // cold
                                            u64 r11 = Fn_71005CA3C0(a4, v49);  // cold
                                            new ((frame + 0x28)) Result(Fn_71002645B0(r11, (u8*)a4 + 0x8));  // cold
                                            u32 v50 = At<u32>(a4, 0x34);  // cold
                                            Pair2 p13 = Fn_710051E150(m98, a1, a2, (frame + 0x28), (u64)v50, v3, v9, (frame + 0x90), m83, (frame + 0x58), 0x0, 0x1);  // cold
                                            u64 r13 = p13.x;  // cold
                                            u64 y13 = p13.y;  // cold
                                            m181 = y13;  // cold
                                            m186 = 0x0;  // cold
                                        } else {
                                            u64 v51 = At<u64>((void*)m98, 0x20);
                                            u64 m169;
                                            u64 m174;
                                            if (v51 == 0) {
                                                m169 = m158;
                                                m174 = v51;
                                            } else {
                                                Pair2 p14 = Fn_71002A7484(m98, a1, v51, (u8*)m98 + 0x3A0, m86, (frame + 0x58));
                                                u64 r14 = p14.x;
                                                u64 y14 = p14.y;
                                                m169 = y14;
                                                m174 = 0x0;
                                            }
                                            m181 = m169;
                                            m186 = m174;
                                        }
                                        m193 = m181;
                                        m198 = m186;
                                    }
                                    tail13:;
                                    u32 v52 = (u32)At<u8>(frame, 0x538);
                                    if (v52 != 0) {
                                        Fn_b5_Object301C94((frame + 0x90), m193, m198);  // cold
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
