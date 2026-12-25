// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_FindEntity61BA20(u64, u64) __asm__("_Z16FindEntity61BA20RK8ParamSetP11EntityWorld");
u64 Fn_Get75F3A0(u64, u64) __asm__("_Z9Get75F3A0P9Obj75F3A0m");

struct Obj1202B80 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

u32 Fn_7101202B80(Obj1202B80* self, u64 a1) __asm__("Fn_7101202B80");

// 0x7101202B80
u32 Fn_7101202B80(Obj1202B80* self, u64 a1) {
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));
        u64 m0;
        if (v1 == t0) {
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
            u64 t7 = (u64)(l1 - 0x4ull);
            u64 nl0 = (u64)((u64)l0 + 0x4);
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0xCDF88CA0u) {
                u64 t4 = (u64)(v1 + (v2 << 2));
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
                if (l1 != 0x4ull) {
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
    u32 m59;
    if ((u32)(v6 + 0x1u) == 0) {
        m59 = 0x0;
    } else {
        u64 t8 = (u64)((u64)v6 & 0x1FFFFull);
        u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);
        u64 t10 = (u64)((u8*)t9) + 0x570160ull;
        u64 v7 = At<u64>((void*)t10, 0x0);
        u32 m57;
        if (v7 == 0) {
            m57 = 0x0;
        } else {
            u32 v8 = At<u32>((void*)v7, 0x18);
            u32 m55;
            if (v8 != v6) {
                m55 = 0x0;
            } else {
                u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                u32 t11 = (u32)(v9 & 0x6u);
                u32 m53;
                if (t11 != 0x2u) {
                    m53 = 0x0;
                } else {
                    u64 v10 = At<u64>((void*)v7, 0x0);
                    u64 v11 = At<u64>((void*)v10, 0x10);
                    u32 r0 = ((u32 (*)(u64))v11)(v7);
                    u32 m51;
                    if (r0 != 0xCDF88CA0u) {
                        m51 = 0x0;
                    } else {
                        u64 v12 = At<u64>((void*)v7, 0x0);
                        u64 v13 = At<u64>((void*)v12, 0x10);
                        u32 r1 = ((u32 (*)(u64))v13)(v7);
                        u32 m49;
                        if (r1 != 0xCDF88CA0u) {
                            m49 = 0x0;
                        } else {
                            u64 v14 = self->mUnk30;
                            u64 v15 = (u64)(s32)At<u32>((void*)v7, 0xA8);
                            u32 v16 = At<u32>((void*)v14, 0x1B8);
                            u64 v17 = At<u64>((void*)v7, 0xB0);
                            u64 t12 = (u64)(v17 + (v15 << 2));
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
                            u32 m47;
                            if (t12 == m21) {
                                m47 = 0x0;
                            } else {
                                u32 v19 = At<u32>((void*)m21, 0x0);
                                u32 m45;
                                if (v19 <= v16) {
                                    u64 v20 = At<u64>((void*)v7, 0xC0);  // warm 3
                                    u32 m43;  // warm 3
                                    if (v20 == 0) {  // warm 3
                                        m43 = 0x0;  // warm 3
                                    } else {
                                        u64 t20 = (u64)(m21 - v17);  // warm 4
                                        u64 t21 = (u64)(t20 << 1);  // warm 4
                                        u64 t22 = (u64)((u8*)v20) + t21;  // warm 4
                                        f32 v21 = At<f32>((void*)t22, 0x0);  // warm 4
                                        u32 m41;  // warm 4
                                        if (!(v21 <= 0.5f)) {  // warm 4
                                            m41 = 0x0;  // warm 4
                                        } else {
                                            u64 m28;  // warm 5
                                            if ((s32)(u32)v15 < (s32)0x1u) {  // warm 5
                                                m28 = v17;  // warm 5
                                            } else {
                                                u64 t23 = (u64)(v15 & 0x3FFFFFFFFFFFFFFFull);  // warm 6
                                                u64 m22;  // warm 6
                                                u64 l4 = v17;  // warm 6
                                                u64 l5 = t23;  // warm 6
                                                for (;;) {  // warm 6
                                                    u64 t24 = (u64)(l5 >> 1);  // warm 6
                                                    u64 t25 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l5 >> 1));  // warm 6
                                                    u64 t26 = (u64)(l5 + t25);  // warm 6
                                                    u64 t27 = (u64)&((f32*)(l4))[t24];  // warm 6
                                                    u32 v22 = At<u32>((void*)t27, 0x0);  // warm 6
                                                    u64 t28 = (u64)((v22 < v16) ? t26 : t24);  // warm 6
                                                    u64 t29 = (u64)((v22 < v16) ? (u64)((u64)t27 + 0x4) : l4);  // warm 6
                                                    if ((s64)t28 > (s64)0x0ull) {  // warm 6
                                                        u64 nl4 = t29;  // warm 6
                                                        u64 nl5 = t28;  // warm 6
                                                        l4 = nl4;  // warm 6
                                                        l5 = nl5;  // warm 6
                                                        continue;
                                                    } else {
                                                        m22 = t29;  // warm 7
                                                        break;
                                                    }
                                                }
                                                m28 = m22;  // warm 8
                                            }
                                            u32 m39;  // warm 9
                                            if (t12 == m28) {  // warm 9
                                                m39 = 0x0;  // warm 9
                                            } else {
                                                u32 v23 = At<u32>((void*)m28, 0x0);  // warm 10
                                                u32 m37;  // warm 10
                                                if (v23 > v16) {  // warm 10
                                                    m37 = 0x0;  // warm 10
                                                } else {
                                                    u64 t30 = (u64)(m28 - v17);  // warm 11
                                                    u64 t31 = (u64)(v20 + (t30 << 1));  // warm 11
                                                    u32 v24 = (u32)At<u8>((void*)t31, 0x4);  // warm 11
                                                    u32 m35;  // warm 11
                                                    if (v24 == 0) {  // warm 11
                                                        m35 = 0x0;  // warm 11
                                                    } else {
                                                        u64 v25 = self->mUnk20;  // warm 12
                                                        u64 r2 = Fn_FindEntity61BA20(v25, a1);  // warm 12
                                                        u32 m33;  // warm 12
                                                        if (r2 == 0) {  // warm 12
                                                            m33 = 0x0;  // warm 12
                                                        } else {
                                                            u64 v26 = self->mUnk30;  // warm 13
                                                            u32 v27 = At<u32>((void*)r2, 0x1EA4);  // warm 13
                                                            u32 v28 = At<u32>((void*)v26, 0x370);  // warm 13
                                                            u32 m31;  // warm 13
                                                            if ((u32)(v28 & v27) == 0) {  // warm 13
                                                                m31 = 0x0;  // warm 13
                                                            } else {
                                                                u32 v29 = At<u32>((void*)r2, 0x124);  // warm 14
                                                                u64 r3 = Fn_Get75F3A0(a1, (u64)v29);  // warm 14
                                                                u32 m30;  // warm 14
                                                                if (r3 == 0) {  // warm 14
                                                                    m30 = 0x0;  // warm 14
                                                                } else {
                                                                    m30 = 0x1;  // warm 15
                                                                }
                                                                m31 = m30;  // warm 16
                                                            }
                                                            m33 = m31;  // warm 17
                                                        }
                                                        m35 = m33;  // warm 18
                                                    }
                                                    m37 = m35;  // warm 19
                                                }
                                                m39 = m37;  // warm 20
                                            }
                                            m41 = m39;  // warm 21
                                        }
                                        m43 = m41;  // warm 22
                                    }
                                    m45 = m43;  // warm 23
                                } else {
                                    m45 = 0x0;
                                }
                                m47 = m45;
                            }
                            m49 = m47;
                        }
                        m51 = m49;
                    }
                    m53 = m51;
                }
                m55 = m53;
            }
            m57 = m55;
        }
        m59 = m57;
    }
    return m59;
}
