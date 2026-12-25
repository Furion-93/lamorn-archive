// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_7100AD77A0(void*, u32) __asm__("Fn_7100AD77A0");
u64 Fn_FindEntityC5CE49CA(void*, u32) __asm__("_Z18FindEntityC5CE49CAP11ObjectTablej");

struct Obj123D500 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

u64 Fn_710123D500(Obj123D500* self, u8* a1) __asm__("Fn_710123D500");

// 0x710123D500
u64 Fn_710123D500(Obj123D500* self, u8* a1) {
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)&((f32*)(v1))[v2];
        u64 m0;
        if ((u8*)v1 == (u8*)t0) {
            m0 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m0 = t2;
        }
        m11 = m0;
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m4;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0xCDF88CA0u) {
                u64 t4 = (u64)&((f32*)(v1))[v2];
                if (l0 == t4) {
                    m4 = (u64)(u64)G_71013CE3C0;  // warm 1
                    break;
                } else {
                    u64 v5 = At<u64>((void*)v0, 0xB0);
                    u64 t5 = (u64)(l0 - v1);
                    u64 t6 = (u64)(v5 + t5);
                    m4 = t6;
                    break;
                }
            } else {
                u64 t7 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t7;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m11 = m4;
    }
    u32 v6 = At<u32>((void*)m11, 0x0);
    u64 m107;
    if ((u32)(v6 + 0x1u) == 0) {
        m107 = 0x0;
    } else {
        u64 t8 = (u64)((u64)v6 & 0x1FFFFull);
        u64 t10 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t8];
        u64 v7 = At<u64>((void*)t10, 0x0);
        u64 m102;
        if (v7 == 0) {
            m102 = 0x0;
        } else {
            u32 v8 = At<u32>((void*)v7, 0x18);
            u64 m97;
            if (v8 != v6) {
                m97 = 0x0;
            } else {
                u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                u32 t11 = (u32)(v9 & 0x6u);
                u64 m92;
                if (t11 != 0x2u) {
                    m92 = 0x0;
                } else {
                    u64 v10 = At<u64>((void*)v7, 0x0);
                    u64 v11 = At<u64>((void*)v10, 0x10);
                    u32 r0 = ((u32 (*)(u64))v11)(v7);
                    u64 m87;
                    if (r0 != 0xCDF88CA0u) {
                        m87 = 0x0;
                    } else {
                        u64 v12 = At<u64>((void*)v7, 0x0);
                        u64 v13 = At<u64>((void*)v12, 0x10);
                        u32 r1 = ((u32 (*)(u64))v13)(v7);
                        u64 m82;
                        if (r1 != 0xCDF88CA0u) {
                            m82 = 0x0;
                        } else {
                            u64 v14 = self->mUnk30;
                            u64 v15 = (u64)(s32)At<u32>((void*)v7, 0xA8);
                            u32 v16 = At<u32>((void*)v14, 0x1C);
                            u64 v17 = At<u64>((void*)v7, 0xB0);
                            u64 t12 = (u64)&((f32*)(v17))[v15];
                            u64 m21;
                            if ((s32)(u32)v15 < (s32)0x1u) {
                                m21 = v17;  // warm 2
                            } else {
                                u64 t13 = (u64)(v15 & 0x3FFFFFFFFFFFFFFFull);
                                u64 m15;
                                u64 l2 = v17;
                                u64 l3 = t13;
                                for (;;) {
                                    u64 t14 = (u64)(l3 >> 1);
                                    u64 t15 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l3 >> 1));
                                    u64 t16 = (u64)(l3 + t15);
                                    u64 t17 = (u64)&((f32*)(l2))[t14];
                                    u32 v18 = At<u32>((void*)t17, 0x0);
                                    u64 t18 = (u64)((v18 < v16) ? t16 : t14);
                                    u64 t19 = (u64)((v18 < v16) ? (u64)((u64)t17 + 0x4) : l2);
                                    if ((s64)t18 > (s64)0x0ull) {
                                        u64 nl2 = t19;
                                        u64 nl3 = t18;
                                        l2 = nl2;
                                        l3 = nl3;
                                        continue;
                                    } else {
                                        m15 = t19;
                                        break;
                                    }
                                }
                                m21 = m15;
                            }
                            u64 m77;
                            if (t12 == m21) {
                                m77 = 0x0;
                            } else {
                                u32 v19 = At<u32>((void*)m21, 0x0);
                                u64 m72;
                                if (v19 <= v16) {
                                    u64 v20 = At<u64>((void*)v7, 0xC0);  // warm 3
                                    u64 m67;  // warm 3
                                    if (v20 == 0) {  // warm 3
                                        m67 = 0x0;  // warm 3
                                    } else {
                                        u64 t20 = (u64)(m21 - v17);  // warm 4
                                        u64 t21 = (u64)&((u16*)(v20))[t20];  // warm 4
                                        u32 v21 = (u32)At<u8>((void*)t21, 0x5);  // warm 4
                                        u64 m62;  // warm 4
                                        if (v21 == 0) {  // warm 4
                                            m62 = 0x0;  // warm 4
                                        } else {
                                            u64 v22 = self->mUnk20;  // warm 5
                                            u64 v23 = At<u64>((void*)v22, 0xF0);  // warm 5
                                            u64 v24 = (u64)(s32)At<u32>((void*)v22, 0xE8);  // warm 5
                                            u64 m33;  // warm 5
                                            if ((u32)v24 == 0) {  // warm 5
                                                u64 t22 = (u64)&((f32*)(v23))[v24];  // warm 5
                                                u64 m22;  // warm 5
                                                if ((u8*)v23 == (u8*)t22) {  // warm 5
                                                    m22 = (u64)(u64)G_71013CE3C0;  // warm 5
                                                } else {
                                                    u64 v25 = At<u64>((void*)v22, 0xB0);  // warm 6
                                                    u64 t23 = (u64)(v23 - v23);  // warm 6
                                                    u64 t24 = (u64)(v25 + t23);  // warm 6
                                                    m22 = t24;  // warm 6
                                                }
                                                m33 = m22;  // warm 7
                                            } else {
                                                u64 t25 = (u64)(v24 << 2);  // warm 8
                                                u64 m26;  // warm 8
                                                u64 l4 = v23;  // warm 8
                                                u64 l5 = t25;  // warm 8
                                                for (;;) {  // warm 8
                                                    u32 v26 = At<u32>((void*)l4, 0x0);  // warm 8
                                                    if (v26 == 0xF29B7124u) {  // warm 8
                                                        u64 t26 = (u64)&((f32*)(v23))[v24];  // warm 8
                                                        if (l4 == t26) {  // warm 8
                                                            m26 = (u64)(u64)G_71013CE3C0;  // warm 8
                                                            break;
                                                        } else {
                                                            u64 v27 = At<u64>((void*)v22, 0xB0);  // warm 9
                                                            u64 t27 = (u64)(l4 - v23);  // warm 9
                                                            u64 t28 = (u64)(v27 + t27);  // warm 9
                                                            m26 = t28;  // warm 9
                                                            break;
                                                        }
                                                    } else {
                                                        u64 t29 = (u64)(l5 - 0x4ull);  // warm 10
                                                        if (l5 != 0x4ull) {  // warm 10
                                                            u64 nl4 = (u64)((u64)l4 + 0x4);  // warm 10
                                                            u64 nl5 = t29;  // warm 10
                                                            l4 = nl4;  // warm 10
                                                            l5 = nl5;  // warm 10
                                                            continue;
                                                        } else {
                                                            m26 = (u64)(u64)G_71013CE3C0;  // warm 11
                                                            break;
                                                        }
                                                    }
                                                }
                                                m33 = m26;  // warm 12
                                            }
                                            u32 v28 = At<u32>((void*)m33, 0x0);  // warm 13
                                            u64 m58;  // warm 13
                                            if ((u32)(v28 + 0x1u) == 0) {  // warm 13
                                                m58 = 0x0;  // warm 13
                                            } else {
                                                u64 t30 = (u64)((u64)v28 & 0x1FFFFull);  // warm 14
                                                u64 t32 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t30];  // warm 14
                                                u64 v29 = At<u64>((void*)t32, 0x0);  // warm 14
                                                u64 m55;  // warm 14
                                                if (v29 == 0) {  // warm 14
                                                    m55 = 0x0;  // warm 14
                                                } else {
                                                    u32 v30 = At<u32>((void*)v29, 0x18);  // warm 15
                                                    u64 m52;  // warm 15
                                                    if (v30 != v28) {  // warm 15
                                                        m52 = 0x0;  // warm 15
                                                    } else {
                                                        u32 v31 = (u32)At<u8>((void*)v29, 0x1C);  // warm 16
                                                        u32 t33 = (u32)(v31 & 0x6u);  // warm 16
                                                        u64 m49;  // warm 16
                                                        if (t33 != 0x2u) {  // warm 16
                                                            m49 = 0x0;  // warm 16
                                                        } else {
                                                            u64 v32 = At<u64>((void*)v29, 0x0);  // warm 17
                                                            u64 v33 = At<u64>((void*)v32, 0x10);  // warm 17
                                                            u32 r2 = ((u32 (*)(u64))v33)(v29);  // warm 17
                                                            u64 m46;  // warm 17
                                                            if (r2 != 0xF29B7124u) {  // warm 17
                                                                m46 = 0x0;  // warm 17
                                                            } else {
                                                                u64 v34 = At<u64>((void*)v29, 0x0);  // warm 18
                                                                u64 v35 = At<u64>((void*)v34, 0x10);  // warm 18
                                                                u32 r3 = ((u32 (*)(u64))v35)(v29);  // warm 18
                                                                u64 m43;  // warm 18
                                                                if (r3 != 0xF29B7124u) {  // warm 18
                                                                    m43 = 0x0;  // warm 18
                                                                } else {
                                                                    u64 v36 = self->mUnk30;  // warm 19
                                                                    u32 v37 = At<u32>((void*)v29, 0x1EA4);  // warm 19
                                                                    u32 v38 = At<u32>((void*)v36, 0x3A0);  // warm 19
                                                                    u64 m40;  // warm 19
                                                                    if ((u32)(v38 & v37) == 0) {  // warm 19
                                                                        m40 = 0x0;  // warm 19
                                                                    } else {
                                                                        u32 v39 = At<u32>((void*)v29, 0x124);  // warm 20
                                                                        u64 r4 = Fn_FindEntityC5CE49CA(a1, (u64)v39);  // warm 20
                                                                        u64 m38;  // warm 20
                                                                        if (r4 != 0) {  // warm 20
                                                                            m38 = 0x1;  // warm 20
                                                                        } else {
                                                                            u64 r5 = Fn_7100AD77A0(a1, (u64)v39);  // warm 21
                                                                            u64 m37;  // warm 21
                                                                            if (r5 == 0) {  // warm 21
                                                                                m37 = r5;  // warm 21
                                                                            } else {
                                                                                m37 = 0x1;  // warm 22
                                                                            }
                                                                            m38 = m37;  // warm 23
                                                                        }
                                                                        m40 = m38;  // warm 24
                                                                    }
                                                                    m43 = m40;  // warm 25
                                                                }
                                                                m46 = m43;  // warm 26
                                                            }
                                                            m49 = m46;  // warm 27
                                                        }
                                                        m52 = m49;  // warm 28
                                                    }
                                                    m55 = m52;  // warm 29
                                                }
                                                m58 = m55;  // warm 30
                                            }
                                            m62 = m58;  // warm 31
                                        }
                                        m67 = m62;  // warm 32
                                    }
                                    m72 = m67;  // warm 33
                                } else {
                                    m72 = 0x0;
                                }
                                m77 = m72;
                            }
                            m82 = m77;
                        }
                        m87 = m82;
                    }
                    m92 = m87;
                }
                m97 = m92;
            }
            m102 = m97;
        }
        m107 = m102;
    }
    return m107;
}
